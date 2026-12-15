// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00e1582c
// address: 0xe1582c
// body: available
// range: 0xe1582c-0xe15aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1582c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x87 < lVar4) {
    if (param_3 != 0) {
      puVar11 = param_2;
LAB_00e1586c:
      plVar6 = (long *)param_1[1];
      param_3 = param_3 + -1;
      uVar9 = param_1[lVar4 >> 4];
      cVar1 = FUN_00e15150(plVar6,uVar9);
      uVar12 = puVar11[-1];
      if (cVar1 == '\0') {
        cVar1 = FUN_00e15150(plVar6,uVar12);
        if (cVar1 == '\0') {
          cVar1 = FUN_00e15150(uVar9,uVar12);
          if (cVar1 != '\0') goto LAB_00e158bc;
          goto LAB_00e15a14;
        }
      }
      else {
        cVar1 = FUN_00e15150(uVar9,uVar12);
        if (cVar1 != '\0') {
LAB_00e15a14:
          uVar12 = *param_1;
          *param_1 = uVar9;
          param_1[lVar4 >> 4] = uVar12;
          plVar6 = (long *)*param_1;
          goto LAB_00e158cc;
        }
        cVar1 = FUN_00e15150(plVar6,uVar12);
        if (cVar1 != '\0') {
LAB_00e158bc:
          uVar9 = *param_1;
          *param_1 = uVar12;
          puVar11[-1] = uVar9;
          plVar6 = (long *)*param_1;
          goto LAB_00e158cc;
        }
      }
      param_1[1] = *param_1;
      *param_1 = plVar6;
LAB_00e158cc:
      lVar4 = *plVar6;
      puVar5 = puVar11;
      param_2 = param_1 + 1;
      if (*(char *)(lVar4 + 8) == '\v') goto LAB_00e1592c;
      do {
        plVar6 = (long *)*param_2;
        do {
          puVar5 = puVar5 + -1;
          plVar7 = (long *)*puVar5;
        } while (*(char *)(*plVar7 + 8) == '\v');
LAB_00e15908:
        if (puVar5 <= param_2) {
          FUN_00e1582c(param_2,puVar11,param_3,param_4);
          lVar4 = (long)param_2 - (long)param_1;
          if (lVar4 < 0x88) {
            return;
          }
          if (param_3 == 0) goto LAB_00e15a3c;
          puVar11 = param_2;
          goto LAB_00e1586c;
        }
        puVar10 = param_2 + 1;
        *param_2 = plVar7;
        *puVar5 = plVar6;
        lVar4 = *(long *)*param_1;
        param_2 = puVar10;
      } while (*(char *)(lVar4 + 8) != '\v');
LAB_00e1592c:
      plVar6 = (long *)*param_2;
      lVar8 = *plVar6;
      if (*(char *)(lVar8 + 8) == '\v') goto LAB_00e15958;
      do {
        do {
          param_2 = param_2 + 1;
          plVar6 = (long *)*param_2;
          lVar8 = *plVar6;
        } while (*(char *)(lVar8 + 8) != '\v');
LAB_00e15958:
        uVar2 = FUN_00f04b50(lVar4);
        uVar3 = FUN_00f04b50(lVar8);
      } while (uVar2 < uVar3);
      puVar5 = puVar5 + -1;
      plVar7 = (long *)*puVar5;
      cVar1 = *(char *)(*plVar7 + 8);
      while (cVar1 == '\v') {
        uVar2 = FUN_00f04b50();
        uVar3 = FUN_00f04b50(lVar4);
        if (uVar3 <= uVar2) break;
        puVar5 = puVar5 + -1;
        plVar7 = (long *)*puVar5;
        cVar1 = *(char *)(*plVar7 + 8);
      }
      goto LAB_00e15908;
    }
LAB_00e15a3c:
    for (lVar8 = (lVar4 >> 3) + -2 >> 1; FUN_00e15654(param_1,lVar8,lVar4 >> 3,param_1[lVar8]),
        lVar8 != 0; lVar8 = lVar8 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar9 = *param_2;
      *param_2 = *param_1;
      FUN_00e15654(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar9);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

