// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00128cf0
// address: 0x128cf0
// body: available
// range: 0x128cf0-0x128f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00128cf0(long param_1,uint *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long extraout_x18;
  long extraout_x18_00;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  undefined1 local_60 [16];
  undefined1 local_50 [80];
  
  if (DAT_001aa800 == 0) {
    DAT_001aa800 = 1;
    FUN_00128cf0(local_50,&DAT_001705a0,0x10);
    FUN_00128350(local_50,local_60,&DAT_001705b0);
    iVar5 = memcmp(local_60,&DAT_001705b8,8);
    if (iVar5 == 0) {
      FUN_00128820(local_50,local_60,local_60);
      iVar5 = memcmp(local_60,&DAT_001705b0,8);
      if (iVar5 == 0) {
        puVar6 = (undefined *)FUN_0011beb8("CAST5",FUN_00128cf0,FUN_00128808,FUN_00128ff8,6,8,0x50);
        if (((puVar6 == (undefined *)0x0) &&
            (puVar6 = (undefined *)
                      FUN_0011c1d4("CAST5",FUN_00128cf0,FUN_00128808,FUN_00128f84,6,8,0x50),
            puVar6 == (undefined *)0x0)) &&
           (puVar6 = (undefined *)
                     FUN_0011c4d0("CAST5",FUN_00128cf0,FUN_00128808,FUN_0012907c,5,8,0x50),
           puVar6 == (undefined *)0x0)) {
          DAT_001aa808 = (undefined *)0x0;
          goto LAB_00128e30;
        }
      }
      else {
        puVar6 = &DAT_0018c854;
      }
    }
    else {
      puVar6 = &DAT_0016e3ca;
    }
    DAT_001aa808 = puVar6;
    FUN_0010dde0("CAST5 selftest failed (%s).\n",puVar6);
  }
LAB_00128e30:
  if (DAT_001aa808 == (undefined *)0x0) {
    if (param_3 == 0x10) {
      uVar3 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
      uVar4 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      _local_70 = CONCAT44(uVar4 >> 0x10 | uVar4 << 0x10,uVar3 >> 0x10 | uVar3 << 0x10);
      uVar3 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
      uVar4 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
      _local_68 = CONCAT44(uVar4 >> 0x10 | uVar4 << 0x10,uVar3 >> 0x10 | uVar3 << 0x10);
      FUN_00127b34(&local_70,local_60,local_50);
      lVar7 = 0;
      do {
        *(undefined4 *)(param_1 + lVar7) = *(undefined4 *)(extraout_x18 + lVar7);
        lVar7 = lVar7 + 4;
      } while (lVar7 != 0x40);
      FUN_00127b34(&local_70,local_60,extraout_x18);
      lVar7 = 0;
      do {
        lVar2 = param_1 + lVar7;
        lVar1 = lVar7 * 4;
        lVar7 = lVar7 + 1;
        *(byte *)(lVar2 + 0x40) = (byte)*(undefined4 *)(extraout_x18_00 + lVar1) & 0x1f;
      } while (lVar7 != 0x10);
      uVar8 = 0;
    }
    else {
      uVar8 = 0x2c;
    }
  }
  else {
    uVar8 = 0x32;
  }
  return uVar8;
}

