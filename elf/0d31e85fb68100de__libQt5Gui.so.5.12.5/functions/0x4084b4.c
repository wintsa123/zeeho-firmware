// 功能：功能未能确认；函数体调用了 FUN_0040804c、FUN_003fd778。
// rea decompile_all
// name: FUN_004084b4
// address: 0x4084b4
// body: available
// range: 0x4084b4-0x408777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004084b4(undefined1 *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  char local_109;
  undefined4 local_108;
  uint uStack_104;
  uint auStack_100 [64];
  
  uVar11 = (uint)CONCAT11(param_1[2],param_1[3]);
  if (uVar11 != 0) {
    if (uVar11 == 1) {
      FUN_0040804c(param_2,CONCAT11(*param_1,param_1[1]));
      return 1;
    }
    local_109 = '\0';
    local_108 = 0;
    uStack_104 = 0;
    auVar22 = FUN_003fd778(param_2,uVar11,param_1 + 4,&LAB_003fc9bc,0,&uStack_104,auStack_100,
                           &local_109,&local_108);
    uVar8 = local_108;
    cVar7 = local_109;
    uVar12 = auVar22._8_8_;
    uVar1 = auVar22._0_4_ & 0xff;
    if ((auVar22._0_8_ & 0xff) != 0) {
      uVar2 = *param_1;
      uVar3 = param_1[1];
      lVar20 = *(long *)(param_2 + 0x90);
      if (1 < uStack_104) {
        FUN_003f50b8(lVar20,*(int *)(lVar20 + 0xac),uStack_104 + *(int *)(lVar20 + 0xac));
        uVar12 = extraout_x1;
      }
      if (cVar7 == '\0') {
        uVar9 = *(uint *)(lVar20 + 0xd8);
        do {
          uVar21 = uVar9 & 7;
          uVar9 = uVar9 + 1;
        } while (uVar21 == 0);
        uVar13 = 4;
        *(uint *)(lVar20 + 0xd8) = uVar9;
      }
      else {
        uVar13 = 0;
        uVar21 = 0;
      }
      uVar18 = 0x14;
      lVar16 = *(long *)(lVar20 + 0xc0) + (ulong)*(uint *)(lVar20 + 0xac) * 0x14;
      uVar9 = FUN_003fcd7c(lVar16,uVar12,uVar13);
      bVar5 = (byte)(uVar21 << 5);
      if (cVar7 == '\0') {
        *(byte *)(lVar16 + 0xe) = bVar5 | (byte)uVar8 & 0xf | 0x10;
        lVar16 = *(long *)(lVar20 + 0xc0) + (ulong)*(uint *)(lVar20 + 0xac) * (uVar18 & 0xffffffff);
        uVar4 = *(ushort *)(lVar16 + 0x10);
        if ((uVar4 & 0x1f) == 0xc) {
          *(ushort *)(lVar16 + 0x10) = uVar4 & 0xe0 | 7;
        }
      }
      FUN_00407fd4(param_2,CONCAT11(uVar2,uVar3));
      lVar16 = 1;
      FUN_003f4c24(*(undefined8 *)(param_2 + 0x90),CONCAT11(uVar2,uVar3));
      uVar21 = uVar9;
      do {
        cVar6 = (char)uVar21;
        while( true ) {
          uVar10 = *(uint *)(lVar20 + 0xac);
          uVar18 = (ulong)uVar10;
          if ((auStack_100[lVar16] <= uVar10) || (*(char *)(lVar20 + 0xa8) != '\0')) break;
          if (cVar7 == '\0') {
            lVar14 = *(long *)(lVar20 + 0xc0) + (ulong)uVar10 * 0x14;
            uVar10 = FUN_003fc9a8(lVar14);
            if (uVar10 == 0) {
              uVar10 = uVar9;
            }
            if (uVar9 < uVar10) {
              uVar10 = uVar9;
            }
            *(byte *)(lVar14 + 0xe) = bVar5 | (char)uVar10 + (cVar6 - (char)uVar9) & 0xfU;
          }
          FUN_003fff34(lVar20);
        }
        lVar16 = lVar16 + 1;
        uVar17 = (uint)*(byte *)(*(long *)(lVar20 + 0xc0) + uVar18 * 0x14 + 0xe);
        uVar9 = FUN_003fcd7c();
        uVar10 = (int)uVar18 + 1;
        *(uint *)(lVar20 + 0xac) = uVar10;
        uVar21 = uVar9 + uVar21;
      } while ((uint)lVar16 < uVar11);
      uVar18 = (ulong)(uint)((int)uVar17 >> 5);
      if ((int)uVar17 >> 5 == 0 || cVar7 == '\x01') {
        return uVar1;
      }
      uVar19 = 0x14;
      while( true ) {
        uVar15 = (ulong)uVar10;
        if (*(uint *)(lVar20 + 0xb0) <= uVar10) {
          return uVar1;
        }
        lVar16 = *(long *)(lVar20 + 0xc0) + uVar15 * (uVar19 & 0xffffffff);
        if ((uint)uVar18 != (uint)(*(byte *)(lVar16 + 0xe) >> 5)) break;
        uVar11 = FUN_003fc9a8(lVar16);
        if (uVar11 == 0) {
          return uVar1;
        }
        uVar10 = (int)uVar15 + 1;
        uVar21 = uVar9;
        if (uVar11 < uVar9) {
          uVar21 = uVar11;
        }
        *(byte *)(lVar16 + 0xe) = bVar5 | (char)uVar21 + cVar6 & 0xfU;
      }
      return uVar1;
    }
  }
  return 0;
}

