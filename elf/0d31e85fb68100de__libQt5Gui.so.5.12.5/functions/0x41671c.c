// 功能：功能未能确认；根据 (&DAT_0046e4b3)[(int)uVar3] 分派处理分支。
// rea decompile_all
// name: FUN_0041671c
// address: 0x41671c
// body: available
// range: 0x41671c-0x416a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041671c(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  uVar1 = *(uint *)(param_3 + 0xb0);
  lVar10 = *(long *)(param_3 + 0xc0);
  if (uVar1 == 0) {
    uVar6 = 0;
    uVar9 = 0;
    uVar4 = 1;
    uVar11 = 0;
    goto LAB_00416838;
  }
  uVar4 = 1;
  uVar6 = 0;
  uVar11 = 0;
  uVar9 = 0;
LAB_0041674c:
  uVar7 = (ulong)(byte)(&DAT_0046df54)[(int)uVar11];
  if ((&DAT_0046df54)[(int)uVar11] != 0) {
    bVar2 = *(byte *)(lVar10 + uVar9 * 0x14 + 0x12);
    if (((byte)(&DAT_0046df82)[uVar11 * 2] <= bVar2) &&
       ((uint)bVar2 <= (uint)(byte)(&DAT_0046df83)[uVar11 * 2])) {
      uVar7 = (ulong)(int)((uint)bVar2 - (uint)(byte)(&DAT_0046df82)[uVar11 * 2]);
    }
  }
  uVar3 = (uint)(byte)(&UNK_0046dfdf)[uVar7 + (long)(short)(&DAT_0046def8)[(int)uVar11]];
  do {
    uVar8 = (uint)uVar9;
    uVar11 = (ulong)(byte)(&DAT_0046e47e)[(int)uVar3];
    if ((&DAT_0046e4b3)[(int)uVar3] == '\0') goto switchD_004167f0_default;
    bVar2 = (byte)((uVar4 & 0xf) << 4);
    switch((&DAT_0046e4b3)[(int)uVar3]) {
    case 3:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8 + 1; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2 | 3;
        pbVar5 = pbVar5 + 0x14;
      }
      break;
    case 4:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8 + 1; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2 | 2;
        pbVar5 = pbVar5 + 0x14;
      }
      break;
    case 5:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8 + 1; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2 | 3;
        pbVar5 = pbVar5 + 0x14;
      }
      break;
    case 6:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2;
        pbVar5 = pbVar5 + 0x14;
      }
      goto LAB_0041693c;
    case 7:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8 + 1; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2;
        pbVar5 = pbVar5 + 0x14;
      }
      break;
    case 8:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2 | 2;
        pbVar5 = pbVar5 + 0x14;
      }
      goto LAB_0041693c;
    case 9:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2 | 3;
        pbVar5 = pbVar5 + 0x14;
      }
LAB_0041693c:
      uVar8 = uVar8 - 1;
      uVar4 = uVar4 + 1;
      uVar6 = uVar9;
      if (uVar4 == 0x10) {
        uVar4 = 1;
      }
      goto switchD_004167f0_default;
    case 10:
      pbVar5 = (byte *)(lVar10 + uVar6 * 0x14 + 0xf);
      for (; (uint)uVar6 < uVar8 + 1; uVar6 = (ulong)((uint)uVar6 + 1)) {
        *pbVar5 = bVar2 | 1;
        pbVar5 = pbVar5 + 0x14;
      }
      break;
    default:
      goto switchD_004167f0_default;
    }
    uVar4 = uVar4 + 1;
    if (uVar4 == 0x10) {
      uVar4 = 1;
    }
    uVar6 = (ulong)(uVar8 + 1);
switchD_004167f0_default:
    uVar9 = (ulong)(uVar8 + 1);
    if (uVar1 != uVar8 + 1) goto LAB_0041674c;
LAB_00416838:
    if ((short)(&DAT_0046e4e8)[(int)uVar11] < 1) {
      uVar1 = *(uint *)(param_3 + 0xb0);
      if (uVar1 != 0) {
        uVar4 = FUN_00416328(param_3,0);
        uVar3 = 0;
        while (uVar8 = uVar4, uVar3 < uVar1) {
          if (1 < uVar8 - uVar3) {
            FUN_003f5074(param_3,uVar3,uVar8);
          }
          uVar4 = FUN_00416328(param_3,uVar8);
          uVar3 = uVar8;
        }
      }
      return;
    }
    uVar3 = (int)(short)(&DAT_0046e4e8)[(int)uVar11] - 1;
  } while( true );
}

