// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c707c0
// address: 0xc707c0
// body: available
// range: 0xc707c0-0xc7108b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00c707c0(long param_1,long param_2,undefined8 param_3,uint *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  long *plVar12;
  long *plVar13;
  ulong *puVar14;
  undefined8 uVar15;
  byte extraout_w1;
  uint uVar16;
  ulong extraout_x1;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  uint uVar22;
  void *local_d0;
  uint local_c8;
  void *local_c0;
  uint local_b8;
  ulong *local_b0;
  uint local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 local_90 [32];
  undefined8 *local_70;
  uint local_68;
  uint local_64;
  undefined8 local_60 [4];
  long *local_40;
  long *local_38;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  long local_20 [4];
  
  uVar17 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  uVar16 = (uint)uVar17;
  if (uVar16 < 2) {
    return '\0';
  }
  uVar21 = 1;
  do {
    uVar22 = (uint)uVar21;
    lVar8 = *(long *)(param_2 + uVar21 * 0x18 + uVar17 * -0x18);
    if (*(char *)(lVar8 + 0x10) != '\r') break;
    uVar2 = *(uint *)(lVar8 + 0x20);
    if (uVar2 < 0x41) {
      bVar4 = *(long *)(lVar8 + 0x18) == 0;
    }
    else {
      uVar6 = FUN_00fd9f6c(lVar8 + 0x18);
      bVar4 = uVar2 == uVar6;
    }
    if (!bVar4) break;
    uVar22 = uVar22 + 1;
    uVar21 = (ulong)uVar22;
  } while (uVar16 != uVar22);
  *param_4 = uVar22;
  uVar17 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  if (uVar22 == (uint)uVar17) {
    return '\0';
  }
  lVar8 = (ulong)uVar22 * 0x18;
  if (*(byte *)(*(long *)(param_2 + lVar8 + uVar17 * -0x18) + 0x10) < 0x11) {
    return '\0';
  }
  local_a0 = local_90;
  uVar21 = (lVar8 >> 3) * -0x5555555555555555;
  local_98 = 0;
  local_94 = 4;
  puVar20 = (undefined8 *)(param_2 + uVar17 * -0x18 + 0x18);
  puVar1 = puVar20 + (ulong)uVar22 * 3;
  if (uVar21 < 5) {
    uVar17 = 0;
    lVar8 = 0;
  }
  else {
    FUN_00ffe354(&local_a0,local_a0,uVar21,8);
    uVar17 = (ulong)local_98;
    lVar8 = uVar17 << 3;
  }
  puVar9 = (undefined8 *)(local_a0 + lVar8);
  if (puVar1 != puVar20) {
    do {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = *puVar20;
      }
      puVar20 = puVar20 + 3;
      puVar9 = puVar9 + 1;
    } while (puVar1 != puVar20);
    uVar17 = (ulong)local_98;
  }
  local_98 = (uint)(uVar17 + uVar21);
  lVar8 = FUN_00ed321c(*(undefined8 *)(param_2 + 0x38),local_a0,uVar17 + uVar21 & 0xffffffff);
  if ((lVar8 != 0) &&
     ((((bVar3 = *(byte *)(lVar8 + 8), (byte)(bVar3 - 1) < 6 || (bVar3 == 0xf)) ||
       (uVar16 = (uint)bVar3, (uVar16 & 0xfffffffd) == 9)) ||
      (((uVar16 - 0xd < 2 || (uVar16 == 0x10)) && (cVar5 = FUN_00f05638(lVar8,0), cVar5 != '\0')))))
     ) {
    uVar10 = *(undefined8 *)(param_1 + 0x40);
    puVar11 = (ulong *)FUN_0074a0f0(uVar10,lVar8);
    if (*param_4 + 1 == (*(uint *)(param_2 + 0x14) & 0xfffffff)) {
      uVar17 = (ulong)(*param_4 + 1);
    }
    else {
      cVar5 = FUN_00ed3574(param_2);
      if (cVar5 == '\0') goto LAB_00c70990;
      uVar17 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    local_70 = local_60;
    local_40 = local_20;
    local_60[0] = *(undefined8 *)(param_2 + uVar17 * -0x18);
    local_38 = local_20;
    local_30 = 4;
    uStack_2c = 0;
    local_28 = 0;
    local_64 = 4;
    local_68 = 1;
    local_68 = 1;
    do {
      uVar17 = (ulong)local_68;
      local_68 = local_68 - 1;
      lVar8 = FUN_00f0cba0(local_70[uVar17 - 1]);
      uVar16 = uStack_2c;
      if (local_40 == local_38) {
        plVar18 = local_40 + uStack_2c;
        if (local_40 == plVar18) {
LAB_00c70d50:
          if (local_30 <= uStack_2c) goto LAB_00c70acc;
          uStack_2c = uStack_2c + 1;
          *plVar18 = lVar8;
          uVar17 = 1;
          plVar12 = local_40 + uVar16;
          goto LAB_00c70ae0;
        }
        plVar12 = (long *)0x0;
        lVar19 = *local_40;
        plVar13 = local_40;
        while (lVar8 != lVar19) {
          if (lVar19 == -2) {
            plVar12 = plVar13;
          }
          plVar13 = plVar13 + 1;
          if (plVar18 == plVar13) {
            if (plVar12 == (long *)0x0) goto LAB_00c70d50;
            *plVar12 = lVar8;
            uVar17 = 1;
            local_28 = local_28 - 1;
            goto LAB_00c70ae0;
          }
          lVar19 = *plVar13;
        }
        uVar17 = 0;
      }
      else {
LAB_00c70acc:
        plVar12 = (long *)FUN_00ffdf30(&local_40,lVar8);
        uVar17 = (ulong)extraout_w1;
LAB_00c70ae0:
        plVar13 = plVar12;
        if (local_38 == local_40) {
          plVar18 = local_40 + uStack_2c;
        }
        else {
          plVar18 = local_38 + local_30;
        }
      }
      if ((plVar18 != plVar13) && (*plVar13 + 2U < 2)) goto switchD_00c71088_default;
LAB_00c70b0c:
      iVar7 = (int)uVar17;
      while (iVar7 != 0) {
        cVar5 = *(char *)(lVar8 + 0x10);
        if (cVar5 == 'P') {
          local_b0 = *(ulong **)(lVar8 + -0x30);
          if (local_64 <= local_68) {
            FUN_00ffe354(&local_70,local_60,0,8);
          }
          local_70[local_68] = local_b0;
          local_68 = local_68 + 1;
          local_b0 = *(ulong **)(lVar8 + -0x18);
          if (local_64 <= local_68) {
            FUN_00ffe354(&local_70,local_60,0,8);
          }
          local_70[local_68] = local_b0;
          local_68 = local_68 + 1;
          break;
        }
        if (cVar5 == 'N') {
          if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
            uVar17 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
            puVar20 = (undefined8 *)(lVar8 + uVar17 * -0x18);
          }
          else {
            puVar20 = *(undefined8 **)(lVar8 + -8);
            uVar17 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
          }
          puVar1 = puVar20 + uVar17 * 3;
          if (puVar20 != puVar1) {
            do {
              local_b0 = (ulong *)*puVar20;
              if (local_64 <= local_68) {
                FUN_00ffe354(&local_70,local_60,0,8);
              }
              puVar20 = puVar20 + 3;
              local_70[local_68] = local_b0;
              local_68 = local_68 + 1;
            } while (puVar1 != puVar20);
          }
          break;
        }
        if (cVar5 == '\x01') {
          switch(*(byte *)(lVar8 + 0x20) & 0xf) {
          case 0:
          case 1:
          case 3:
          case 5:
          case 6:
          case 7:
          case 8:
            local_b0 = *(ulong **)(lVar8 + -0x18);
            if (local_64 <= local_68) {
              FUN_00ffe354(&local_70,local_60,0,8);
            }
            local_70[local_68] = local_b0;
            local_68 = local_68 + 1;
            goto LAB_00c70b84;
          case 2:
          case 4:
          case 9:
          case 10:
            goto switchD_00c70ea8_caseD_2;
          }
switchD_00c70ea8_default:
          cVar5 = FUN_00780fb8(*(undefined8 *)(lVar8 + 0x38),0);
          if ((cVar5 != '\0') &&
             (lVar19 = *(long *)(lVar8 + -0x18), *(char *)(lVar19 + 0x10) == '\r')) {
            uVar15 = FUN_0074a0f0(uVar10,*(undefined8 *)(lVar8 + 0x38));
            FUN_00fda758(&local_c0,lVar19 + 0x18,0x80);
            local_c8 = 0x80;
            FUN_00fd8a88(&local_d0,uVar15,0);
            FUN_00fdd888(&local_b0,&local_c0,&local_d0);
            uVar16 = local_a8;
            if (local_a8 < 0x41) {
              cVar5 = puVar11 < local_b0;
            }
            else {
              iVar7 = FUN_00fd9f6c(&local_b0);
              if (uVar16 - iVar7 < 0x41) {
                cVar5 = puVar11 < (ulong *)*local_b0;
              }
              else if (local_b0 == (ulong *)0x0) goto LAB_00c70fc0;
              operator_delete__(local_b0);
            }
LAB_00c70fc0:
            if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
              operator_delete__(local_d0);
            }
            if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
              operator_delete__(local_c0);
            }
            if (cVar5 == '\0') break;
          }
switchD_00c70ea8_caseD_2:
          cVar5 = '\0';
          goto switchD_00c71088_caseD_2;
        }
        if (cVar5 == '6') goto switchD_00c70ea8_default;
        if ((cVar5 != '\x03') || (cVar5 = FUN_00ec8d54(lVar8), cVar5 != '\0'))
        goto switchD_00c70ea8_caseD_2;
        plVar13 = (long *)(ulong)(*(byte *)(lVar8 + 0x20) & 0xf);
        cVar5 = '\0';
        uVar17 = extraout_x1;
        switch(plVar13) {
        case (long *)0x0:
        case (long *)0x1:
        case (long *)0x3:
        case (long *)0x5:
        case (long *)0x6:
        case (long *)0x7:
        case (long *)0x8:
          if ((((*(byte *)(lVar8 + 0x50) >> 1 & 1) != 0) || ((*(byte *)(lVar8 + 0x50) & 1) == 0)) ||
             (puVar14 = (ulong *)FUN_0074a0f0(uVar10,*(undefined8 *)(lVar8 + 0x18)),
             puVar11 < puVar14)) goto switchD_00c70ea8_caseD_2;
          goto LAB_00c70b84;
        case (long *)0x2:
        case (long *)0x4:
        case (long *)0x9:
        case (long *)0xa:
          goto switchD_00c71088_caseD_2;
        default:
switchD_00c71088_default:
          do {
            plVar13 = plVar13 + 1;
            if (plVar13 == plVar18) goto LAB_00c70b0c;
          } while (*plVar13 + 2U < 2);
          iVar7 = (int)uVar17;
        }
      }
LAB_00c70b84:
    } while (local_68 != 0);
    cVar5 = '\x01';
switchD_00c71088_caseD_2:
    if (local_70 != local_60) {
      free(local_70);
    }
    if (local_40 != local_38) {
      free(local_38);
    }
    if (cVar5 != '\0') {
      uVar16 = *param_4 + 1;
      uVar17 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      uVar22 = (uint)uVar17;
      if (uVar16 != uVar22) {
        while( true ) {
          FUN_00e50a14(&local_40,*(undefined8 *)(param_2 + (ulong)uVar16 * 0x18 + uVar17 * -0x18),
                       *(undefined8 *)(param_1 + 0x40),0,*(undefined8 *)(param_1 + 0x28),param_3,
                       *(undefined8 *)(param_1 + 0x38),0,1);
          if ((uint)local_38 < 0x41) {
            plVar18 = local_40;
          }
          else {
            plVar18 = (long *)local_40[(uint)local_38 - 1 >> 6];
          }
          if (((ulong)plVar18 & 1L << ((uint)local_38 - 1 & 0x3f)) == 0) {
            if ((0x40 < local_28) && ((void *)CONCAT44(uStack_2c,local_30) != (void *)0x0)) {
              operator_delete__((void *)CONCAT44(uStack_2c,local_30));
            }
            if ((0x40 < (uint)local_38) && (local_40 != (long *)0x0)) {
              operator_delete__(local_40);
            }
            goto LAB_00c70990;
          }
          if ((0x40 < local_28) && ((void *)CONCAT44(uStack_2c,local_30) != (void *)0x0)) {
            operator_delete__((void *)CONCAT44(uStack_2c,local_30));
          }
          if ((0x40 < (uint)local_38) && (local_40 != (long *)0x0)) {
            operator_delete__(local_40);
          }
          uVar16 = uVar16 + 1;
          if (uVar22 == uVar16) break;
          uVar17 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
        }
      }
      goto LAB_00c70994;
    }
  }
LAB_00c70990:
  cVar5 = '\0';
LAB_00c70994:
  if (local_a0 == local_90) {
    return cVar5;
  }
  free(local_a0);
  return cVar5;
}

