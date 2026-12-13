// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0087c2dc
// address: 0x87c2dc
// body: available
// range: 0x87c2dc-0x87c58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0087c2dc(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_30;
  undefined4 local_28;
  long local_20;
  uint local_18;
  long local_10;
  undefined4 local_8;
  
  plVar8 = *(long **)(param_2 + 0x20);
  uVar5 = *(undefined2 *)(param_2 + 0x18);
  uVar11 = *param_1;
  lVar10 = *plVar8;
  uVar2 = *(uint *)(plVar8 + 1);
  lVar12 = plVar8[5];
  uVar3 = (undefined4)plVar8[6];
  local_30 = *(long *)(lVar10 + 0x40);
  local_20 = lVar10;
  local_18 = uVar2;
  local_10 = lVar12;
  local_8 = uVar3;
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(lVar10 + 0x3c);
  auVar15 = FUN_007e0ba8(uVar11,uVar5,&local_30,
                         *(undefined1 *)(*(long *)(lVar10 + 0x28) + (ulong)uVar2 * 0x10),
                         *(undefined8 *)(*(long *)(lVar10 + 0x28) + (ulong)uVar2 * 0x10 + 8),
                         &local_20,2,*(undefined2 *)(param_2 + 0x48));
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  if (auVar15._0_8_ == 0) {
    if (((((*(char *)((long)param_1 + 0x19) != '\0') && (*(short *)(lVar10 + 0x18) == 0x7a)) &&
         (*(short *)(lVar12 + 0x18) == 0x7a)) &&
        ((cVar6 = FUN_007c9100(lVar10,1,uVar2), cVar6 != '\0' &&
         (cVar6 = FUN_007c9100(lVar12,1,uVar3), cVar6 != '\0')))) &&
       ((*(short *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x28) + 0x18) == 0x31 &&
        (*(short *)(*(long *)(*(long *)(lVar12 + 0x20) + 0x28) + 0x18) == 0x31)))) {
      auVar15 = FUN_008478c0(lVar10);
      auVar16 = FUN_008478c0(lVar12);
      if ((auVar15._8_8_ == auVar16._8_8_) &&
         (iVar7 = memcmp(auVar15._0_8_,auVar16._0_8_,auVar15._8_8_ << 2), iVar7 == 0)) {
        local_30 = *(long *)(param_2 + 0x40);
        uVar13 = *param_1;
        uVar4 = **(undefined1 **)(param_2 + 0x28);
        uVar14 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
        uVar11 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x28);
        uVar1 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x30);
        uVar5 = *(undefined2 *)(param_2 + 0x18);
        FUN_00620e6c(&local_30);
        local_28 = *(undefined4 *)(param_2 + 0x3c);
        puVar9 = *(undefined8 **)(lVar12 + 0x20);
        auVar15 = FUN_007e3d8c(uVar13,uVar5,&local_30,uVar4,uVar14,**(undefined8 **)(lVar10 + 0x20),
                               (*(undefined8 **)(lVar10 + 0x20))[1],puVar9,*puVar9,puVar9[1],
                               *(undefined2 *)(param_2 + 0x48));
        if (local_30 != 0) {
          FUN_00ef1b74(&local_30);
        }
        for (lVar12 = *(long *)(param_2 + 0x30); lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x20)) {
          FUN_0087c148(param_1,*(undefined8 *)(lVar12 + 0x10));
        }
        local_30 = *(long *)(param_2 + 0x40);
        uVar13 = *param_1;
        FUN_00620e6c(&local_30);
        local_28 = *(undefined4 *)(param_2 + 0x3c);
        auVar16 = FUN_008478c0(lVar10);
        auVar15 = FUN_007e6df8(uVar13,uVar4,uVar14,&local_30,auVar15._0_8_,auVar15._8_8_,uVar11,
                               uVar1,auVar16);
        if (local_30 == 0) {
          return auVar15;
        }
        FUN_00ef1b74(&local_30);
        return auVar15;
      }
    }
    auVar15 = ZEXT816(0);
  }
  return auVar15;
}

