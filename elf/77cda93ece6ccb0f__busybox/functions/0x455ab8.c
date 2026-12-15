// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_00455ab8
// address: 0x455ab8
// body: available
// range: 0x455ab8-0x455b8b inclusive
// range: 0x455b90-0x455ba3 inclusive
// range: 0x455ba8-0x455c83 inclusive
// range: 0x455c88-0x455cb3 inclusive
// range: 0x455cb8-0x455db3 inclusive
// range: 0x455db8-0x455e0b inclusive
// range: 0x455e10-0x455e3b inclusive
// range: 0x455e40-0x455e6b inclusive
// range: 0x455e70-0x455e93 inclusive
// range: 0x455e98-0x455eb3 inclusive
// range: 0x455eb8-0x455eeb inclusive
// range: 0x455ef0-0x45610b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00455ab8(byte *param_1,long *param_2,ulong param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_10 [8];
  char local_8;
  
  if ((int)param_2[9] <= (int)param_2[7]) {
    param_1[8] = 2;
    return 0;
  }
  bVar2 = param_1[10];
  bVar3 = *(byte *)(param_2[1] + (long)(int)param_2[7]);
  param_1[10] = bVar2 & 0x9f;
  *param_1 = bVar3;
  if (((1 < (int)param_2[0xd]) && ((int)param_2[7] != *(int *)((long)param_2 + 0x2c))) &&
     (*(int *)(param_2[2] + (long)(int)param_2[7] * 4) == -1)) {
    param_1[10] = bVar2 & 0x9f | 0x20;
    param_1[8] = 1;
    return 1;
  }
  uVar8 = (uint)param_3;
  if (bVar3 == 0x5c) {
    iVar1 = (int)param_2[7] + 1;
    if ((int)param_2[8] <= iVar1) {
      param_1[8] = 0x24;
      return 1;
    }
    if (*(char *)((long)param_2 + 99) == '\0') {
LAB_00455d0c:
      bVar3 = *(byte *)(param_2[1] + (long)iVar1);
LAB_00455d14:
      *param_1 = bVar3;
      param_1[8] = 1;
      if ((int)param_2[0xd] < 2) goto LAB_00455c4c;
LAB_00455d2c:
      uVar7 = (uint)bVar3;
      iVar1 = *(int *)(param_2[2] + (long)((int)param_2[7] + 1) * 4);
      iVar5 = FUN_00462880(iVar1);
      param_1[10] = bVar2 & 0x80 | bVar2 & 0x1f | (iVar5 != 0 || iVar1 == 0x5f) << 6;
    }
    else {
      if (1 < (int)param_2[0xd]) {
        if ((*(int *)(param_2[2] + (long)iVar1 * 4) == -1) ||
           ((*(int *)((long)param_2 + 0x2c) != (int)param_2[7] + 2 &&
            (*(int *)(param_2[2] + (long)iVar1 * 4 + 4) == -1)))) goto LAB_00455d0c;
      }
      if (*(char *)((long)param_2 + 100) != '\0') {
        bVar3 = *(byte *)(*param_2 +
                         (long)(*(int *)(param_2[3] + (long)iVar1 * 4) + (int)param_2[5]));
        if ((char)bVar3 < '\0') goto LAB_00455d0c;
        goto LAB_00455d14;
      }
      bVar3 = *(byte *)(*param_2 + (long)(iVar1 + (int)param_2[5]));
      param_1[8] = 1;
      *param_1 = bVar3;
      if (1 < (int)param_2[0xd]) goto LAB_00455d2c;
LAB_00455c4c:
      uVar7 = (uint)bVar3;
      lVar4 = tpidr_el0;
      param_1[10] = bVar2 & 0x80 |
                    bVar2 & 0x1f |
                    ((*(ushort *)(*(long *)((undefined *)0x60 + lVar4) + (ulong)bVar3 * 2) & 8) != 0
                    || uVar7 == 0x5f) << 6;
    }
    switch(uVar7) {
    case 0x27:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0xc;
        param_1[0] = 0x80;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        return 2;
      }
      return 2;
    case 0x28:
      uVar6 = 2;
      if ((uVar8 >> 0xd & 1) != 0) {
        return 2;
      }
      break;
    case 0x29:
      uVar6 = 2;
      if ((uVar8 >> 0xd & 1) != 0) {
        return 2;
      }
LAB_00455e88:
      param_1[8] = 9;
      return uVar6;
    default:
      return 2;
    case 0x2b:
      uVar6 = 2;
      if ((param_3 & 0x402) != 2) {
        return 2;
      }
LAB_00455e60:
      param_1[8] = 0x12;
      return uVar6;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      if ((uVar8 >> 0xe & 1) == 0) {
        *(uint *)param_1 = uVar7 - 0x31;
        param_1[8] = 4;
        return 2;
      }
      return 2;
    case 0x3c:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0xc;
        param_1[0] = 6;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        return 2;
      }
      return 2;
    case 0x3e:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0xc;
        param_1[0] = 9;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        return 2;
      }
      return 2;
    case 0x3f:
      uVar6 = 2;
      if ((param_3 & 0x402) != 2) {
        return 2;
      }
LAB_00455e30:
      param_1[8] = 0x13;
      return uVar6;
    case 0x42:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0xc;
        param_1[0] = 0;
        param_1[1] = 2;
        param_1[2] = 0;
        param_1[3] = 0;
        return 2;
      }
      return 2;
    case 0x53:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0x23;
        return 2;
      }
      return 2;
    case 0x57:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0x21;
        return 2;
      }
      return 2;
    case 0x60:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0xc;
        param_1[0] = 0x40;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        return 2;
      }
      return 2;
    case 0x62:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0xc;
        param_1[0] = 0;
        param_1[1] = 1;
        param_1[2] = 0;
        param_1[3] = 0;
        return 2;
      }
      return 2;
    case 0x73:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0x22;
        return 2;
      }
      return 2;
    case 0x77:
      if ((uVar8 >> 0x13 & 1) == 0) {
        param_1[8] = 0x20;
        return 2;
      }
      return 2;
    case 0x7b:
      uVar6 = 2;
      if ((param_3 & 0x1200) != 0x200) {
        return 2;
      }
LAB_00455da8:
      param_1[8] = 0x17;
      return uVar6;
    case 0x7c:
      if ((param_3 & 0x8400) == 0) {
        param_1[8] = 10;
        return 2;
      }
      return 2;
    case 0x7d:
      uVar6 = 2;
      if ((param_3 & 0x1200) != 0x200) {
        return 2;
      }
LAB_00455ea8:
      param_1[8] = 0x18;
      return uVar6;
    }
LAB_00455ee0:
    param_1[8] = 8;
    return uVar6;
  }
  param_1[8] = 1;
  if ((int)param_2[0xd] < 2) {
    lVar4 = tpidr_el0;
    param_1[10] = bVar2 & 0x80 |
                  bVar2 & 0x1f |
                  ((*(ushort *)(*(long *)((undefined *)0x60 + lVar4) + (ulong)bVar3 * 2) & 8) != 0
                  || bVar3 == 0x5f) << 6;
  }
  else {
    iVar1 = *(int *)(param_2[2] + (long)(int)param_2[7] * 4);
    iVar5 = FUN_00462880(iVar1);
    param_1[10] = bVar2 & 0x80 | bVar2 & 0x1f | (iVar5 != 0 || iVar1 == 0x5f) << 6;
  }
  switch(bVar3) {
  case 10:
    if ((uVar8 >> 0xb & 1) == 0) {
      return 1;
    }
    goto LAB_00455ec8;
  default:
switchD_00455bbc_caseD_b:
    break;
  case 0x24:
    if (((uVar8 >> 3 & 1) == 0) && (iVar1 = (int)param_2[7] + 1, iVar1 != (int)param_2[8])) {
      *(int *)(param_2 + 7) = iVar1;
      FUN_00455ab8(auStack_10,param_2,param_3);
      *(int *)(param_2 + 7) = (int)param_2[7] + -1;
      if (1 < (byte)(local_8 - 9U)) {
        return 1;
      }
    }
    param_1[8] = 0xc;
    param_1[0] = 0x20;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    break;
  case 0x28:
    uVar6 = 1;
    if ((uVar8 >> 0xd & 1) == 0) {
      return 1;
    }
    goto LAB_00455ee0;
  case 0x29:
    uVar6 = 1;
    if ((uVar8 >> 0xd & 1) == 0) {
      return 1;
    }
    goto LAB_00455e88;
  case 0x2a:
    param_1[8] = 0xb;
    break;
  case 0x2b:
    uVar6 = 1;
    if ((param_3 & 0x402) != 0) {
      return 1;
    }
    goto LAB_00455e60;
  case 0x2e:
    param_1[8] = 5;
    break;
  case 0x3f:
    uVar6 = 1;
    if ((param_3 & 0x402) != 0) {
      return 1;
    }
    goto LAB_00455e30;
  case 0x5b:
    param_1[8] = 0x14;
    break;
  case 0x5e:
    if ((((param_3 & 0x800008) != 0) || ((int)param_2[7] == 0)) ||
       (*(char *)(param_2[1] + (long)(int)param_2[7] + -1) == '\n' && (param_3 & 0x800) != 0)) {
      param_1[8] = 0xc;
      param_1[0] = 0x10;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    break;
  case 0x7b:
    uVar6 = 1;
    if (((param_3 ^ 0xffffffffffffffff) & 0x1200) != 0) {
      return 1;
    }
    goto LAB_00455da8;
  case 0x7c:
    if ((param_3 & 0x8400) != 0x8000) goto switchD_00455bbc_caseD_b;
LAB_00455ec8:
    param_1[8] = 10;
    break;
  case 0x7d:
    uVar6 = 1;
    if (((param_3 ^ 0xffffffffffffffff) & 0x1200) != 0) {
      return 1;
    }
    goto LAB_00455ea8;
  }
  return 1;
}

