// 功能：功能未能确认；可见对 CallSupervisor、pthread_once 的调用。
// rea decompile_all
// name: mq_notify
// address: 0x104370
// body: available
// range: 0x104370-0x1044f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mq_notify(mqd_t __mqdes,sigevent *__notification)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  _func_5017 *local_60;
  void *pvStack_58;
  undefined8 *local_50;
  undefined8 uStack_48;
  _func_5017 **local_40;
  int local_38;
  undefined4 uStack_34;
  
  if ((__notification == (sigevent *)0x0) || (__notification->sigev_notify != 2)) {
    CallSupervisor(0);
    if (0xfffff000 < (uint)__mqdes) {
      puVar4 = PTR_00115fb0;
      lVar3 = tpidr_el0;
      iVar2 = -__mqdes;
      __mqdes = -1;
      *(int *)(puVar4 + lVar3) = iVar2;
    }
  }
  else {
    pthread_once(&DAT_00116288,FUN_001041a0);
    local_38 = DAT_00116210;
    if (DAT_00116210 == -1) {
      puVar4 = PTR_00115fb0;
      lVar3 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar3) = 0x26;
      __mqdes = -1;
    }
    else {
      pvStack_58 = (__notification->sigev_value).sival_ptr;
      local_60 = (__notification->_sigev_un)._sigev_thread._function;
      puVar5 = (__notification->_sigev_un)._sigev_thread._attribute;
      local_50 = (undefined8 *)0x0;
      uStack_48 = 0;
      if (puVar5 != (undefined8 *)0x0) {
        local_50 = malloc(0x40);
        if (local_50 == (undefined8 *)0x0) {
          return -1;
        }
        uVar1 = puVar5[1];
        *local_50 = *puVar5;
        local_50[1] = uVar1;
        uVar1 = puVar5[3];
        local_50[2] = puVar5[2];
        local_50[3] = uVar1;
        uVar1 = puVar5[5];
        local_50[4] = puVar5[4];
        local_50[5] = uVar1;
        uVar1 = puVar5[7];
        local_50[6] = puVar5[6];
        local_50[7] = uVar1;
      }
      local_40 = &local_60;
      uStack_34 = 2;
      CallSupervisor(0);
      if ((uint)__mqdes < 0xfffff001) {
        if (__mqdes == 0) {
          return 0;
        }
      }
      else {
        puVar4 = PTR_00115fb0;
        lVar3 = tpidr_el0;
        iVar2 = -__mqdes;
        __mqdes = -1;
        *(int *)(puVar4 + lVar3) = iVar2;
      }
      free(local_50);
    }
  }
  return __mqdes;
}

