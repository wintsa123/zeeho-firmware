// 功能：功能未能确认；可见对 xtables_option_parse、strcmp 的调用。
// rea decompile_all
// name: FUN_00100ff0
// address: 0x100ff0
// body: available
// range: 0x100ff0-0x101403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35cd2ec5650d9bd2ee6e7728bf87b7f0c19b42c495f30145354c1489119172e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ff0(undefined8 *param_1)

{
  short sVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  byte extraout_w1;
  byte bVar9;
  undefined1 uVar10;
  char *pcVar11;
  char *pcVar12;
  code *pcVar13;
  ulong uVar14;
  long lVar15;
  
  lVar15 = param_1[3];
  uVar6 = *(ushort *)(lVar15 + 0x132);
  uVar14 = (ulong)uVar6;
  xtables_option_parse();
  if (9 < *(uint *)(param_1[2] + 0xc)) {
    return;
  }
  switch(*(uint *)(param_1[2] + 0xc)) {
  case 0:
    pcVar12 = (char *)*param_1;
    iVar7 = strcmp(pcVar12,"in");
    if (iVar7 != 0) {
      iVar7 = strcmp(pcVar12,"out");
      uVar6 = 2;
      if (iVar7 == 0) goto LAB_00101090;
      (**(code **)(_xt_params + 0x28))(2,"policy_match: invalid dir \"%s\"",pcVar12);
    }
    uVar6 = 1;
LAB_00101090:
    *(ushort *)(lVar15 + 0x130) = uVar6 | *(ushort *)(lVar15 + 0x130);
    return;
  case 1:
    pcVar12 = (char *)*param_1;
    iVar7 = strcmp(pcVar12,"none");
    if (iVar7 == 0) {
LAB_001010fc:
      uVar6 = 4;
    }
    else {
      iVar7 = strcmp(pcVar12,"ipsec");
      uVar6 = 0;
      if (iVar7 != 0) {
        pcVar11 = "policy match: invalid policy \"%s\"";
        pcVar13 = *(code **)(_xt_params + 0x28);
        goto LAB_001010f4;
      }
    }
    uVar6 = uVar6 | *(ushort *)(lVar15 + 0x130);
LAB_00101108:
    *(ushort *)(lVar15 + 0x130) = uVar6;
    return;
  case 2:
    uVar6 = *(ushort *)(lVar15 + 0x130) | 8;
    goto LAB_00101108;
  case 3:
    uVar14 = lVar15 + uVar14 * 0x4c;
    lVar15 = uVar14 + 0x40;
    bVar9 = *(byte *)(uVar14 + 0x4a);
    if ((bVar9 >> 5 & 1) == 0) goto LAB_00101150;
    pcVar12 = "policy match: double --reqid option";
    pcVar13 = *(code **)(_xt_params + 0x28);
    break;
  case 4:
    uVar14 = lVar15 + uVar14 * 0x4c;
    if ((*(byte *)(uVar14 + 0x4a) >> 4 & 1) == 0) {
      bVar9 = *(byte *)((long)param_1 + 0x24);
      *(byte *)(uVar14 + 0x4a) = *(byte *)(uVar14 + 0x4a) | 0x10;
      *(byte *)(uVar14 + 0x4b) =
           *(byte *)(uVar14 + 0x4b) & 0xe0 | *(byte *)(uVar14 + 0x4b) & 0xf | (bVar9 & 1) << 4;
      *(undefined4 *)(uVar14 + 0x40) = *(undefined4 *)(param_1 + 5);
      return;
    }
    pcVar12 = "policy match: double --spi option";
    pcVar13 = *(code **)(_xt_params + 0x28);
    break;
  case 5:
    uVar14 = lVar15 + (long)(int)(uint)uVar6 * 0x4c;
    if ((*(byte *)(uVar14 + 0x4a) >> 2 & 1) == 0) {
      cVar5 = *(char *)(param_1 + 5);
      *(char *)(uVar14 + 0x48) = cVar5;
      if (cVar5 == 'l' || (byte)(cVar5 - 0x32U) < 2) {
        bVar9 = *(byte *)((long)param_1 + 0x24);
        *(byte *)(uVar14 + 0x4a) = *(byte *)(uVar14 + 0x4a) | 4;
        *(byte *)(uVar14 + 0x4b) =
             *(byte *)(uVar14 + 0x4b) & 0xf8 | *(byte *)(uVar14 + 0x4b) & 3 | (bVar9 & 1) << 2;
        return;
      }
      pcVar12 = "policy match: protocol must be ah/esp/ipcomp";
      pcVar13 = *(code **)(_xt_params + 0x28);
    }
    else {
      pcVar12 = "policy match: double --proto option";
      pcVar13 = *(code **)(_xt_params + 0x28);
    }
    break;
  case 6:
    lVar8 = lVar15 + uVar14 * 0x4c;
    if ((*(byte *)(lVar8 + 0x4a) >> 3 & 1) == 0) {
      bVar9 = *(byte *)((long)param_1 + 0x24);
      *(byte *)(lVar8 + 0x4a) = *(byte *)(lVar8 + 0x4a) | 8;
      pcVar12 = (char *)*param_1;
      *(byte *)(lVar8 + 0x4b) =
           *(byte *)(lVar8 + 0x4b) & 0xf0 | *(byte *)(lVar8 + 0x4b) & 7 | (bVar9 & 1) << 3;
      iVar7 = strcmp(pcVar12,"transport");
      uVar10 = 0;
      if (iVar7 == 0) {
LAB_001013c0:
        *(undefined1 *)(lVar15 + uVar14 * 0x4c + 0x49) = uVar10;
        return;
      }
      iVar7 = strcmp(pcVar12,"tunnel");
      uVar10 = 1;
      if (iVar7 == 0) goto LAB_001013c0;
      pcVar11 = "policy match: invalid mode \"%s\"";
      pcVar13 = *(code **)(_xt_params + 0x28);
LAB_001010f4:
      (*pcVar13)(2,pcVar11,pcVar12);
      goto LAB_001010fc;
    }
    pcVar12 = "policy match: double --mode option";
    pcVar13 = *(code **)(_xt_params + 0x28);
    break;
  case 7:
    lVar8 = lVar15 + (long)(int)(uint)uVar6 * 0x4c;
    if ((*(byte *)(lVar8 + 0x4a) & 1) == 0) {
      bVar9 = *(byte *)((long)param_1 + 0x24);
      *(byte *)(lVar8 + 0x4a) = *(byte *)(lVar8 + 0x4a) | 1;
      puVar2 = (undefined8 *)(lVar15 + (ulong)(uint)uVar6 * 0x4c);
      *(byte *)(lVar8 + 0x4b) = *(byte *)(lVar8 + 0x4b) & 0xfe | bVar9 & 1;
      uVar3 = param_1[6];
      *puVar2 = param_1[5];
      puVar2[1] = uVar3;
      uVar3 = param_1[8];
      puVar2[2] = param_1[7];
      puVar2[3] = uVar3;
      return;
    }
    pcVar12 = "policy match: double --tunnel-src option";
    pcVar13 = *(code **)(_xt_params + 0x28);
    break;
  case 8:
    lVar8 = lVar15 + (long)(int)(uint)uVar6 * 0x4c;
    if ((*(byte *)(lVar8 + 0x4a) >> 1 & 1) == 0) {
      bVar9 = *(byte *)((long)param_1 + 0x24);
      *(byte *)(lVar8 + 0x4a) = *(byte *)(lVar8 + 0x4a) | 2;
      lVar15 = lVar15 + uVar14 * 0x4c;
      *(byte *)(lVar8 + 0x4b) =
           *(byte *)(lVar8 + 0x4b) & 0xfc | *(byte *)(lVar8 + 0x4b) & 1 | (bVar9 & 1) << 1;
      uVar3 = param_1[6];
      *(undefined8 *)(lVar15 + 0x20) = param_1[5];
      *(undefined8 *)(lVar15 + 0x28) = uVar3;
      uVar3 = param_1[8];
      *(undefined8 *)(lVar15 + 0x30) = param_1[7];
      *(undefined8 *)(lVar15 + 0x38) = uVar3;
      return;
    }
    pcVar12 = "policy match: double --tunnel-dst option";
    pcVar13 = *(code **)(_xt_params + 0x28);
    break;
  case 9:
    sVar1 = *(short *)(lVar15 + 0x132) + 1;
    *(short *)(lVar15 + 0x132) = sVar1;
    if (sVar1 != 4) {
      return;
    }
    pcVar12 = "policy match: maximum policy depth reached";
    pcVar13 = *(code **)(_xt_params + 0x28);
  }
  lVar15 = (*pcVar13)(2,pcVar12);
  bVar9 = extraout_w1;
LAB_00101150:
  bVar4 = *(byte *)((long)param_1 + 0x24);
  *(byte *)(lVar15 + 10) = bVar9 | 0x20;
  *(byte *)(lVar15 + 0xb) =
       *(byte *)(lVar15 + 0xb) & 0xc0 | *(byte *)(lVar15 + 0xb) & 0x1f | (bVar4 & 1) << 5;
  *(undefined4 *)(uVar14 + 0x44) = *(undefined4 *)(param_1 + 5);
  return;
}

