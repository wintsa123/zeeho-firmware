// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c193b0
// address: 0xc193b0
// body: available
// range: 0xc193b0-0xc19acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c193b0(long param_1,undefined8 *param_2,ulong *param_3,byte *param_4)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if ((*(byte *)(param_2 + 2) < 0x11) &&
     ((cVar2 = FUN_00e8e9b0(param_2), cVar2 != '\0' ||
      (cVar2 = FUN_00c191a8(&local_10,param_2), cVar2 != '\0')))) {
LAB_00c193f4:
    *param_4 = 1;
    return param_2;
  }
  uVar12 = (uint)param_3[1];
  puVar15 = param_2;
  if (uVar12 < 0x41) {
    pvVar8 = (void *)*param_3;
    if (pvVar8 == (void *)0x1) goto LAB_00c193f4;
    if (pvVar8 == (void *)0x0) {
      return (undefined8 *)0x0;
    }
    if (((long)pvVar8 - 1U & (ulong)pvVar8) == 0) {
      cVar2 = *(char *)(param_2 + 2);
      uVar7 = 0x3f - (int)LZCOUNT(pvVar8);
      goto joined_r0x00c194b8;
    }
    cVar2 = *(char *)(param_2 + 2);
    if (cVar2 != '\r') goto LAB_00c19468;
    lVar14 = 0;
    puVar9 = (undefined8 *)0x0;
    local_18 = uVar12;
    goto LAB_00c1964c;
  }
  iVar6 = FUN_00fd9f6c(param_3);
  if ((uVar12 - iVar6 < 0x41) && (*(long *)*param_3 == 1)) goto LAB_00c193f4;
  uVar7 = FUN_00fd9f6c(param_3);
  if (uVar7 == uVar12) {
    return (undefined8 *)0x0;
  }
  iVar6 = FUN_00fda1f4(param_3);
  if (iVar6 != 1) {
    cVar2 = *(char *)(param_2 + 2);
    if (cVar2 != '\r') {
LAB_00c19468:
      uVar7 = 0xffffffff;
      goto LAB_00c194bc;
    }
    lVar14 = 0;
    puVar9 = (undefined8 *)0x0;
    local_18 = uVar12;
    goto LAB_00c199b8;
  }
  cVar2 = *(char *)(param_2 + 2);
  uVar7 = (uVar12 - 1) - uVar7;
joined_r0x00c194b8:
  if (cVar2 != '\r') {
LAB_00c194bc:
    lVar14 = 0;
    bVar4 = 0;
    puVar10 = (undefined8 *)0x0;
    do {
      puVar9 = puVar15;
      if ((byte)(cVar2 - 0x24U) < 0x12) {
        if (cVar2 != '(') {
          if (((cVar2 != '0') || ((int)uVar7 < 1)) || (*(char *)(puVar9[-3] + 0x10) != '\r'))
          goto LAB_00c194fc;
          bVar3 = FUN_00ecdef4(puVar9);
          *param_4 = bVar3;
          if (bVar3 < bVar4) {
            return (undefined8 *)0x0;
          }
          lVar11 = puVar9[-3];
          puVar15 = (undefined8 *)puVar9[-6];
          uVar12 = (uint)param_3[1];
          uVar13 = (ulong)uVar12;
          uVar1 = *(uint *)(lVar11 + 0x20);
          if (uVar1 < 0x41) {
            if (*(ulong *)(lVar11 + 0x18) < uVar13) {
              uVar13 = *(ulong *)(lVar11 + 0x18);
            }
            uVar12 = (uint)uVar13;
          }
          else {
            iVar6 = FUN_00fd9f6c(lVar11 + 0x18);
            if (uVar1 - iVar6 < 0x41) {
              if (**(ulong **)(lVar11 + 0x18) < uVar13) {
                uVar13 = **(ulong **)(lVar11 + 0x18);
              }
              uVar12 = (uint)uVar13;
            }
          }
          if (uVar7 == uVar12) goto LAB_00c196c8;
          if ((int)uVar12 < (int)uVar7) {
            return (undefined8 *)0x0;
          }
          if (puVar9[1] == 0) {
            return (undefined8 *)0x0;
          }
          if (*(long *)(puVar9[1] + 8) != 0) {
            return (undefined8 *)0x0;
          }
          lVar14 = 0x18;
          puVar15 = (undefined8 *)FUN_00e985c8(*puVar9,(long)(int)(uVar12 - uVar7),0);
          cVar2 = FUN_00c1202c();
          if (cVar2 != '\0') goto LAB_00c198fc;
          goto LAB_00c196e4;
        }
        bVar3 = FUN_00ecdef4(puVar9);
        *param_4 = bVar3;
        if (bVar3 < bVar4) {
          return (undefined8 *)0x0;
        }
        lVar11 = puVar9[-3];
        puVar15 = (undefined8 *)puVar9[-6];
        if (*(char *)(lVar11 + 0x10) == '\r') {
          if (*(uint *)(lVar11 + 0x20) < 0x41) {
            cVar2 = *(ulong *)(lVar11 + 0x18) == *param_3;
          }
          else {
            cVar2 = FUN_00fd9568(lVar11 + 0x18,param_3);
          }
          if (cVar2 != '\0') goto LAB_00c196c8;
          if (puVar9[1] == 0) {
            return (undefined8 *)0x0;
          }
          if (*(long *)(puVar9[1] + 8) != 0) {
            return (undefined8 *)0x0;
          }
          lVar11 = 0x18;
          lVar14 = 1;
        }
        else {
          if (puVar9[1] == 0) {
            return (undefined8 *)0x0;
          }
          if (*(long *)(puVar9[1] + 8) != 0) {
            return (undefined8 *)0x0;
          }
          lVar11 = 0;
          lVar14 = 0;
        }
      }
      else {
LAB_00c194fc:
        if (puVar9[1] == 0) {
          return (undefined8 *)0x0;
        }
        if (*(long *)(puVar9[1] + 8) != 0) {
          return (undefined8 *)0x0;
        }
        if (0xc < (byte)(cVar2 - 0x3dU)) {
          return (undefined8 *)0x0;
        }
        if (cVar2 == '?') {
          uVar5 = FUN_00f04b50(*(undefined8 *)puVar9[-3]);
          FUN_00fda330(&local_20,param_3,uVar5);
          FUN_00fda408(&local_10,&local_20,(int)param_3[1]);
          if (local_8 < 0x41) {
            bVar4 = local_10 != (void *)*param_3;
          }
          else {
            bVar4 = FUN_00fd9568(&local_10,param_3);
            bVar4 = bVar4 ^ 1;
            if (local_10 != (void *)0x0) {
              operator_delete__(local_10);
            }
          }
          if (bVar4 != 0) goto LAB_00c195e8;
          if (((uint)param_3[1] < 0x41) && (local_18 < 0x41)) {
            *(uint *)(param_3 + 1) = local_18;
            *param_3 = 0xffffffffffffffffU >> (-local_18 & 0x3f) & (ulong)local_20;
          }
          else {
            FUN_00fd8db0(param_3,&local_20);
            if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
          }
          lVar11 = 0;
          lVar14 = 0;
          bVar4 = 1;
        }
        else {
          if (cVar2 != '=') {
            return (undefined8 *)0x0;
          }
          if (bVar4 != 0) {
            return (undefined8 *)0x0;
          }
          uVar5 = FUN_00f04b50(*(undefined8 *)puVar9[-3]);
          FUN_00fda408(&local_10,param_3,uVar5);
          if ((0x40 < (uint)param_3[1]) && ((void *)*param_3 != (void *)0x0)) {
            operator_delete__((void *)*param_3);
          }
          lVar14 = 0;
          bVar4 = 0;
          *param_3 = (ulong)local_10;
          *(uint *)(param_3 + 1) = local_8;
          iVar6 = FUN_00f04b50(*puVar9);
          lVar11 = 0;
          if (uVar7 + 1 == iVar6) {
            uVar7 = 0xffffffff;
          }
        }
      }
      if ((*(byte *)((long)puVar9 + 0x17) >> 6 & 1) == 0) {
        puVar15 = *(undefined8 **)
                   ((long)puVar9 +
                   lVar11 + ((ulong)*(uint *)((long)puVar9 + 0x14) & 0xfffffff) * -0x18);
        cVar2 = *(char *)(puVar15 + 2);
      }
      else {
        puVar15 = *(undefined8 **)(puVar9[-1] + lVar11);
        cVar2 = *(char *)(puVar15 + 2);
      }
      if (cVar2 == '\r') goto LAB_00c19638;
      puVar10 = puVar9;
    } while( true );
  }
  lVar14 = 0;
  puVar9 = (undefined8 *)0x0;
  local_18 = uVar12;
  if (uVar12 < 0x41) goto LAB_00c19648;
LAB_00c199b8:
  FUN_00fd8bd8(&local_20,param_3);
  local_8 = (uint)param_3[1];
  if (local_8 < 0x41) {
    pvVar8 = (void *)*param_3;
    goto LAB_00c19658;
  }
  FUN_00fd8bd8(&local_10,param_3);
  puVar10 = puVar9;
LAB_00c19660:
  FUN_00fdc41c(puVar15 + 3,param_3,&local_20,&local_10);
  uVar12 = local_8;
  if (local_8 < 0x41) {
    if (local_10 != (void *)0x0) goto LAB_00c195e8;
  }
  else {
    uVar7 = FUN_00fd9f6c(&local_10);
    if (uVar12 != uVar7) {
      if (local_10 != (void *)0x0) {
        operator_delete__(local_10);
      }
LAB_00c195e8:
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      return (undefined8 *)0x0;
    }
  }
  puVar15 = (undefined8 *)FUN_00e9919c(*puVar15,&local_20);
  *param_4 = 1;
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
LAB_00c196c8:
  cVar2 = FUN_00c1202c(puVar15);
  if (cVar2 == '\0') {
    if (puVar10 != (undefined8 *)0x0) {
      lVar14 = lVar14 * 0x18;
      puVar9 = puVar10;
LAB_00c196e4:
      if ((*(byte *)((long)puVar9 + 0x17) >> 6 & 1) == 0) {
        puVar10 = puVar9 + ((ulong)*(uint *)((long)puVar9 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar10 = (undefined8 *)puVar9[-1];
      }
      FUN_00780f44((long)puVar10 + lVar14,puVar15);
      FUN_00c16ffc(*(undefined8 *)(param_1 + 8),puVar9);
      while( true ) {
        if (*(byte *)(puVar9 + 2) - 0x24 < 0x12) {
          bVar3 = FUN_00ecdef4(puVar9);
          bVar4 = bVar3 & *param_4;
          *param_4 = bVar4;
          if (bVar3 != bVar4) {
            FUN_00ecdea4(puVar9,bVar4);
            FUN_00c16ffc(*(undefined8 *)(param_1 + 8),puVar9);
          }
        }
        else if (*(byte *)(puVar9 + 2) == 0x3d) {
          *param_4 = 0;
        }
        if (param_2 == puVar9) break;
        puVar9 = (undefined8 *)FUN_00f0b6b8(puVar9[1]);
      }
      puVar15 = param_2;
    }
  }
  else {
LAB_00c198fc:
    *param_4 = 1;
  }
  return puVar15;
LAB_00c19638:
  local_18 = (uint)param_3[1];
  if (0x40 < local_18) goto LAB_00c199b8;
LAB_00c19648:
  pvVar8 = (void *)*param_3;
LAB_00c1964c:
  local_20 = pvVar8;
  local_8 = local_18;
LAB_00c19658:
  puVar10 = puVar9;
  local_10 = pvVar8;
  goto LAB_00c19660;
}

