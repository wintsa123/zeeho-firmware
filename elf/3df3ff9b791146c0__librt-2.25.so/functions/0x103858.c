// 功能：功能未能确认；可见对 pthread_once、pthread_attr_init 的调用。
// rea decompile_all
// name: timer_create
// address: 0x103858
// body: available
// range: 0x103858-0x103acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined *puVar6;
  sigval_t sVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 local_44;
  sigval_t local_40;
  undefined8 local_38;
  int local_30;
  undefined8 local_2c;
  undefined8 uStack_24;
  undefined8 local_1c;
  undefined8 uStack_14;
  undefined8 local_c;
  undefined4 local_4;
  
  uVar11 = 0xfffffffa;
  if (__clock_id != 2) {
    if (__clock_id == 3) {
      __clock_id = 0xfffffffe;
    }
    uVar11 = __clock_id;
  }
  if (__evp == (sigevent *)0x0) {
    sVar7.sival_ptr = malloc(8);
    if (sVar7.sival_ptr == (undefined4 *)0x0) {
      return -1;
    }
    local_38 = 0xe;
    __evp = (sigevent *)&local_40;
    local_40.sival_ptr = sVar7.sival_ptr;
  }
  else {
    if (__evp->sigev_notify == 2) {
      pthread_once(&DAT_00116300,FUN_001047f0);
      if (DAT_001162f0 == 0) {
        puVar6 = PTR_00115fb0;
        lVar5 = tpidr_el0;
        *(undefined4 *)(puVar6 + lVar5) = 0xb;
        return -1;
      }
      sVar7.sival_ptr = malloc(0x60);
      if (sVar7.sival_ptr == (undefined4 *)0x0) {
        return -1;
      }
      pvVar9 = (__evp->sigev_value).sival_ptr;
      *(_func_5017 **)((long)sVar7.sival_ptr + 8) = (__evp->_sigev_un)._sigev_thread._function;
      *(void **)((long)sVar7.sival_ptr + 0x10) = pvVar9;
      *(undefined4 *)sVar7.sival_ptr = 2;
      pthread_attr_init((pthread_attr_t *)((long)sVar7.sival_ptr + 0x18));
      puVar8 = (__evp->_sigev_un)._sigev_thread._attribute;
      if (puVar8 != (undefined4 *)0x0) {
        uVar1 = puVar8[1];
        uVar4 = puVar8[2];
        uVar10 = *(undefined8 *)(puVar8 + 4);
        *(undefined4 *)((long)sVar7.sival_ptr + 0x18) = *puVar8;
        uVar2 = *(undefined8 *)(puVar8 + 6);
        uVar3 = *(undefined8 *)(puVar8 + 8);
        *(undefined4 *)((long)sVar7.sival_ptr + 0x1c) = uVar1;
        *(undefined4 *)((long)sVar7.sival_ptr + 0x20) = uVar4;
        *(undefined8 *)((long)sVar7.sival_ptr + 0x28) = uVar10;
        *(undefined8 *)((long)sVar7.sival_ptr + 0x30) = uVar2;
        *(undefined8 *)((long)sVar7.sival_ptr + 0x38) = uVar3;
      }
      pthread_attr_setdetachstate((pthread_attr_t *)((long)sVar7.sival_ptr + 0x18),1);
      local_30 = DAT_001162f0;
      local_38 = 0x400000020;
      local_2c = 0;
      uStack_24 = 0;
      local_1c = 0;
      uStack_14 = 0;
      local_c = 0;
      local_4 = 0;
      CallSupervisor(0);
      local_40.sival_ptr = sVar7.sival_ptr;
      if (uVar11 < 0xfffff001) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001162b8);
        *(void **)((long)sVar7.sival_ptr + 0x58) = DAT_001162f8.sival_ptr;
        DAT_001162f8.sival_ptr = sVar7.sival_ptr;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001162b8);
        *__timerid = sVar7.sival_ptr;
        return 0;
      }
      free(sVar7.sival_ptr);
      puVar6 = PTR_00115fb0;
      lVar5 = tpidr_el0;
      *(uint *)(puVar6 + lVar5) = -uVar11;
      return -1;
    }
    sVar7.sival_ptr = malloc(8);
    if (sVar7.sival_ptr == (undefined4 *)0x0) {
      return -1;
    }
  }
  CallSupervisor(0);
  if (uVar11 < 0xfffff001) {
    if (uVar11 != 0xffffffff) {
      *(undefined4 *)sVar7.sival_ptr = *(undefined4 *)((long)__evp + 0xc);
      *(undefined4 *)((long)sVar7.sival_ptr + 4) = local_44;
      *__timerid = sVar7.sival_ptr;
      return uVar11;
    }
  }
  else {
    puVar6 = PTR_00115fb0;
    lVar5 = tpidr_el0;
    *(uint *)(puVar6 + lVar5) = -uVar11;
  }
  free(sVar7.sival_ptr);
  return -1;
}

