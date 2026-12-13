// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a98818
// address: 0xa98818
// body: available
// range: 0xa98818-0xa98a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a98818(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong __n;
  undefined1 auVar4 [16];
  undefined8 uStack_28;
  undefined8 auStack_20 [2];
  code *pcStack_10;
  
  FUN_00a98278(param_1,param_2,*(undefined8 *)(param_3 + 0x38));
  uVar1 = FUN_010210a8();
  lVar2 = FUN_005debd0(uVar1,&DAT_01296f88);
  FUN_00a2406c(auStack_20,param_3);
  FUN_006b21a4(auStack_20,lVar2);
  puVar3 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
    *puVar3 = 0x20;
  }
  else {
    lVar2 = FUN_0101f140(lVar2,0x20);
  }
  auVar4 = FUN_00a247a4(param_3);
  __n = auVar4._8_8_;
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(void **)(lVar2 + 0x18)) < __n) {
    lVar2 = FUN_0101f278(lVar2,auVar4._0_8_,__n);
  }
  else if (__n != 0) {
    memcpy(*(void **)(lVar2 + 0x18),auVar4._0_8_,__n);
    *(ulong *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + __n;
  }
  uVar1 = FUN_005debd0(lVar2," (");
  lVar2 = FUN_0101f0d8(uVar1,param_3);
  puVar3 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
    *puVar3 = 0x29;
  }
  else {
    FUN_0101f140(lVar2,0x29);
  }
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)(auStack_20,auStack_20,3);
  }
  if (*(long *)(param_1 + 0x238) != 0) {
    uVar1 = FUN_010210a8();
    lVar2 = FUN_005debd0(uVar1,&DAT_012207c8);
    uStack_28 = *(undefined8 *)
                 (*(long *)(*(long *)(param_1 + 0x238) + 0x108) +
                 (ulong)*(uint *)(param_3 + 0x30) * 0x10);
    FUN_00af1240(&uStack_28,lVar2);
    puVar3 = *(undefined1 **)(lVar2 + 0x18);
    if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
      *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
      *puVar3 = 0x3b;
    }
    else {
      lVar2 = FUN_0101f140(lVar2,0x3b);
    }
    auStack_20[0] =
         *(undefined8 *)
          (*(long *)(*(long *)(param_1 + 0x238) + 0x108) + (ulong)*(uint *)(param_3 + 0x30) * 0x10 +
          8);
    FUN_00af1240(auStack_20,lVar2);
    puVar3 = *(undefined1 **)(lVar2 + 0x18);
    if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
      *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
      *puVar3 = 0x29;
    }
    else {
      FUN_0101f140(lVar2,0x29);
    }
  }
  lVar2 = FUN_010210a8();
  puVar3 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
    *puVar3 = 10;
    return;
  }
  FUN_0101f140(lVar2,10);
  return;
}

