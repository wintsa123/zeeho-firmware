// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1210 处的操作。
// rea decompile_all
// name: FUN_00971034
// address: 0x971034
// body: available
// range: 0x971034-0x9715ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00971034(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 *param_6)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *local_e8;
  long *local_a8;
  long local_a0;
  undefined8 *local_98;
  ulong local_90;
  undefined8 local_88 [17];
  
  if ((*(int *)(param_1 + 0xeb8) != 0) && (*(char *)(param_1 + 0x1210) != '\0')) {
    return;
  }
  lVar11 = param_1 + 0xe80;
  local_90 = 0;
  local_98 = param_6;
  cVar2 = FUN_0096cccc(lVar11,&local_98,&local_a8);
  if (cVar2 != '\0') {
    FUN_00980240(param_2,param_5,local_a8[1]);
    return;
  }
  uVar3 = *(uint *)(param_1 + 0xe90);
  iVar9 = *(int *)(param_1 + 0xe88) + 1;
  if ((uint)(iVar9 * 4) < uVar3 * 3) {
    plVar12 = local_a8;
    if ((uVar3 - *(int *)(param_1 + 0xe8c)) - iVar9 <= uVar3 >> 3) goto LAB_009715ac;
  }
  else {
    uVar3 = uVar3 * 2;
LAB_009715ac:
    FUN_00970b24(lVar11,uVar3);
    FUN_0096cccc(lVar11,&local_98,&local_a8);
    iVar9 = *(int *)(param_1 + 0xe88) + 1;
    plVar12 = local_a8;
  }
  *(int *)(param_1 + 0xe88) = iVar9;
  if (*plVar12 != -8) {
    *(int *)(param_1 + 0xe8c) = *(int *)(param_1 + 0xe8c) + -1;
  }
  *plVar12 = (long)local_98;
  plVar12[1] = local_90;
  lVar11 = param_1 + 0xca0;
  iVar9 = *(int *)(param_1 + 0xeb8);
  *(undefined1 *)(param_1 + 0x1210) = 0;
  uVar4 = FUN_00969f74(param_1,param_2);
  uVar8 = *(undefined8 *)(param_1 + 8);
  puVar5 = operator_new(0x170);
  FUN_0097d2f8(puVar5,param_2,uVar8,param_1,lVar11,uVar4);
  uVar3 = *(uint *)(param_1 + 0xeb8);
  if (*(uint *)(param_1 + 0xebc) <= uVar3) {
    FUN_0096c060(param_1 + 0xeb0,0);
    uVar3 = *(uint *)(param_1 + 0xeb8);
  }
  lVar6 = *(long *)(param_1 + 0xeb0) + (ulong)uVar3 * 0x10;
  if (lVar6 == 0) {
    local_e8 = puVar5;
  }
  else {
    *(undefined8 **)(*(long *)(param_1 + 0xeb0) + (ulong)uVar3 * 0x10) = puVar5;
    *(undefined8 **)(lVar6 + 8) = param_6;
    local_e8 = (undefined8 *)0x0;
    uVar3 = *(uint *)(param_1 + 0xeb8);
  }
  *(uint *)(param_1 + 0xeb8) = uVar3 + 1;
  local_98 = (undefined8 *)CONCAT53(local_98._3_5_,0x10000);
  local_98 = (undefined8 *)CONCAT62(local_98._2_6_,5);
  FUN_0097e9e0(puVar5,puVar5 + 2,0x13,&local_98,*(undefined2 *)(*(long *)(param_2 + 0x50) + 0x18));
  FUN_00ff3f68(&local_98);
  FUN_00ff40b0(&local_98,param_3,param_4);
  FUN_00ff41c8(&local_98,&local_a8);
  puVar5[0x29] = local_a0;
  plVar12[1] = local_a0;
  if (*(char *)(param_1 + 0xedd) == '\0') {
    if (*(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c0) < 5) {
      lVar6 = FUN_0095077c();
      uVar4 = FUN_00f8a92c(lVar6 + 8,".debug_types",local_a0);
    }
    else {
      lVar6 = FUN_0095077c();
      uVar4 = FUN_00f8a92c(lVar6 + 8,".debug_info",local_a0);
    }
    puVar5[7] = uVar4;
    FUN_009a11d8(param_2,puVar5 + 1);
  }
  else if (*(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c0) < 5) {
    lVar6 = FUN_0095077c();
    puVar5[7] = *(undefined8 *)(lVar6 + 0xe0);
  }
  else {
    lVar6 = FUN_0095077c();
    puVar5[7] = *(undefined8 *)(lVar6 + 0xd8);
  }
  if ((*(char *)(param_1 + 0xede) != '\0') && (*(char *)(param_1 + 0xedd) == '\0')) {
    FUN_00980598(puVar5);
  }
  uVar4 = FUN_00985060(puVar5,param_6);
  puVar5[0x2a] = uVar4;
  if (iVar9 == 0) {
    local_98 = local_88;
    local_90 = 0x100000000;
    uVar3 = 0;
    if (*(int *)(param_1 + 0xeb8) != 0) {
      FUN_00970d54(&local_98,param_1 + 0xeb0);
      uVar3 = *(uint *)(param_1 + 0xeb8);
    }
    puVar14 = *(undefined8 **)(param_1 + 0xeb0);
    puVar5 = puVar14 + (ulong)uVar3 * 2;
    while (puVar14 != puVar5) {
      while( true ) {
        puVar5 = puVar5 + -2;
        puVar15 = (undefined8 *)*puVar5;
        if (puVar15 == (undefined8 *)0x0) break;
        *puVar15 = &PTR_LAB_01384dc0;
        FUN_0097d3fc(puVar15);
        operator_delete(puVar15);
        if (puVar14 == puVar5) goto LAB_00971364;
      }
    }
LAB_00971364:
    *(undefined4 *)(param_1 + 0xeb8) = 0;
    if (*(char *)(param_1 + 0x1210) != '\0') {
      for (puVar5 = local_98; puVar5 != local_98 + (local_90 & 0xffffffff) * 2; puVar5 = puVar5 + 2)
      {
        uVar10 = puVar5[1];
        lVar11 = *(long *)(param_1 + 0xe80);
        if (*(int *)(param_1 + 0xe90) != 0) {
          uVar3 = *(int *)(param_1 + 0xe90) - 1;
          uVar7 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar3);
          lVar6 = uVar7 * 0x10;
          if (uVar10 == *(ulong *)(lVar11 + lVar6)) {
LAB_009713c8:
            *(undefined8 *)(lVar11 + lVar6) = 0xfffffffffffffff0;
            *(int *)(param_1 + 0xe88) = *(int *)(param_1 + 0xe88) + -1;
            *(int *)(param_1 + 0xe8c) = *(int *)(param_1 + 0xe8c) + 1;
          }
          else if (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar1 = (int)uVar7 + iVar9;
              iVar9 = iVar9 + 1;
              uVar7 = (ulong)(uVar1 & uVar3);
              lVar6 = uVar7 * 0x10;
              if (uVar10 == *(ulong *)(lVar11 + lVar6)) goto LAB_009713c8;
            } while (*(ulong *)(lVar11 + lVar6) != 0xfffffffffffffff8);
          }
        }
      }
      FUN_009845ac(param_2,param_5,param_6);
      puVar14 = local_98;
      puVar5 = local_98 + (local_90 & 0xffffffff) * 2;
      while (puVar14 != puVar5) {
        puVar5 = puVar5 + -2;
        puVar15 = (undefined8 *)*puVar5;
        if (puVar15 != (undefined8 *)0x0) {
          *puVar15 = &PTR_LAB_01384dc0;
          FUN_0097d3fc(puVar15);
          operator_delete(puVar15);
        }
      }
      if (local_98 != local_88) {
        free(local_98);
      }
      goto LAB_0097145c;
    }
    puVar5 = local_98 + (local_90 & 0xffffffff) * 2;
    puVar14 = local_98;
    if (local_98 == puVar5) {
      puVar5 = local_98;
    }
    else {
      do {
        FUN_0097a91c(lVar11,*puVar14);
        puVar13 = puVar14 + 2;
        FUN_0097a7e4(lVar11,*puVar14,*(undefined1 *)(param_1 + 0xedd));
        puVar15 = local_98;
        puVar14 = puVar13;
      } while (puVar5 != puVar13);
      puVar5 = local_98 + (local_90 & 0xffffffff) * 2;
      if (puVar5 != local_98) {
        do {
          puVar5 = puVar5 + -2;
          puVar14 = (undefined8 *)*puVar5;
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = &PTR_LAB_01384dc0;
            FUN_0097d3fc(puVar14);
            operator_delete(puVar14);
          }
        } while (puVar15 != puVar5);
        puVar5 = local_98;
      }
    }
    if (puVar5 != local_88) {
      free(puVar5);
    }
  }
  FUN_00980240(param_2,param_5,local_a0);
LAB_0097145c:
  if (local_e8 != (undefined8 *)0x0) {
    *local_e8 = &PTR_LAB_01384dc0;
    FUN_0097d3fc();
    operator_delete(local_e8);
  }
  return;
}

