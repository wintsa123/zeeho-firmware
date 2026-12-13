// 功能：功能未能确认；可见对 GetBits、Dec_SBREnvelope 的调用。
// rea decompile_all
// name: Unpack_SBRChannelPair
// address: 0x113bd8
// body: available
// range: 0x113bd8-0x114233 inclusive
// range: 0x114238-0x11425b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Unpack_SBRChannelPair(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  lVar11 = (long)param_3;
  lVar13 = (long)(param_3 + 1);
  lVar14 = param_2 + lVar11 * 0x14;
  lVar1 = param_2 + lVar13 * 0x16 + 0xa8;
  lVar12 = param_2 + lVar11 * 0xd4 + 0x158;
  lVar2 = param_2 + lVar11 * 0x16 + 0xa8;
  lVar3 = param_2 + lVar11 * 0x920 + 0x7f8;
  lVar4 = param_2 + lVar13 * 0x920 + 0x7f8;
  cVar5 = GetBits(param_1,1);
  *(char *)(param_2 + 0x50f8) = cVar5;
  if (cVar5 != '\0') {
    uVar6 = GetBits(param_1,4);
    *(undefined1 *)(param_2 + 0x50f9) = uVar6;
    uVar6 = GetBits(param_1,4);
    *(undefined1 *)(param_2 + 0x50f9) = uVar6;
  }
  iVar7 = GetBits(param_1,1);
  *(int *)(param_2 + 0x59d4) = iVar7;
  uVar6 = *(undefined1 *)(lVar14 + 0xc);
  if (iVar7 == 0) {
    iVar7 = FUN_00113060(param_1,uVar6,lVar2);
    if ((iVar7 == 0) &&
       (iVar7 = FUN_00113060(param_1,*(undefined1 *)(lVar14 + 0xc),lVar1), iVar7 == 0)) {
      lVar14 = 0;
      lVar9 = param_2 + lVar11 * 0x16;
      lVar15 = param_2 + lVar11 * 0x920 + 0x7f0;
      FUN_00112f40(param_1,*(undefined1 *)(lVar9 + 0xab),lVar15 + 0xc,*(undefined1 *)(lVar9 + 0xb7),
                   lVar15 + 0x11);
      lVar9 = param_2 + lVar13 * 0x16;
      lVar15 = param_2 + lVar13 * 0x920 + 0x7f0;
      FUN_00112f40(param_1,*(undefined1 *)(lVar9 + 0xab),lVar15 + 0xc,*(undefined1 *)(lVar9 + 0xb7),
                   lVar15 + 0x11);
      iVar7 = *(int *)(param_2 + lVar11 * 0xd4 + 0x170);
      if (0 < iVar7) {
        do {
          uVar6 = GetBits(param_1,2);
          *(undefined1 *)(param_2 + lVar11 * 0x920 + 0x902 + lVar14) = uVar6;
          lVar14 = lVar14 + 1;
        } while ((int)lVar14 < iVar7);
        iVar7 = *(int *)(param_2 + lVar11 * 0xd4 + 0x170);
        if (0 < iVar7) {
          lVar14 = 0;
          do {
            uVar6 = GetBits(param_1,2);
            *(undefined1 *)(param_2 + lVar13 * 0x920 + 0x902 + lVar14) = uVar6;
            lVar14 = lVar14 + 1;
          } while ((int)lVar14 < iVar7);
        }
      }
      iVar7 = Dec_SBREnvelope(param_1,param_2,lVar2,lVar12,lVar3,0);
      if ((((iVar7 == 0) &&
           (iVar7 = Dec_SBREnvelope(param_1,param_2,lVar1,lVar12,lVar4,1), iVar7 == 0)) &&
          (iVar7 = Dec_SBRNoise(param_1,param_2,lVar2,lVar12,lVar3,0), iVar7 == 0)) &&
         (iVar7 = Dec_SBRNoise(param_1,param_2,lVar1,lVar12,lVar4,1), iVar7 == 0))
      goto LAB_00114104;
    }
  }
  else {
    iVar7 = FUN_00113060(param_1,uVar6,lVar2);
    if (iVar7 == 0) {
      lVar14 = param_2 + lVar11 * 0x16;
      lVar9 = param_2 + lVar13 * 0x16;
      *(undefined1 *)(lVar9 + 0xa8) = *(undefined1 *)(lVar14 + 0xa8);
      *(undefined1 *)(lVar9 + 0xa9) = *(undefined1 *)(lVar14 + 0xa9);
      *(undefined1 *)(lVar9 + 0xaa) = *(undefined1 *)(lVar14 + 0xaa);
      *(undefined1 *)(lVar9 + 0xab) = *(undefined1 *)(lVar14 + 0xab);
      if (*(char *)(lVar14 + 0xab) == '\0') {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        puVar8 = (undefined1 *)(param_2 + (long)param_3 * 0x16 + 0xc2);
        puVar10 = (undefined1 *)(param_2 + (long)param_3 * 0x16 + 0xac);
        do {
          iVar7 = iVar7 + 1;
          *puVar8 = *puVar10;
          puVar8[6] = puVar10[6];
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar7 < (int)(uint)*(byte *)(lVar14 + 0xab));
      }
      lVar14 = param_2 + lVar13 * 0x16;
      lVar9 = param_2 + lVar11 * 0x16;
      *(undefined1 *)(lVar14 + iVar7 + 0xac) = *(undefined1 *)(lVar9 + iVar7 + 0xac);
      *(undefined1 *)(lVar14 + 0xb7) = *(undefined1 *)(lVar9 + 0xb7);
      iVar7 = 0;
      puVar8 = (undefined1 *)(param_2 + (long)param_3 * 0x16 + 0xb8);
      do {
        iVar7 = iVar7 + 1;
        puVar8[(long)param_3 * 0x16 + 0x16 + lVar11 * -0x16] = *puVar8;
        puVar8 = puVar8 + 1;
      } while (iVar7 <= (int)(uint)*(byte *)(lVar9 + 0xb7));
      lVar15 = 0;
      lVar14 = param_2 + lVar11 * 0x920 + 0x7f0;
      FUN_00112f40(param_1,*(undefined1 *)(param_2 + lVar11 * 0x16 + 0xab),lVar14 + 0xc,
                   *(byte *)(lVar9 + 0xb7),lVar14 + 0x11);
      lVar14 = param_2 + lVar13 * 0x16;
      lVar9 = param_2 + lVar13 * 0x920 + 0x7f0;
      FUN_00112f40(param_1,*(undefined1 *)(lVar14 + 0xab),lVar9 + 0xc,*(undefined1 *)(lVar14 + 0xb7)
                   ,lVar9 + 0x11);
      lVar14 = param_2 + lVar11 * 0x920 + 0x902;
      iVar7 = *(int *)(param_2 + lVar11 * 0xd4 + 0x170);
      if (0 < iVar7) {
        do {
          uVar6 = GetBits(param_1,2);
          *(undefined1 *)(lVar14 + lVar15) = uVar6;
          lVar15 = lVar15 + 1;
        } while ((int)lVar15 < iVar7);
        iVar7 = *(int *)(param_2 + lVar11 * 0xd4 + 0x170);
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            *(undefined1 *)(param_2 + lVar13 * 0x920 + 0x902 + lVar9) =
                 *(undefined1 *)(lVar14 + lVar9);
            lVar9 = lVar9 + 1;
          } while ((int)lVar9 < iVar7);
        }
      }
      iVar7 = Dec_SBREnvelope(param_1,param_2,lVar2,lVar12,lVar3,0);
      if (((iVar7 == 0) && (iVar7 = Dec_SBRNoise(param_1,param_2,lVar2,lVar12,lVar3,0), iVar7 == 0))
         && ((iVar7 = Dec_SBREnvelope(param_1,param_2,lVar1,lVar12,lVar4,1), iVar7 == 0 &&
             (iVar7 = Dec_SBRNoise(param_1,param_2,lVar1,lVar12,lVar4,1), iVar7 == 0)))) {
        Uncouple_SBREnvelope(param_2,lVar2,lVar12,lVar4);
        Uncouple_SBRNoise(param_2,lVar2,lVar12,lVar4);
LAB_00114104:
        uVar6 = GetBits(param_1,1);
        lVar12 = param_2 + lVar11 * 0xd4;
        lVar1 = param_2 + lVar11 * 0x920;
        *(undefined1 *)(lVar1 + 0x91d) = uVar6;
        FUN_00112fd0(param_1,*(undefined4 *)(lVar12 + 0x160),uVar6,lVar1 + 0x94e);
        uVar6 = GetBits(param_1,1);
        lVar1 = param_2 + lVar13 * 0x920;
        *(undefined1 *)(lVar1 + 0x91d) = uVar6;
        FUN_00112fd0(param_1,*(undefined4 *)(lVar12 + 0x160),uVar6,lVar1 + 0x94e);
        cVar5 = GetBits(param_1,1);
        *(char *)(param_2 + 0x50fa) = cVar5;
        if (cVar5 != '\0') {
          iVar7 = GetBits(param_1,4);
          *(int *)(param_2 + 0x50fc) = iVar7;
          if (iVar7 == 0xf) {
            iVar7 = GetBits(param_1,8);
            iVar7 = iVar7 + *(int *)(param_2 + 0x50fc);
            *(int *)(param_2 + 0x50fc) = iVar7;
          }
          for (iVar7 = iVar7 * 8; 0 < iVar7; iVar7 = iVar7 + -8) {
            GetBits(param_1,8);
          }
        }
        return 0;
      }
    }
  }
  return 0xffffffe9;
}

