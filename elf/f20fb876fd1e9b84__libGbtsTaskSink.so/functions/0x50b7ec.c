// 功能：功能未能确认；可见对 CsrFileOpen、CsrFileSeek 的调用。
// rea decompile_all
// name: FUN_0050b7ec
// address: 0x50b7ec
// body: available
// range: 0x50b7ec-0x50b977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0050b7ec(int *param_1,char param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0072e620);
  sVar1 = CsrFileOpen(&local_d0,"sc_db.db",2,3,0);
  if (sVar1 == 0) {
    sVar1 = CsrFileSeek(local_d0,4,0);
    if (sVar1 == 0) {
      iVar2 = 1;
      iVar4 = -1;
      do {
        local_c0 = 0;
        uStack_b8 = 0;
        local_b0 = 0;
        uStack_a8 = 0;
        local_a0 = 0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = 0;
        sVar1 = CsrFileRead(&local_c0,0xbc,local_d0,&local_c8);
        iVar3 = iVar2 + -1;
        if ((sVar1 != 0) || (local_c8 != 0xbc)) {
          if ((iVar4 == -1) && (param_2 == '\0')) {
            iVar4 = iVar3;
          }
LAB_0050b934:
          CsrFileClose(local_d0);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0072e620);
          return iVar4;
        }
        if (((int)local_c0 == *param_1) &&
           ((local_c0._4_4_ & 0xffff00ff) == (param_1[1] & 0xffff00ffU))) {
          iVar4 = iVar3;
          goto LAB_0050b934;
        }
        if (((iVar4 == -1) && (param_2 == '\0')) && (iVar4 = -1, (int)local_c0 == 0)) {
          if ((local_c0 & 0xffff00ff00000000) != 0) {
            iVar3 = -1;
          }
          iVar4 = iVar3;
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
    CsrFileClose(local_d0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0072e620);
  return -1;
}

