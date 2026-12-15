// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: thunk_FUN_00d9e78c
// address: 0xd9f0c4
// body: available
// range: 0xd9f0c4-0xd9f0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * thunk_FUN_00d9e78c(long param_1,long *param_2,long param_3,undefined8 *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uStack_40;
  undefined8 *puStack_38;
  uint uStack_30;
  undefined8 *puStack_28;
  uint uStack_20;
  undefined8 *puStack_18;
  undefined8 *puStack_10;
  undefined8 **ppuStack_8;
  
  lVar17 = *(long *)*param_2;
  if (*(char *)(lVar17 + 8) == '\x10') {
    lVar17 = **(long **)(lVar17 + 0x10);
  }
  uVar14 = *(uint *)(lVar17 + 8) >> 8;
  if (param_3 == 1) {
    return (long *)*param_2;
  }
  plVar9 = param_2 + 1;
  uVar5 = FUN_00ed321c(param_1,plVar9,param_3 + -1);
  puVar6 = (undefined8 *)FUN_00f09308(uVar5,uVar14);
  plVar15 = (long *)*param_2;
  lVar17 = *plVar15;
  if ((*(char *)(lVar17 + 8) == '\x10') ||
     (lVar17 = *(long *)param_2[1], *(char *)(lVar17 + 8) == '\x10')) {
    puVar6 = (undefined8 *)FUN_00f08c08(puVar6,*(undefined4 *)(lVar17 + 0x20));
    plVar15 = (long *)*param_2;
  }
  if ((char)plVar15[2] == '\t') {
    plVar9 = (long *)FUN_00e939c8(puVar6);
    return plVar9;
  }
  if (param_3 == 2) {
    cVar2 = FUN_00d969d4(param_2[1]);
    if ((cVar2 != '\0') && (puVar6 == *(undefined8 **)*param_2)) {
      return (long *)*param_2;
    }
    bVar1 = *(byte *)(param_1 + 8);
    if (((((byte)(bVar1 - 1) < 6) || (bVar1 == 0xf)) ||
        (uVar13 = (uint)bVar1, (uVar13 & 0xfffffffd) == 9)) ||
       (((uVar13 - 0xd < 2 || (uVar13 == 0x10)) && (cVar2 = FUN_00f05638(param_1,0), cVar2 != '\0'))
       )) {
      uVar18 = *param_4;
      lVar17 = FUN_005c7e10(uVar18,param_1);
      uVar7 = FUN_00ea1a00(uVar18,param_1);
      uVar7 = uVar7 & 0xffffffff;
      uVar10 = 0;
      if (uVar7 != 0) {
        uVar10 = ((uVar7 - 1) + (lVar17 + 7U >> 3)) / uVar7;
      }
      lVar17 = uVar10 * uVar7;
      puVar11 = puVar6;
      if (lVar17 == 0) {
        if (puVar6 == *(undefined8 **)*param_2) {
          return (long *)*param_2;
        }
        iVar3 = FUN_00f04d88(*(undefined8 *)param_2[1]);
        iVar4 = FUN_00e9f57c(*param_4,uVar14);
        if (iVar3 == iVar4 * 8) goto LAB_00d9ed04;
      }
      else {
        iVar3 = FUN_00f04d88(*(undefined8 *)param_2[1]);
        iVar4 = FUN_00e9f57c(*param_4,uVar14);
        if (iVar3 == iVar4 * 8) {
          if (lVar17 == 1) {
            puStack_10 = (undefined8 *)*param_2;
            puStack_18 = &uStack_40;
            puStack_28 = puVar6;
            cVar2 = FUN_00d9cbf0(&puStack_18,param_2[1]);
            puVar11 = puStack_28;
            if (cVar2 != '\0') {
              plVar15 = (long *)FUN_002272c8(&puStack_28,uStack_40);
              puVar11 = puStack_28;
              if (plVar15 != (long *)0x0) {
                return plVar15;
              }
            }
          }
LAB_00d9ed04:
          puStack_28 = puVar11;
          puStack_10 = (undefined8 *)*param_2;
          ppuStack_8 = &puStack_38;
          puStack_18 = &uStack_40;
          cVar2 = FUN_00d9e1e8(&puStack_18,param_2[1]);
          if (((cVar2 != '\0') && (1L << ((ulong)puStack_38 & 0x3f) == lVar17)) &&
             (plVar15 = (long *)FUN_002272c8(&puStack_28,uStack_40), plVar15 != (long *)0x0)) {
            return plVar15;
          }
          puStack_10 = (undefined8 *)*param_2;
          puStack_18 = &uStack_40;
          ppuStack_8 = (undefined8 **)lVar17;
          cVar2 = FUN_00d9e4bc(&puStack_18,param_2[1]);
          if ((cVar2 != '\0') &&
             (plVar15 = (long *)FUN_002272c8(&puStack_28,uStack_40), plVar15 != (long *)0x0)) {
            return plVar15;
          }
        }
      }
    }
  }
  uVar18 = *param_4;
  lVar17 = FUN_005c7e10(uVar18,uVar5);
  uVar7 = FUN_00ea1a00(uVar18,uVar5);
  uVar7 = uVar7 & 0xffffffff;
  uVar10 = 0;
  if (uVar7 != 0) {
    uVar10 = ((uVar7 - 1) + (lVar17 + 7U >> 3)) / uVar7;
  }
  if (uVar10 * uVar7 == 1) {
    lVar17 = (param_3 + -2) * 8 >> 5;
    plVar15 = plVar9;
    if (0 < lVar17) {
      do {
        cVar2 = FUN_00d969d4(*plVar15);
        if (cVar2 == '\0') goto LAB_00d9ea84;
        cVar2 = FUN_00d969d4(plVar15[1]);
        if (cVar2 == '\0') {
          plVar15 = plVar15 + 1;
          goto LAB_00d9ea84;
        }
        cVar2 = FUN_00d969d4(plVar15[2]);
        if (cVar2 == '\0') {
          plVar15 = plVar15 + 2;
          goto LAB_00d9ea84;
        }
        cVar2 = FUN_00d969d4(plVar15[3]);
        if (cVar2 == '\0') {
          plVar15 = plVar15 + 3;
          goto LAB_00d9ea84;
        }
        plVar15 = plVar15 + 4;
      } while (param_2 + lVar17 * 4 + 1 != plVar15);
    }
    lVar17 = (long)(plVar9 + param_3 + -2) - (long)plVar15 >> 3;
    if (lVar17 == 2) {
LAB_00d9f03c:
      cVar2 = FUN_00d969d4(*plVar15);
      if (cVar2 != '\0') {
        plVar15 = plVar15 + 1;
LAB_00d9eea0:
        cVar2 = FUN_00d969d4(*plVar15);
        if (cVar2 != '\0') goto LAB_00d9ea8c;
      }
LAB_00d9ea84:
      if (plVar9 + param_3 + -2 != plVar15) goto LAB_00d9e880;
    }
    else {
      if (lVar17 == 3) {
        cVar2 = FUN_00d969d4(*plVar15);
        if (cVar2 != '\0') {
          plVar15 = plVar15 + 1;
          goto LAB_00d9f03c;
        }
        goto LAB_00d9ea84;
      }
      if (lVar17 == 1) goto LAB_00d9eea0;
    }
LAB_00d9ea8c:
    lVar17 = *(long *)*param_2;
    if (*(char *)(lVar17 + 8) == '\x10') {
      lVar17 = **(long **)(lVar17 + 0x10);
    }
    iVar3 = FUN_00e9f57c(*param_4,*(uint *)(lVar17 + 8) >> 8);
    uVar14 = iVar3 * 8;
    uVar10 = FUN_005c7e10(*param_4,*(undefined8 *)param_2[param_3 + -1]);
    if (uVar10 == uVar14) {
      uStack_30 = uVar14;
      if (uVar14 < 0x41) {
        puStack_38 = (undefined8 *)0x0;
      }
      else {
        FUN_00fd8a88(&puStack_38,0,0);
      }
      puVar11 = (undefined8 *)FUN_00f0d914(*param_2,*param_4,&puStack_38);
      lVar17 = param_2[param_3 + -1];
      puStack_10 = puVar11;
      if (*(char *)(lVar17 + 0x10) == '&') {
        cVar2 = FUN_00d969d4(*(undefined8 *)(lVar17 + -0x30));
        if (cVar2 != '\0') {
          lVar17 = *(long *)(lVar17 + -0x18);
          bVar1 = *(byte *)(lVar17 + 0x10);
          if (bVar1 < 0x18) {
            if (bVar1 != 5) goto LAB_00d9ef08;
            uVar14 = (uint)*(ushort *)(lVar17 + 0x12);
          }
          else {
            uVar14 = bVar1 - 0x18;
          }
          if (uVar14 == 0x2e) {
            if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
              puVar12 = (undefined8 *)
                        (lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18);
            }
            else {
              puVar12 = *(undefined8 **)(lVar17 + -8);
            }
            if (puVar11 == (undefined8 *)*puVar12) goto LAB_00d9f008;
          }
        }
LAB_00d9ef08:
        lVar17 = param_2[param_3 + -1];
      }
      else if (((*(char *)(lVar17 + 0x10) == '\x05') && (*(short *)(lVar17 + 0x12) == 0xe)) &&
              (lVar16 = *(long *)(lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18),
              lVar16 != 0)) {
        cVar2 = FUN_00e8e9b0(lVar16);
        if ((cVar2 == '\0') && (cVar2 = FUN_00c191a8(&puStack_28,lVar16), cVar2 == '\0'))
        goto LAB_00d9ef08;
        cVar2 = FUN_00d9e16c(&puStack_10,
                             *(undefined8 *)
                              (lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18 + 0x18
                              ));
        if (cVar2 != '\0') {
LAB_00d9f008:
          uVar5 = FUN_00e954ac(*puVar6,&puStack_38);
          plVar9 = (long *)FUN_00e9a978(uVar5,puVar6,0);
          goto LAB_00d9ebec;
        }
        lVar17 = param_2[param_3 + -1];
      }
      puStack_18 = puVar11;
      cVar2 = FUN_00d9ccd0(&puStack_18,lVar17);
      if (cVar2 != '\0') {
        uVar5 = *puVar6;
        uStack_20 = uStack_30;
        if (uStack_30 < 0x41) {
          puStack_28 = puStack_38;
        }
        else {
          FUN_00fd8bd8(&puStack_28,&puStack_38);
        }
        FUN_00fd91b4(&puStack_28,1);
        puStack_10 = (undefined8 *)CONCAT44(puStack_10._4_4_,uStack_20);
        puStack_18 = puStack_28;
        uStack_20 = 0;
        uVar5 = FUN_00e954ac(uVar5,&puStack_18);
        if ((0x40 < (uint)puStack_10) && (puStack_18 != (undefined8 *)0x0)) {
          operator_delete__(puStack_18);
        }
        if ((0x40 < uStack_20) && (puStack_28 != (undefined8 *)0x0)) {
          operator_delete__(puStack_28);
        }
        plVar9 = (long *)FUN_00e9a978(uVar5,puVar6,0);
LAB_00d9ebec:
        if (uStack_30 < 0x41) {
          return plVar9;
        }
        if (puStack_38 == (undefined8 *)0x0) {
          return plVar9;
        }
        operator_delete__(puStack_38);
        return plVar9;
      }
      if ((0x40 < uStack_30) && (puStack_38 != (undefined8 *)0x0)) {
        operator_delete__(puStack_38);
      }
    }
  }
LAB_00d9e880:
  lVar17 = param_3 * 8 >> 5;
  plVar15 = param_2;
  if (lVar17 < 1) {
LAB_00d9e934:
    lVar17 = (long)(param_2 + param_3) - (long)plVar15 >> 3;
    if (lVar17 == 2) {
LAB_00d9edcc:
      if (0x10 < *(byte *)(*plVar15 + 0x10)) goto LAB_00d9e9d8;
      plVar15 = plVar15 + 1;
    }
    else {
      if (lVar17 == 3) {
        if (0x10 < *(byte *)(*plVar15 + 0x10)) goto LAB_00d9e9d8;
        plVar15 = plVar15 + 1;
        goto LAB_00d9edcc;
      }
      if (lVar17 != 1) goto LAB_00d9e964;
    }
    if (*(byte *)(*plVar15 + 0x10) < 0x11) goto LAB_00d9e964;
  }
  else if (*(byte *)(*param_2 + 0x10) < 0x11) {
    if (*(byte *)(param_2[1] + 0x10) < 0x11) {
      plVar15 = param_2 + 2;
      if ((*(byte *)(param_2[2] + 0x10) < 0x11) &&
         (plVar15 = param_2 + 3, *(byte *)(param_2[3] + 0x10) < 0x11)) {
        plVar8 = param_2;
        while( true ) {
          plVar15 = plVar8 + 4;
          if (plVar15 == param_2 + lVar17 * 4) break;
          if (0x10 < *(byte *)(plVar8[4] + 0x10)) goto LAB_00d9e9d8;
          if (0x10 < *(byte *)(plVar8[5] + 0x10)) {
            plVar15 = plVar8 + 5;
            goto LAB_00d9e9d8;
          }
          if (0x10 < *(byte *)(plVar8[6] + 0x10)) {
            plVar15 = plVar8 + 6;
            goto LAB_00d9e9d8;
          }
          if (0x10 < *(byte *)(plVar8[7] + 0x10)) {
            plVar15 = plVar8 + 7;
            goto LAB_00d9e9d8;
          }
          plVar8 = plVar15;
        }
        goto LAB_00d9e934;
      }
    }
    else {
      plVar15 = plVar9;
    }
  }
LAB_00d9e9d8:
  if (param_2 + param_3 != plVar15) {
    return (long *)0x0;
  }
LAB_00d9e964:
  puStack_18._0_5_ = (uint5)(uint)puStack_18;
  plVar15 = (long *)FUN_00e9b3a8(param_1,*param_2,plVar9,param_3 + -1,0,&puStack_18,0);
  plVar9 = (long *)FUN_00d82e4c(plVar15,*param_4,0);
  if (plVar9 == (long *)0x0) {
    plVar9 = plVar15;
  }
  return plVar9;
}

