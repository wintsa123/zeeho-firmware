// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005c0720
// address: 0x5c0720
// body: available
// range: 0x5c0720-0x5c0cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_005c0720(undefined8 param_1,long *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  int *piVar8;
  long lVar9;
  undefined8 *puVar10;
  size_t __size;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  puVar10 = (undefined8 *)param_2[6];
  lVar11 = param_2[7];
  if (puVar10 == (undefined8 *)0x0) {
    param_2[0x19] = param_2[0x19] + 200;
    lVar12 = param_2[0xf];
    lVar4 = (lVar12 + 7U & 0xfffffffffffffff8) - lVar12;
    if ((ulong)(param_2[0x10] - lVar12) < lVar4 + 200U) {
      uVar13 = *(uint *)(param_2 + 0x12);
      __size = 0x40000000000;
      if (uVar13 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
      }
      pcVar6 = malloc(__size);
      if (pcVar6 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar13 = *(uint *)(param_2 + 0x12);
      }
      local_18 = pcVar6;
      if (*(uint *)((long)param_2 + 0x94) <= uVar13) {
        FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
        uVar13 = *(uint *)(param_2 + 0x12);
      }
      puVar10 = (undefined8 *)((ulong)(pcVar6 + 7) & 0xfffffffffffffff8);
      *(char **)(param_2[0x11] + (ulong)uVar13 * 8) = local_18;
      *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
      param_2[0x10] = (long)(pcVar6 + __size);
      param_2[0xf] = (long)(puVar10 + 0x19);
    }
    else {
      puVar10 = (undefined8 *)(lVar12 + lVar4);
      param_2[0xf] = (long)(puVar10 + 0x19);
    }
    if (puVar10 != (undefined8 *)0x0) {
      puVar10[1] = param_2;
      *puVar10 = &PTR_LAB_01362fc0;
      lVar12 = *param_2;
      puVar14 = *(undefined8 **)(lVar12 + 0x28);
      local_30 = puVar14;
      local_28 = FUN_00ed90f4(*puVar14);
      local_7 = 1;
      local_18 = "module_metadata";
      local_8 = 3;
      lVar4 = FUN_00efdacc(puVar14,&local_18);
      if (lVar4 == 0) {
        local_20 = 0;
LAB_005c0bc0:
        auVar15 = FUN_00f0c9c8(lVar12);
        if ((auVar15._8_8_ < 7) || (iVar3 = memcmp(auVar15._0_8_,"__entry",7), iVar3 != 0)) {
          uVar2 = 0xb;
        }
        else {
          uVar2 = 7;
        }
      }
      else {
        lVar4 = FUN_00ef12dc(lVar4,0);
        local_20 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
        if (local_20 == 0) goto LAB_005c0bc0;
        FUN_00ec4f80(lVar12);
        FUN_00ed90f4();
        lVar4 = FUN_00efcee8(lVar12,"function_metadata",0x11);
        if ((((lVar4 == 0) ||
             (lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10),
             lVar4 == 0)) || (lVar4 = *(long *)(lVar4 + 0x78), lVar4 == 0)) ||
           ((uVar2 = 0xb, *(char *)(lVar4 + 0x18) == '\0' &&
            (uVar2 = 10, *(char *)(lVar4 + 0x19) == '\0')))) {
          if ((local_20 != 0) && (*(long *)(local_20 + 0x10) == 0)) {
            FUN_005bccd8(&local_18,&local_30);
            if ((local_18._4_1_ != '\0') && (((int)local_18 == 3 || ((int)local_18 == 5)))) {
              uVar2 = 0;
              goto LAB_005c0a50;
            }
          }
          lVar4 = local_20;
          uVar2 = FUN_005bbd70(local_20);
          switch(uVar2) {
          case 0:
            uVar2 = 1;
            break;
          case 1:
            uVar2 = 2;
            break;
          case 2:
            uVar2 = 8;
            if (*(char *)(*(long *)(lVar4 + 0x58) + 2) != '\0') {
              uVar2 = 9;
            }
            break;
          case 3:
            uVar2 = 6;
            break;
          case 4:
            uVar2 = 4;
            break;
          case 5:
            uVar2 = 5;
            break;
          case 6:
            uVar2 = 3;
            break;
          default:
            uVar2 = FUN_005bc00c(lVar12);
          }
        }
      }
LAB_005c0a50:
      *(undefined4 *)(puVar10 + 2) = uVar2;
      puVar14 = *(undefined8 **)(*param_2 + 0x28);
      puVar10[3] = puVar14;
      uVar7 = FUN_00ed90f4(*puVar14);
      puVar10[4] = uVar7;
      local_7 = 1;
      local_18 = "module_metadata";
      local_8 = 3;
      lVar4 = FUN_00efdacc(puVar14,&local_18);
      if (lVar4 == 0) {
        uVar7 = 0;
      }
      else {
        lVar4 = FUN_00ef12dc(lVar4,0);
        uVar7 = *(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
      }
      puVar10[5] = uVar7;
      lVar4 = *param_2;
      puVar10[6] = lVar4;
      FUN_00ec4f80(lVar4);
      uVar7 = FUN_00ed90f4();
      puVar10[7] = uVar7;
      lVar4 = FUN_00efcee8(lVar4,"function_metadata",0x11);
      if (lVar4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
      }
      puVar10[8] = uVar7;
      *(undefined1 *)(puVar10 + 9) = 0;
      *(undefined4 *)((long)puVar10 + 0x4c) = 0;
      *(undefined4 *)(puVar10 + 10) = 0;
      *(undefined4 *)((long)puVar10 + 0x54) = 0;
      uVar2 = FUN_00710e4c(puVar10,param_2);
      *(undefined4 *)(puVar10 + 0xb) = uVar2;
      *(undefined4 *)(puVar10 + 0xc) = 2;
      *(undefined4 *)(puVar10 + 0xe) = 0;
      puVar10[0x10] = puVar10 + 0xe;
      puVar10[0x11] = puVar10 + 0xe;
      *puVar10 = &PTR_FUN_01363020;
      puVar10[0x16] = puVar10 + 0x14;
      puVar10[0x17] = puVar10 + 0x14;
      puVar10[0xf] = 0;
      puVar10[0x12] = 0;
      *(undefined4 *)(puVar10 + 0x14) = 0;
      puVar10[0x15] = 0;
      puVar10[0x18] = 0;
      uVar2 = 8;
      if (*(char *)(param_2[2] + 0x188) != '\0') {
        uVar2 = 4;
      }
      *(undefined4 *)((long)puVar10 + 0x5c) = uVar2;
    }
    param_2[6] = (long)puVar10;
  }
  lVar4 = puVar10[5];
  if (((lVar4 == 0) || (*(long *)(lVar4 + 0x10) != 0)) ||
     ((((piVar8 = *(int **)(lVar4 + 0x18), piVar8 == (int *)0x0 &&
        (((piVar8 = *(int **)(lVar4 + 0x20), piVar8 == (int *)0x0 &&
          (piVar8 = *(int **)(lVar4 + 0x28), piVar8 == (int *)0x0)) &&
         (piVar8 = *(int **)(lVar4 + 0x30), piVar8 == (int *)0x0)))) &&
       ((piVar8 = *(int **)(lVar4 + 0x38), piVar8 == (int *)0x0 &&
        (piVar8 = *(int **)(lVar4 + 0x40), piVar8 == (int *)0x0)))) || (*piVar8 != 7)))) {
LAB_005c0754:
    iVar3 = *(int *)(puVar10 + 2);
    if (iVar3 == 2) {
      lVar12 = *param_2;
      local_18 = (char *)((ulong)local_18 & 0xffffffffffffff00);
      lVar4 = *(long *)(lVar12 + 0x28);
      for (lVar11 = *(long *)(lVar4 + 0x20); lVar11 != lVar4 + 0x18; lVar11 = *(long *)(lVar11 + 8))
      {
        if (lVar11 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x5c085c);
          (*pcVar1)();
        }
        iVar3 = *(int *)(lVar11 + -0x14);
        if ((iVar3 != 0) && ((iVar3 == 0x52d || (iVar3 == 0x659)))) {
          for (lVar9 = *(long *)(lVar11 + -0x30); lVar9 != 0; lVar9 = *(long *)(lVar9 + 8)) {
            lVar5 = FUN_00f0b6b8(lVar9);
            if (lVar12 == *(long *)(*(long *)(lVar5 + 0x28) + 0x38)) {
              if ((char)local_18 != '\0') {
                return 1;
              }
              local_18 = (char *)CONCAT71(local_18._1_7_,1);
            }
          }
        }
      }
      goto LAB_005c0770;
    }
  }
  else if (*(long *)(lVar4 + 0x58) == 0) {
    iVar3 = *(int *)(puVar10 + 2);
  }
  else {
    if (*(char *)(*(long *)(lVar4 + 0x58) + 3) != '\0') goto LAB_005c0754;
    iVar3 = *(int *)(puVar10 + 2);
  }
  if ((((iVar3 - 7U & 0xfffffffb) == 0) || (iVar3 == 0)) && (*(char *)(lVar11 + 0x41) != '\0')) {
    return 1;
  }
LAB_005c0770:
  return *(int *)(puVar10 + 2) != 8 & ((&DAT_01280c34)[(long)*(int *)(puVar10 + 2) * 0x18] ^ 1);
}

