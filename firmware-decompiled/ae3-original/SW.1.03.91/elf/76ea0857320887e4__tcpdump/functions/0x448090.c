// 功能：功能未能确认；检查 param_2[1] 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00448090
// address: 0x448090
// body: available
// range: 0x448090-0x448203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448090(long param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  short sVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined1 *local_10;
  undefined4 local_8;
  
  if (((param_3 < 8) || (*(ulong *)(param_1 + 0x80) < 0xc)) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_2)) {
    (**(code **)(param_1 + 0x98))(param_1,"[|mobile]");
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1,"mobile: ");
    uVar1 = *param_2;
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    if ((param_2[1] & 0x80) == 0) {
      bVar4 = false;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494574);
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494578);
      if (*(int *)(param_1 + 0x28) != 0) {
        pcVar7 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_00410814(param_1,param_2 + 8);
        (*pcVar7)(param_1,&DAT_00490479,uVar6);
      }
      bVar4 = true;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar6 = FUN_00410814(param_1,param_2 + 4);
      (*pcVar7)(param_1,"> %s ",uVar6);
      (**(code **)(param_1 + 0x98))(param_1,"(oproto=%d)",uVar1);
    }
    local_8 = 8;
    if (bVar4) {
      local_8 = 0xc;
    }
    local_10 = param_2;
    sVar5 = FUN_004118f4(&local_10,1);
    if (sVar5 != 0) {
      (**(code **)(param_1 + 0x98))(param_1," (bad checksum %d)",CONCAT11(uVar2,uVar3));
    }
  }
  return;
}

