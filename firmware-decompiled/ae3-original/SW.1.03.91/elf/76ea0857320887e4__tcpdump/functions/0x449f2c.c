// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00449f2c
// address: 0x449f2c
// body: available
// range: 0x449f2c-0x44a1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00449f2c(long param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 4))
  {
    return 0;
  }
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_0044a064;
  }
  else {
    uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    pcVar8 = *(code **)(param_1 + 0x98);
    uVar5 = FUN_0046c6ac(&DAT_00495060,"unk-ft %d ",uVar1 >> 0x10 | uVar1 << 0x10);
    uVar1 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar2 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    (*pcVar8)(param_1," %s %o ids %d/%d",uVar5,uVar3 >> 0x10 | uVar3 << 0x10,
              uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
    uVar6 = *(ulong *)(param_1 + 0x80);
    if (param_4 == 0) {
      if (uVar6 < 4) {
        return 0;
      }
      if ((uint *)(uVar6 - 4) < param_2 + 5) {
        return 0;
      }
      uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," sz %d",uVar1 >> 0x10 | uVar1 << 0x10);
      if (1 < param_3) {
        if (*(ulong *)(param_1 + 0x80) < 8) {
          return 0;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2 + 0xf) {
          return 0;
        }
        uVar1 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
        uVar2 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
        uVar3 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar4 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," nlink %d rdev 0x%x fsid 0x%x nodeid 0x%x a/m/ctime",
                   uVar3 >> 0x10 | uVar3 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10,
                   uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
        uVar1 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
        uVar2 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," %u.%06u",uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
        uVar1 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
        uVar2 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," %u.%06u",uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
        uVar1 = (param_2[0x10] & 0xff00ff00) >> 8 | (param_2[0x10] & 0xff00ff) << 8;
        uVar2 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," %u.%06u",uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
      }
LAB_0044a064:
      lVar7 = 0x44;
      goto LAB_0044a020;
    }
    if ((uVar6 < 8) || ((uint *)(uVar6 - 8) < param_2 + 5)) {
      return 0;
    }
    uVar6 = (*(ulong *)(param_2 + 5) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_2 + 5) & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    (**(code **)(param_1 + 0x98))(param_1," sz %lu",uVar6 >> 0x20 | uVar6 << 0x20);
    if (1 < param_3) {
      if (*(ulong *)(param_1 + 0x80) < 8) {
        return 0;
      }
      if ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2 + 0x13) {
        return 0;
      }
      uVar1 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
      uVar2 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
      uVar3 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," nlink %d rdev %d/%d",uVar3 >> 0x10 | uVar3 << 0x10,
                 uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
      uVar6 = (*(ulong *)(param_2 + 0xb) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 0xb) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1," fsid %lx",uVar6 >> 0x20 | uVar6 << 0x20);
      uVar6 = (*(ulong *)(param_2 + 0xd) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 0xd) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1," fileid %lx",uVar6 >> 0x20 | uVar6 << 0x20);
      uVar1 = (param_2[0x10] & 0xff00ff00) >> 8 | (param_2[0x10] & 0xff00ff) << 8;
      uVar2 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," a/m/ctime %u.%06u",uVar2 >> 0x10 | uVar2 << 0x10,
                 uVar1 >> 0x10 | uVar1 << 0x10);
      uVar1 = (param_2[0x12] & 0xff00ff00) >> 8 | (param_2[0x12] & 0xff00ff) << 8;
      uVar2 = (param_2[0x11] & 0xff00ff00) >> 8 | (param_2[0x11] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," %u.%06u",uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
      uVar1 = (param_2[0x14] & 0xff00ff00) >> 8 | (param_2[0x14] & 0xff00ff) << 8;
      uVar2 = (param_2[0x13] & 0xff00ff00) >> 8 | (param_2[0x13] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," %u.%06u",uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
    }
  }
  lVar7 = 0x54;
LAB_0044a020:
  return (long)param_2 + lVar7;
}

