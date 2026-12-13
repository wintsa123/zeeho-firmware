// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00a98278
// address: 0xa98278
// body: available
// range: 0xa98278-0xa9847f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a98278(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  lVar3 = FUN_010210a8();
  puVar5 = *(undefined1 **)(lVar3 + 0x18);
  if (puVar5 < *(undefined1 **)(lVar3 + 0x10)) {
    *(undefined1 **)(lVar3 + 0x18) = puVar5 + 1;
    *puVar5 = 10;
  }
  else {
    FUN_0101f140(lVar3,10);
  }
  iVar1 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar1 + 1;
  if (iVar1 == 0) {
    if (*(long *)(param_1 + 8) != 0) {
      uVar4 = FUN_010210a8();
      uVar4 = FUN_005debd0(uVar4,&DAT_012955f8);
      lVar3 = FUN_005debd0(uVar4,*(undefined8 *)(param_1 + 8));
      puVar5 = *(undefined1 **)(lVar3 + 0x18);
      if (puVar5 < *(undefined1 **)(lVar3 + 0x10)) {
        *(undefined1 **)(lVar3 + 0x18) = puVar5 + 1;
        *puVar5 = 10;
      }
      else {
        FUN_0101f140(lVar3,10);
      }
    }
    plVar8 = *(long **)(param_1 + 0x228);
    if (plVar8 == (long *)0x0) {
      uVar4 = FUN_010210a8();
      FUN_00a5075c(param_3,uVar4,*(undefined8 *)(param_1 + 0x238));
    }
    else {
      pcVar7 = *(code **)(*plVar8 + 0x28);
      uVar4 = FUN_010210a8();
      (*pcVar7)(plVar8,uVar4,0);
    }
  }
  uVar4 = FUN_010210a8();
  uVar4 = FUN_005debd0(uVar4,&DAT_01296f68);
  uVar4 = FUN_005debd0(uVar4,param_2);
  lVar3 = FUN_005debd0(uVar4,&UNK_01296f80);
  puVar6 = *(undefined8 **)(lVar3 + 0x18);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)puVar6) < 0xf) {
    lVar3 = FUN_0101f278(lVar3,&USHORT_01296f58,0xf);
  }
  else {
    *puVar6 = 0x6974636e7566202d;
    *(undefined8 *)((long)puVar6 + 7) = 0x202020203a6e6f69;
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 0xf;
  }
  auVar9 = FUN_00a4f438(param_3);
  sVar2 = auVar9._8_8_;
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < sVar2) {
    lVar3 = FUN_0101f278(lVar3,auVar9._0_8_,sVar2);
  }
  else if (sVar2 != 0) {
    memcpy(*(void **)(lVar3 + 0x18),auVar9._0_8_,sVar2);
    *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + sVar2;
  }
  sVar2 = strlen("\n");
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < sVar2) {
    lVar3 = FUN_0101f278(lVar3,"\n",sVar2);
    return lVar3;
  }
  if (sVar2 == 0) {
    return lVar3;
  }
  memcpy(*(void **)(lVar3 + 0x18),"\n",sVar2);
  *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + sVar2;
  return lVar3;
}

