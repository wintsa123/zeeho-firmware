// 功能：功能未能确认；可见对 CallSupervisor 的调用。
// rea decompile_all
// name: timer_delete
// address: 0x103ad0
// body: available
// range: 0x103ad0-0x103baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int timer_delete(timer_t __timerid)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  timer_t pvVar4;
  timer_t pvVar5;
  int iVar6;
  
  uVar1 = *(uint *)((long)__timerid + 4);
  CallSupervisor(0);
  if (0xfffff000 < uVar1) {
    puVar3 = PTR_00115fb0;
    lVar2 = tpidr_el0;
    *(uint *)(puVar3 + lVar2) = -uVar1;
    return -1;
  }
  if (uVar1 == 0) {
    if (*(int *)__timerid == 2) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001162b8);
      pvVar5 = DAT_001162f8;
      if (DAT_001162f8 == __timerid) {
        DAT_001162f8 = *(timer_t *)((long)__timerid + 0x58);
      }
      else {
        while( true ) {
          pvVar4 = *(timer_t *)((long)pvVar5 + 0x58);
          if (pvVar4 == (timer_t)0x0) break;
          if (pvVar4 == __timerid) {
            *(undefined8 *)((long)pvVar5 + 0x58) = *(undefined8 *)((long)__timerid + 0x58);
            break;
          }
          pvVar5 = pvVar4;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001162b8);
    }
    free(__timerid);
    iVar6 = 0;
  }
  else {
    iVar6 = -1;
  }
  return iVar6;
}

