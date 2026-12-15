// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_001a5868
// address: 0x1a5868
// body: available
// range: 0x1a5868-0x1a63f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_001a5868(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  long *plVar11;
  int *piVar12;
  undefined8 uVar13;
  long lVar14;
  ushort uVar15;
  long lVar16;
  undefined **ppuVar17;
  ulong uVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  char *pcVar23;
  int *local_8;
  
  pbVar21 = *(byte **)(param_1 + 0x18);
  iVar10 = FUN_001a3d70(pbVar21);
  if (iVar10 != 0) {
    plVar11 = (long *)FUN_001a66d0(param_1,&local_8,0);
    if (plVar11 == (long *)0x0) {
      return (int *)0x0;
    }
    if (**(char **)(param_1 + 0x18) == 'F') {
      piVar12 = (int *)FUN_001a69d8();
      *plVar11 = (long)piVar12;
    }
    else {
      piVar12 = (int *)FUN_001a5868(param_1);
      *plVar11 = (long)piVar12;
    }
    if (piVar12 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar12 - 0x1fU < 2) {
      lVar16 = *(long *)(piVar12 + 2);
      *(int **)(piVar12 + 2) = local_8;
      local_8 = (int *)*plVar11;
      *plVar11 = lVar16;
    }
    if (local_8 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar10 = *(int *)(param_1 + 0x38);
    if (iVar10 < *(int *)(param_1 + 0x3c)) {
      *(int **)(*(long *)(param_1 + 0x30) + (long)iVar10 * 8) = local_8;
      *(int *)(param_1 + 0x38) = iVar10 + 1;
      return local_8;
    }
    return (int *)0x0;
  }
  switch((uint)*pbVar21) {
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4e:
  case 0x5a:
    local_8 = (int *)FUN_001a52d0(param_1);
    break;
  default:
    goto switchD_001a58c0_caseD_3a;
  case 0x41:
    pbVar22 = pbVar21 + 1;
    *(byte **)(param_1 + 0x18) = pbVar22;
    if (pbVar21[1] == 0x5f) {
      lVar16 = 0;
    }
    else {
      pbVar19 = pbVar22;
      if ((byte)(pbVar21[1] - 0x30) < 10) {
        while( true ) {
          pbVar21 = pbVar19 + 1;
          *(byte **)(param_1 + 0x18) = pbVar21;
          if (9 < (byte)(pbVar19[1] - 0x30)) break;
          pbVar19 = pbVar21;
        }
        iVar10 = *(int *)(param_1 + 0x28);
        iVar20 = (int)pbVar21 - (int)pbVar22;
        if (*(int *)(param_1 + 0x2c) <= iVar10) {
          return (int *)0x0;
        }
        lVar14 = *(long *)(param_1 + 0x20);
        lVar16 = lVar14 + (long)iVar10 * 0x18;
        *(undefined4 *)(lVar16 + 4) = 0;
        *(int *)(param_1 + 0x28) = iVar10 + 1;
        if (iVar20 == 0) {
          return (int *)0x0;
        }
        *(undefined4 *)(lVar16 + 4) = 0;
        *(undefined4 *)(lVar14 + (long)iVar10 * 0x18) = 0;
        *(byte **)(lVar16 + 8) = pbVar22;
        *(int *)(lVar16 + 0x10) = iVar20;
        bVar6 = pbVar19[1];
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x54) = 1;
        lVar16 = FUN_001a4a28(param_1);
        *(undefined4 *)(param_1 + 0x54) = uVar2;
        if (lVar16 == 0) {
          return (int *)0x0;
        }
        pbVar21 = *(byte **)(param_1 + 0x18);
        bVar6 = *pbVar21;
      }
      pbVar22 = pbVar21;
      if (bVar6 != 0x5f) {
        return (int *)0x0;
      }
    }
    *(byte **)(param_1 + 0x18) = pbVar22 + 1;
    uVar13 = FUN_001a5868(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x2a,lVar16,uVar13);
    break;
  case 0x43:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    uVar13 = FUN_001a5868(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x25,uVar13,0);
    break;
  case 0x44:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    if (pbVar21[1] == 0) {
      return (int *)0x0;
    }
    *(byte **)(param_1 + 0x18) = pbVar21 + 2;
    bVar6 = pbVar21[1];
    if (bVar6 == 0x66) {
      iVar10 = *(int *)(param_1 + 0x28);
      if (iVar10 < *(int *)(param_1 + 0x2c)) {
        iVar20 = iVar10 + 1;
        lVar16 = (long)iVar10 * 0x18;
        lVar14 = *(long *)(param_1 + 0x20);
        ppuVar17 = &PTR_s_decimal32_002b0a88;
        iVar10 = *(int *)(param_1 + 0x50) + 9;
        piVar12 = (int *)(lVar14 + lVar16);
        goto LAB_001a6110;
      }
      goto LAB_001a5e08;
    }
    if (bVar6 < 0x67) {
      if (bVar6 == 0x61) {
        iVar10 = *(int *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x2c) <= iVar10) {
          return (int *)0x0;
        }
        lVar16 = *(long *)(param_1 + 0x20);
        *(int *)(param_1 + 0x28) = iVar10 + 1;
        iVar20 = 4;
        pcVar23 = "auto";
LAB_001a5e68:
        piVar12 = (int *)(lVar16 + (long)iVar10 * 0x18);
        piVar12[1] = 0;
        *(undefined4 *)(lVar16 + (long)iVar10 * 0x18) = 0;
        *(char **)(piVar12 + 2) = pcVar23;
        piVar12[4] = iVar20;
        return piVar12;
      }
      if (0x61 < bVar6) {
        if (bVar6 == 100) {
          iVar10 = *(int *)(param_1 + 0x28);
          if (iVar10 < *(int *)(param_1 + 0x2c)) {
            iVar20 = iVar10 + 1;
            lVar16 = (long)iVar10 * 0x18;
            lVar14 = *(long *)(param_1 + 0x20);
            ppuVar17 = &PTR_s_decimal64_002b0aa8;
            iVar10 = *(int *)(param_1 + 0x50) + 9;
            piVar12 = (int *)(lVar14 + lVar16);
            goto LAB_001a6110;
          }
        }
        else {
          if (bVar6 < 0x65) {
            if (bVar6 != 99) {
              return (int *)0x0;
            }
            iVar10 = *(int *)(param_1 + 0x28);
            if (*(int *)(param_1 + 0x2c) <= iVar10) {
              return (int *)0x0;
            }
            lVar16 = *(long *)(param_1 + 0x20);
            *(int *)(param_1 + 0x28) = iVar10 + 1;
            pcVar23 = "decltype(auto)";
            iVar20 = 0xe;
            goto LAB_001a5e68;
          }
          iVar10 = *(int *)(param_1 + 0x28);
          if (iVar10 < *(int *)(param_1 + 0x2c)) {
            iVar20 = iVar10 + 1;
            lVar16 = (long)iVar10 * 0x18;
            lVar14 = *(long *)(param_1 + 0x20);
            ppuVar17 = &PTR_s_decimal128_002b0ac8;
            iVar10 = *(int *)(param_1 + 0x50) + 10;
            piVar12 = (int *)(lVar14 + lVar16);
            goto LAB_001a6110;
          }
        }
        goto LAB_001a5e08;
      }
      if (bVar6 == 0x46) {
        iVar10 = *(int *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x2c) <= iVar10) {
          _GLIBCXX_3_4_4 = 0;
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0x1a61d4);
          (*pcVar9)();
        }
        lVar16 = *(long *)(param_1 + 0x20);
        local_8 = (int *)(lVar16 + (long)iVar10 * 0x18);
        local_8[1] = 0;
        *(int *)(param_1 + 0x28) = iVar10 + 1;
        *(undefined4 *)(lVar16 + (long)iVar10 * 0x18) = 0x2c;
        bVar6 = pbVar21[2];
        *(ushort *)(local_8 + 4) = (ushort)((byte)(bVar6 - 0x30) < 10);
        if ((byte)(bVar6 - 0x30) < 10) {
          FUN_001a3650(param_1 + 0x18);
        }
        piVar12 = local_8;
        uVar13 = FUN_001a5868(param_1);
        *(undefined8 *)(piVar12 + 2) = uVar13;
        if (*(long *)(local_8 + 2) == 0) {
          return (int *)0x0;
        }
        FUN_001a3650(param_1 + 0x18);
        pcVar23 = *(char **)(param_1 + 0x18);
        uVar15 = 0;
        if (*pcVar23 != '\0') {
          *(char **)(param_1 + 0x18) = pcVar23 + 1;
          uVar15 = (ushort)(*pcVar23 == 's');
        }
        *(ushort *)((long)local_8 + 0x12) = uVar15;
        return local_8;
      }
      if (bVar6 != 0x54) {
        return (int *)0x0;
      }
LAB_001a62ec:
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 1;
      uVar13 = FUN_001a4a28(param_1);
      *(undefined4 *)(param_1 + 0x54) = uVar2;
      local_8 = (int *)FUN_001a33c0(param_1,0x42,uVar13,0);
      if (local_8 == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar23 = *(char **)(param_1 + 0x18);
      if (*pcVar23 == '\0') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar23 + 1;
      if (*pcVar23 != 'E') {
        return (int *)0x0;
      }
      goto LAB_001a599c;
    }
    if (bVar6 == 0x70) {
      uVar13 = FUN_001a5868(param_1);
      local_8 = (int *)FUN_001a33c0(param_1,0x4a,uVar13,0);
    }
    else {
      if (bVar6 < 0x71) {
        if (bVar6 == 0x69) {
          iVar10 = *(int *)(param_1 + 0x28);
          if (iVar10 < *(int *)(param_1 + 0x2c)) {
            iVar20 = iVar10 + 1;
            lVar16 = (long)iVar10 * 0x18;
            lVar14 = *(long *)(param_1 + 0x20);
            ppuVar17 = &PTR_s_char32_t_002b0b28;
            iVar10 = *(int *)(param_1 + 0x50) + 8;
            piVar12 = (int *)(lVar14 + lVar16);
LAB_001a6110:
            piVar12[1] = 0;
            *(int *)(param_1 + 0x28) = iVar20;
            *(undefined4 *)(lVar14 + lVar16) = 0x27;
            *(undefined ***)(piVar12 + 2) = ppuVar17;
            *(int *)(param_1 + 0x50) = iVar10;
            return piVar12;
          }
        }
        else if (bVar6 == 0x6e) {
          iVar10 = *(int *)(param_1 + 0x28);
          if (iVar10 < *(int *)(param_1 + 0x2c)) {
            iVar20 = iVar10 + 1;
            lVar16 = (long)iVar10 * 0x18;
            lVar14 = *(long *)(param_1 + 0x20);
            ppuVar17 = &PTR_s_decltype_nullptr__002b0b48;
            iVar10 = *(int *)(param_1 + 0x50) + 0x11;
            piVar12 = (int *)(lVar14 + lVar16);
            goto LAB_001a6110;
          }
        }
        else {
          if (bVar6 != 0x68) {
            return (int *)0x0;
          }
          iVar10 = *(int *)(param_1 + 0x28);
          if (iVar10 < *(int *)(param_1 + 0x2c)) {
            lVar16 = (long)iVar10 * 0x18;
            lVar14 = *(long *)(param_1 + 0x20);
            ppuVar17 = &PTR_DAT_002b0ae8;
            iVar20 = *(int *)(param_1 + 0x50) + 4;
            piVar12 = (int *)(lVar14 + lVar16);
            goto LAB_001a5be0;
          }
        }
        goto LAB_001a5e08;
      }
      if (bVar6 == 0x74) goto LAB_001a62ec;
      if (bVar6 != 0x76) {
        if (bVar6 != 0x73) {
          return (int *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x28);
        if (iVar10 < *(int *)(param_1 + 0x2c)) {
          lVar16 = (long)iVar10 * 0x18;
          lVar14 = *(long *)(param_1 + 0x20);
          ppuVar17 = &PTR_s_char16_t_002b0b08;
          iVar20 = *(int *)(param_1 + 0x50) + 8;
          piVar12 = (int *)(lVar14 + lVar16);
LAB_001a5be0:
          piVar12[1] = 0;
          *(int *)(param_1 + 0x28) = iVar10 + 1;
          *(undefined4 *)(lVar14 + lVar16) = 0x27;
          *(undefined ***)(piVar12 + 2) = ppuVar17;
          *(int *)(param_1 + 0x50) = iVar20;
          return piVar12;
        }
        goto LAB_001a5e08;
      }
      if (pbVar21[2] == 0x5f) {
        uVar2 = *(undefined4 *)(param_1 + 0x54);
        *(byte **)(param_1 + 0x18) = pbVar21 + 3;
        *(undefined4 *)(param_1 + 0x54) = 1;
        lVar16 = FUN_001a4a28(param_1);
        *(undefined4 *)(param_1 + 0x54) = uVar2;
      }
      else {
        lVar16 = FUN_001a36f0(param_1);
      }
      if (lVar16 == 0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0x18) != '_') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
      uVar13 = FUN_001a5868(param_1);
      local_8 = (int *)FUN_001a33c0(param_1,0x2d,lVar16,uVar13);
    }
    break;
  case 0x46:
    local_8 = (int *)FUN_001a69d8(param_1);
    break;
  case 0x47:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    uVar13 = FUN_001a5868(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x26,uVar13,0);
    break;
  case 0x4d:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    lVar16 = FUN_001a5868(param_1);
    if (lVar16 == 0) {
      return (int *)0x0;
    }
    lVar14 = FUN_001a5868(param_1);
    if (lVar14 == 0) {
      return (int *)0x0;
    }
    local_8 = (int *)FUN_001a33c0(param_1,0x2b,lVar16,lVar14);
    break;
  case 0x4f:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    uVar13 = FUN_001a5868(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x24,uVar13,0);
    break;
  case 0x50:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    uVar13 = FUN_001a5868(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x22,uVar13,0);
    break;
  case 0x52:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    uVar13 = FUN_001a5868(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x23,uVar13,0);
    break;
  case 0x53:
    bVar6 = pbVar21[1];
    if ((bVar6 == 0x5f || (byte)(bVar6 - 0x30) < 10) || ((byte)(bVar6 + 0xbf) < 0x1a)) {
      piVar12 = (int *)FUN_001a3a48(param_1,0);
      if (**(char **)(param_1 + 0x18) != 'I') {
        return piVar12;
      }
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
      local_8 = piVar12;
      uVar13 = FUN_001a5160(param_1);
      local_8 = (int *)FUN_001a33c0(param_1,4,piVar12,uVar13);
      break;
    }
    local_8 = (int *)FUN_001a52d0(param_1);
    if (local_8 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*local_8 == 0x18) {
      return local_8;
    }
    goto LAB_001a599c;
  case 0x54:
    piVar12 = (int *)FUN_001a37d0(param_1);
    pcVar23 = *(char **)(param_1 + 0x18);
    local_8 = piVar12;
    if (*pcVar23 == 'I') {
      if (*(int *)(param_1 + 0x58) == 0) {
        if (piVar12 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x38);
        if (*(int *)(param_1 + 0x3c) <= iVar10) {
          return (int *)0x0;
        }
        uVar13 = 0;
        *(int **)(*(long *)(param_1 + 0x30) + (long)iVar10 * 8) = piVar12;
        *(int *)(param_1 + 0x38) = iVar10 + 1;
        cVar7 = *pcVar23;
        if ((byte)(cVar7 + 0xb7U) < 2) {
          *(char **)(param_1 + 0x18) = pcVar23 + 1;
          uVar13 = FUN_001a5160(param_1,cVar7 + 0xb7U,piVar12,0);
        }
        local_8 = (int *)FUN_001a33c0(param_1,4,piVar12,uVar13);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x38);
        uVar3 = *(undefined4 *)(param_1 + 0x40);
        uVar4 = *(undefined4 *)(param_1 + 0x50);
        *(char **)(param_1 + 0x18) = pcVar23 + 1;
        uVar5 = *(undefined4 *)(param_1 + 0x28);
        uVar13 = FUN_001a5160(param_1);
        if (**(char **)(param_1 + 0x18) == 'I') {
          if (local_8 == (int *)0x0) {
            return (int *)0x0;
          }
          iVar10 = *(int *)(param_1 + 0x38);
          if (*(int *)(param_1 + 0x3c) <= iVar10) {
            return (int *)0x0;
          }
          *(int **)(*(long *)(param_1 + 0x30) + (long)iVar10 * 8) = local_8;
          *(int *)(param_1 + 0x38) = iVar10 + 1;
          local_8 = (int *)FUN_001a33c0(param_1,4,local_8,uVar13);
        }
        else {
          *(char **)(param_1 + 0x18) = pcVar23;
          *(undefined4 *)(param_1 + 0x28) = uVar5;
          *(undefined4 *)(param_1 + 0x38) = uVar2;
          *(undefined4 *)(param_1 + 0x40) = uVar3;
          *(undefined4 *)(param_1 + 0x50) = uVar4;
        }
      }
    }
    break;
  case 0x55:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    piVar12 = (int *)FUN_001a3860(param_1);
    local_8 = piVar12;
    if (**(char **)(param_1 + 0x18) == 'I') {
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
      uVar13 = FUN_001a5160(param_1);
      local_8 = (int *)FUN_001a33c0(param_1,4,piVar12,uVar13);
    }
    uVar13 = FUN_001a5868(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x21,uVar13,local_8);
    break;
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x73:
  case 0x74:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    uVar8 = *pbVar21 - 0x61;
    iVar10 = *(int *)(param_1 + 0x28);
    uVar18 = -(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar8 << 5;
    if (iVar10 < *(int *)(param_1 + 0x2c)) {
      lVar16 = *(long *)(param_1 + 0x20);
      iVar20 = *(int *)(&DAT_002b0750 + uVar18);
      iVar1 = *(int *)(param_1 + 0x50);
      piVar12 = (int *)(lVar16 + (long)iVar10 * 0x18);
      piVar12[1] = 0;
      *(int *)(param_1 + 0x28) = iVar10 + 1;
      *(undefined4 *)(lVar16 + (long)iVar10 * 0x18) = 0x27;
      *(undefined **)(piVar12 + 2) = &UNK_002b0748 + uVar18;
      *(byte **)(param_1 + 0x18) = pbVar21 + 1;
      *(int *)(param_1 + 0x50) = iVar1 + iVar20;
      return piVar12;
    }
LAB_001a5e08:
    local_8 = (int *)0x0;
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0x1a5e18);
    (*pcVar9)();
  case 0x75:
    *(byte **)(param_1 + 0x18) = pbVar21 + 1;
    uVar13 = FUN_001a3860(param_1);
    local_8 = (int *)FUN_001a33c0(param_1,0x28,uVar13,0);
  }
  if (local_8 != (int *)0x0) {
LAB_001a599c:
    iVar10 = *(int *)(param_1 + 0x38);
    if (iVar10 < *(int *)(param_1 + 0x3c)) {
      *(int **)(*(long *)(param_1 + 0x30) + (long)iVar10 * 8) = local_8;
      *(int *)(param_1 + 0x38) = iVar10 + 1;
      return local_8;
    }
  }
switchD_001a58c0_caseD_3a:
  return (int *)0x0;
}

