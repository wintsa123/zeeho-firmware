// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e675d4
// address: 0xe675d4
// body: available
// range: 0xe675d4-0xe677df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e675d4(long *param_1,void *param_2,size_t param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined1 auVar8 [16];
  char acStack_40 [8];
  undefined *puStack_38;
  undefined4 *puStack_30;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [8];
  
  if (param_4 != 0) {
    lVar6 = *param_1;
    if ((char)param_1[1] == '\0') {
      lVar6 = FUN_005debd0(lVar6,param_1[2]);
      pvVar3 = *(void **)(lVar6 + 0x18);
      uVar4 = *(long *)(lVar6 + 0x10) - (long)pvVar3;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 0;
      pvVar3 = *(void **)(lVar6 + 0x18);
      uVar4 = *(long *)(lVar6 + 0x10) - (long)pvVar3;
    }
    if (uVar4 < param_3) {
      lVar6 = FUN_0101f278(lVar6,param_2,param_3);
    }
    else if (param_3 != 0) {
      memcpy(pvVar3,param_2,param_3);
      *(size_t *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + param_3;
    }
    FUN_005debd0(lVar6,": ");
    uStack_28 = 0;
    puStack_30 = auStack_20;
    uStack_24 = 8;
    iVar2 = FUN_00ea5870(param_4,&puStack_30);
    puVar1 = puStack_30 + uStack_28;
    acStack_40[0] = '\x01';
    puStack_38 = &DAT_012548e0;
    for (puVar7 = puStack_30; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      while( true ) {
        auVar8 = FUN_00ea4cb4(*puVar7);
        uVar4 = auVar8._8_8_;
        lVar6 = *param_1;
        if (acStack_40[0] == '\0') {
          lVar6 = FUN_005debd0(lVar6,puStack_38);
          pvVar3 = *(void **)(lVar6 + 0x18);
          uVar5 = *(long *)(lVar6 + 0x10) - (long)pvVar3;
        }
        else {
          pvVar3 = *(void **)(lVar6 + 0x18);
          acStack_40[0] = '\0';
          uVar5 = *(long *)(lVar6 + 0x10) - (long)pvVar3;
        }
        if (uVar4 <= uVar5) break;
        puVar7 = puVar7 + 1;
        FUN_0101f278(lVar6,auVar8._0_8_,uVar4);
        if (puVar1 == puVar7) goto LAB_00e67710;
      }
      if (uVar4 != 0) {
        memcpy(pvVar3,auVar8._0_8_,uVar4);
        *(ulong *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + uVar4;
      }
    }
LAB_00e67710:
    if ((iVar2 != 0) || (uStack_28 == 0)) {
      lVar6 = *param_1;
      if (acStack_40[0] == '\0') {
        lVar6 = FUN_00e661dc(lVar6,acStack_40);
      }
      else {
        acStack_40[0] = '\0';
      }
      FUN_0101f034(lVar6,iVar2);
    }
    if (puStack_30 != auStack_20) {
      free(puStack_30);
    }
  }
  return;
}

