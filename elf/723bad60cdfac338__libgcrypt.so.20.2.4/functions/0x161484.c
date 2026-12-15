// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_00161484
// address: 0x161484
// body: available
// range: 0x161484-0x16161f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00161484(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 local_60;
  uint local_5c;
  long *local_58 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_60 = 0;
  iVar1 = FUN_00160134(*param_1,&local_5c);
  if ((iVar1 == 0) && (iVar1 = FUN_0015fa38(local_5c,&local_60), iVar1 == 0)) {
    lVar3 = FUN_0010f8a0(1,0x58);
    if (lVar3 == 0) {
      iVar1 = gpg_err_code_from_syserror();
    }
    else {
      local_18 = param_1[1];
      local_58[0] = &local_18;
      local_20 = 0;
      local_30 = param_1[9];
      *(long ***)(lVar3 + 0x50) = local_58;
      local_10 = param_1[2];
      local_28 = param_1[10];
      local_8 = 0;
      iVar1 = FUN_00160538(lVar3,&local_30,local_60,local_5c >> 0x1c & 1);
      if (iVar1 == 0) {
        if (param_1[0xd] != 0) {
          local_10 = param_1[0xe];
          local_48 = param_1[0xf];
          uStack_40 = param_1[0x10];
          local_38 = 0;
          local_8 = 0;
          local_18 = param_1[0xd];
          iVar2 = FUN_001603c0(lVar3,&local_48,1);
          if (iVar2 != 0) goto LAB_001614e4;
        }
        local_48 = param_1[6];
        uStack_40 = param_1[8];
        lVar4 = param_1[3];
        local_38 = 0;
        if (lVar4 != 0) {
          local_10 = param_1[5];
          *(long ***)(lVar3 + 0x50) = local_58;
          local_8 = 0;
          local_18 = lVar4;
        }
        FUN_00160908(lVar3,param_2,*(undefined4 *)(param_1 + 0xc),&local_48);
        local_38 = 0;
        local_48 = param_1[7];
        uStack_40 = param_1[8];
        lVar4 = param_1[4];
        if (lVar4 != 0) {
          local_10 = param_1[5];
          *(long ***)(lVar3 + 0x50) = local_58;
          local_8 = 0;
          local_18 = lVar4;
        }
        FUN_00160908(lVar3,param_2,*(undefined4 *)(param_1 + 0xc),&local_48);
        FUN_0015fab8(lVar3);
      }
    }
  }
  else {
    lVar3 = 0;
  }
LAB_001614e4:
  FUN_0010f0e4(lVar3);
  return iVar1;
}

