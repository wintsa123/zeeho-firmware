// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e420b8
// address: 0xe420b8
// body: available
// range: 0xe420b8-0xe42547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e420b8(long param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  puVar1 = param_2 + 2;
  uVar2 = (uint)param_2[1];
  uVar3 = *(uint *)(param_1 + 8);
  FUN_007c47d0(param_2);
  uVar3 = uVar3 >> 1;
  FUN_007c47d0(puVar1);
  if (uVar3 != 0) {
    lVar8 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + lVar8 + (ulong)*(uint *)(param_1 + 8) * -8) + 0x80);
      lVar9 = *(long *)(*(long *)(param_1 + lVar8 + (ulong)*(uint *)(param_1 + 8) * -8 + 8) + 0x80);
      local_38 = *(uint *)(lVar7 + 0x20);
      if (local_38 < 0x41) {
        local_40 = *(void **)(lVar7 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_40);
      }
      local_28 = *(uint *)(lVar9 + 0x20);
      if (local_28 < 0x41) {
        local_30 = *(void **)(lVar9 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_30);
      }
      FUN_00e86728(&local_20,&local_40,&local_30);
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      FUN_00e87100(&local_50,&local_20);
      FUN_00e87258(&local_40,&local_20);
      if (local_38 < 0x41) {
        local_30 = (void *)((ulong)local_40 ^ (ulong)local_50);
        uVar5 = local_38;
LAB_00e423b0:
        iVar6 = (int)LZCOUNT(local_30);
        if (local_30 == (void *)0x0) {
          iVar6 = 0x40;
        }
        iVar6 = iVar6 - (0x40 - uVar5);
        local_40 = local_30;
      }
      else {
        FUN_00fd9464(&local_40,&local_50);
        uVar5 = local_38;
        pvVar4 = local_40;
        local_28 = local_38;
        local_30 = local_40;
        local_38 = 0;
        if (uVar5 < 0x41) goto LAB_00e423b0;
        iVar6 = FUN_00fd9f6c(&local_30);
        if (((pvVar4 != (void *)0x0) && (operator_delete__(pvVar4), 0x40 < local_38)) &&
           (local_40 != (void *)0x0)) {
          operator_delete__(local_40);
        }
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      local_58 = uVar2;
      if (uVar2 < 0x41) {
        local_60 = (void *)0x0;
        FUN_00620e88(&local_60);
      }
      else {
        FUN_00fd8a88(&local_60,0,0);
      }
      FUN_007c4868(&local_60,local_58 - iVar6);
      FUN_00e87100(&local_40,&local_20);
      if (local_38 < 0x41) {
        local_28 = local_38;
        local_30 = (void *)((ulong)local_40 & (ulong)local_60);
        if ((uint)param_2[3] < 0x41) goto LAB_00e42190;
LAB_00e4249c:
        local_38 = 0;
        local_40 = local_30;
        FUN_00fd925c(puVar1,&local_30);
      }
      else {
        FUN_00fd925c(&local_40,&local_60);
        local_28 = local_38;
        local_30 = local_40;
        if (0x40 < (uint)param_2[3]) goto LAB_00e4249c;
LAB_00e42190:
        local_38 = 0;
        *puVar1 = (ulong)local_30 & *puVar1;
        local_40 = local_30;
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      FUN_00e87100(&local_50,&local_20);
      if (local_48 < 0x41) {
        local_40 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - (local_48 - 1 & 0x3f)) & 0x3f) &
                           ((ulong)local_50 ^ 0xffffffffffffffff));
        uVar5 = local_48;
LAB_00e42430:
        local_48 = 0;
        local_30 = (void *)((ulong)local_40 & (ulong)local_60);
        local_50 = local_40;
        local_40 = local_30;
        local_28 = uVar5;
        if ((uint)param_2[1] < 0x41) goto LAB_00e42230;
LAB_00e4245c:
        local_38 = 0;
        local_40 = local_30;
        FUN_00fd925c(param_2,&local_30);
      }
      else {
        FUN_00fd9788(&local_50);
        uVar5 = local_48;
        local_38 = local_48;
        local_40 = local_50;
        local_48 = 0;
        if (uVar5 < 0x41) goto LAB_00e42430;
        FUN_00fd925c(&local_40,&local_60);
        local_28 = local_38;
        local_30 = local_40;
        uVar5 = local_38;
        if (0x40 < (uint)param_2[1]) goto LAB_00e4245c;
LAB_00e42230:
        local_38 = 0;
        *param_2 = *param_2 & (ulong)local_40;
        local_30 = local_40;
        local_28 = uVar5;
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
      }
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      lVar8 = lVar8 + 0x10;
    } while (lVar8 != ((ulong)(uVar3 - 1) + 1) * 0x10);
  }
  return;
}

