// 功能：功能未能确认；可见对 iswalnum 的调用。
// rea decompile_all
// name: FUN_001ab620
// address: 0x1ab620
// body: available
// range: 0x1ab620-0x1abc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ab620(byte *param_1,long *param_2,ulong param_3)

{
  int iVar1;
  wint_t wVar2;
  byte bVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  byte bVar8;
  wint_t *pwVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_10 [8];
  char local_8;
  
  iVar6 = (int)param_2[7];
  if ((int)param_2[9] <= iVar6) {
    param_1[8] = 2;
    return 0;
  }
  lVar14 = (long)iVar6;
  lVar13 = param_2[1];
  bVar8 = param_1[10];
  bVar3 = *(byte *)(lVar13 + iVar6);
  param_1[10] = bVar8 & 0x9f;
  *param_1 = bVar3;
  iVar5 = (int)param_2[0xd];
  uVar12 = (uint)param_3;
  if (iVar5 < 2) {
    if (bVar3 == 0x5c) goto LAB_001ab7ac;
    puVar4 = PTR_00246dc8;
    lVar10 = tpidr_el0;
    param_1[8] = 1;
    param_1[10] = bVar8 & 0x80 |
                  bVar8 & 0x1f |
                  (bVar3 == 0x5f ||
                  (*(ushort *)(*(long *)(puVar4 + lVar10) + (ulong)bVar3 * 2) & 8) != 0) << 6;
LAB_001ab738:
    if (bVar3 == 0x2e) {
      bVar8 = 5;
      uVar7 = 1;
      goto LAB_001ab8a0;
    }
    if (bVar3 < 0x2f) {
      if (bVar3 == 0x28) {
        uVar7 = 1;
        if ((uVar12 >> 0xd & 1) == 0) {
          return 1;
        }
        bVar8 = 8;
        goto LAB_001ab8a0;
      }
      if (0x28 < bVar3) {
        if (bVar3 == 0x2a) {
          bVar8 = 0xb;
          uVar7 = 1;
        }
        else if (bVar3 < 0x2a) {
          uVar7 = 1;
          if ((uVar12 >> 0xd & 1) == 0) {
            return 1;
          }
          bVar8 = 9;
        }
        else {
          if (bVar3 != 0x2b) {
            return 1;
          }
          uVar7 = 1;
          if ((param_3 & 0x402) != 0) {
            return 1;
          }
          bVar8 = 0x12;
        }
        goto LAB_001ab8a0;
      }
      if (bVar3 != 10) {
        if (bVar3 != 0x24) {
          return 1;
        }
        if (((uVar12 >> 3 & 1) == 0) && (iVar6 + 1 != (int)param_2[8])) {
          *(int *)(param_2 + 7) = iVar6 + 1;
          FUN_001ab620(auStack_10,param_2,param_3);
          *(int *)(param_2 + 7) = (int)param_2[7] + -1;
          if (1 < (byte)(local_8 - 9U)) {
            return 1;
          }
        }
        param_1[0] = 0x20;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[8] = 0xc;
        return 1;
      }
      if ((uVar12 >> 0xb & 1) == 0) {
        return 1;
      }
LAB_001ab8e8:
      bVar8 = 10;
      uVar7 = 1;
      goto LAB_001ab8a0;
    }
    if (bVar3 == 0x5e) {
      if (((param_3 & 0x800008) == 0 && iVar6 != 0) &&
         ((param_3 & 0x800) == 0 || *(char *)(lVar13 + lVar14 + -1) != '\n')) {
        return 1;
      }
      param_1[0] = 0x10;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[8] = 0xc;
      return 1;
    }
    if (bVar3 < 0x5f) {
      if (bVar3 == 0x3f) {
        uVar7 = 1;
        if ((param_3 & 0x402) != 0) {
          return 1;
        }
        bVar8 = 0x13;
      }
      else {
        bVar8 = 0x14;
        uVar7 = 1;
        if (bVar3 != 0x5b) {
          return 1;
        }
      }
      goto LAB_001ab8a0;
    }
    if (bVar3 == 0x7c) {
      if ((param_3 & 0x8400) != 0x8000) {
        return 1;
      }
      goto LAB_001ab8e8;
    }
    if (bVar3 == 0x7d) {
      uVar7 = 1;
      if (((param_3 ^ 0xffffffffffffffff) & 0x1200) != 0) {
        return 1;
      }
      bVar8 = 0x18;
      goto LAB_001ab8a0;
    }
    if (bVar3 != 0x7b) {
      return 1;
    }
    uVar7 = 1;
    if (((param_3 ^ 0xffffffffffffffff) & 0x1200) != 0) {
      return 1;
    }
LAB_001ab9ac:
    bVar8 = 0x17;
    goto LAB_001ab8a0;
  }
  if (iVar6 == *(int *)((long)param_2 + 0x2c)) {
    if (bVar3 != 0x5c) {
      lVar10 = param_2[2];
      param_1[8] = 1;
      pwVar9 = (wint_t *)(lVar10 + lVar14 * 4);
      goto LAB_001ab6b8;
    }
  }
  else {
    pwVar9 = (wint_t *)(param_2[2] + lVar14 * 4);
    if (*(int *)(param_2[2] + lVar14 * 4) == -1) {
      param_1[8] = 1;
      param_1[10] = bVar8 & 0x9f | 0x20;
      return 1;
    }
    if (bVar3 != 0x5c) {
      param_1[8] = 1;
LAB_001ab6b8:
      wVar2 = *pwVar9;
      iVar5 = iswalnum(wVar2);
      param_1[10] = bVar8 & 0x80 | bVar8 & 0x1f | (wVar2 == 0x5f || iVar5 != 0) << 6;
      goto LAB_001ab738;
    }
  }
LAB_001ab7ac:
  iVar1 = iVar6 + 1;
  if ((int)param_2[8] <= iVar1) {
    bVar8 = 0x24;
    uVar7 = 1;
    goto LAB_001ab8a0;
  }
  if (*(char *)((long)param_2 + 99) == '\0') {
LAB_001ab7c4:
    uVar11 = (ulong)*(byte *)(lVar13 + iVar1);
LAB_001ab7c8:
    *param_1 = (byte)uVar11;
    param_1[8] = 1;
    if (1 < iVar5) {
      pwVar9 = (wint_t *)(param_2[2] + (long)iVar1 * 4);
      goto LAB_001ab7e4;
    }
    puVar4 = PTR_00246dc8;
    lVar13 = tpidr_el0;
    param_1[10] = bVar8 & 0x80 |
                  bVar8 & 0x1f |
                  ((int)uVar11 == 0x5f ||
                  (*(ushort *)(*(long *)(puVar4 + lVar13) + uVar11 * 2) & 8) != 0) << 6;
  }
  else {
    if ((iVar5 < 2) ||
       ((pwVar9 = (wint_t *)(param_2[2] + (long)iVar1 * 4),
        *(int *)(param_2[2] + (long)iVar1 * 4) != -1 &&
        ((*(int *)((long)param_2 + 0x2c) == iVar6 + 2 || (pwVar9[1] != 0xffffffff)))))) {
      if (*(char *)((long)param_2 + 100) == '\0') {
        uVar11 = (ulong)*(byte *)(*param_2 + (long)(iVar1 + (int)param_2[5]));
      }
      else {
        bVar3 = *(byte *)(*param_2 +
                         (long)((int)param_2[5] + *(int *)(param_2[3] + (long)iVar1 * 4)));
        uVar11 = (ulong)bVar3;
        if ((char)bVar3 < '\0') goto LAB_001ab7c4;
      }
      goto LAB_001ab7c8;
    }
    uVar11 = (ulong)*(byte *)(lVar13 + iVar1);
    *param_1 = *(byte *)(lVar13 + iVar1);
    param_1[8] = 1;
LAB_001ab7e4:
    wVar2 = *pwVar9;
    iVar6 = iswalnum(wVar2);
    param_1[10] = bVar8 & 0x80 | bVar8 & 0x1f | (wVar2 == 0x5f || iVar6 != 0) << 6;
  }
  switch((int)uVar11) {
  case 0x27:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    bVar8 = 0xc;
    param_1[0] = 0x80;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    break;
  case 0x28:
    uVar7 = 2;
    if ((uVar12 >> 0xd & 1) != 0) {
      return 2;
    }
    bVar8 = 8;
    break;
  case 0x29:
    uVar7 = 2;
    if ((uVar12 >> 0xd & 1) != 0) {
      return 2;
    }
    bVar8 = 9;
    break;
  default:
    return 2;
  case 0x2b:
    uVar7 = 2;
    if ((param_3 & 0x402) != 2) {
      return 2;
    }
    bVar8 = 0x12;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar7 = 2;
    if ((uVar12 >> 0xe & 1) != 0) {
      return 2;
    }
    bVar8 = 4;
    *(int *)param_1 = (int)uVar11 + -0x31;
    break;
  case 0x3c:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    bVar8 = 0xc;
    param_1[0] = 6;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    break;
  case 0x3e:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    bVar8 = 0xc;
    param_1[0] = 9;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    break;
  case 0x3f:
    uVar7 = 2;
    if ((param_3 & 0x402) != 2) {
      return 2;
    }
    bVar8 = 0x13;
    break;
  case 0x42:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    bVar8 = 0xc;
    param_1[0] = 0;
    param_1[1] = 2;
    param_1[2] = 0;
    param_1[3] = 0;
    break;
  case 0x53:
    bVar8 = 0x23;
    goto joined_r0x001aba0c;
  case 0x57:
    bVar8 = 0x21;
joined_r0x001aba0c:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    break;
  case 0x60:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    bVar8 = 0xc;
    param_1[0] = 0x40;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    break;
  case 0x62:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    bVar8 = 0xc;
    param_1[0] = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    param_1[3] = 0;
    break;
  case 0x73:
    bVar8 = 0x22;
    goto joined_r0x001ab9bc;
  case 0x77:
    bVar8 = 0x20;
joined_r0x001ab9bc:
    uVar7 = 2;
    if ((uVar12 >> 0x13 & 1) != 0) {
      return 2;
    }
    break;
  case 0x7b:
    uVar7 = 2;
    if ((param_3 & 0x1200) != 0x200) {
      return 2;
    }
    goto LAB_001ab9ac;
  case 0x7c:
    uVar7 = 2;
    if ((param_3 & 0x8400) != 0) {
      return 2;
    }
    bVar8 = 10;
    break;
  case 0x7d:
    uVar7 = 2;
    if ((param_3 & 0x1200) != 0x200) {
      return 2;
    }
    bVar8 = 0x18;
  }
LAB_001ab8a0:
  param_1[8] = bVar8;
  return uVar7;
}

