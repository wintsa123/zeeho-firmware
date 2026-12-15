// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: gcry_log_debugmpi
// address: 0x10d970
// body: available
// range: 0x10d970-0x10d973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gcry_log_debugmpi(char *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char *__s;
  undefined8 uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uStack_24;
  int aiStack_20 [8];
  
  if (param_2 == 0) {
    if (param_1 == (char *)0x0) {
      param_1 = " ";
    }
    __s = " (null)";
    uVar5 = 0;
    uVar3 = 0;
  }
  else {
    __s = (char *)aiStack_20;
    if ((*(uint *)(param_2 + 0xc) >> 2 & 1) == 0) {
      puVar2 = (undefined *)FUN_00165794(param_2,0,&uStack_24,__s);
      if (puVar2 != (undefined *)0x0) {
        if (uStack_24 == 0) {
          uStack_24 = 1;
          puVar4 = &DAT_00193a4d;
        }
        else {
          puVar4 = puVar2;
        }
        puVar1 = &DAT_0016b360;
        if (aiStack_20[0] != 0) {
          puVar1 = &DAT_0016be41;
        }
        FUN_0010e05c(param_1,puVar1,puVar4,uStack_24);
        FUN_0010f0e4(puVar2);
        return;
      }
      if (param_1 == (char *)0x0) {
        param_1 = " ";
      }
      __s = " [out of core]";
      uVar5 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0016807c();
      snprintf(__s,0x1e," [%u bit]",(ulong)uStack_24);
      if (param_1 == (char *)0x0) {
        param_1 = " ";
      }
      uVar5 = uStack_24 + 7 >> 3;
    }
  }
  FUN_0010e05c(param_1,__s,uVar3,uVar5);
  return;
}

