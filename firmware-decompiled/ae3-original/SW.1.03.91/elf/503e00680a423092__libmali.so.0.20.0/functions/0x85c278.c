// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e3d8c。
// rea decompile_all
// name: FUN_0085c278
// address: 0x85c278
// body: available
// range: 0x85c278-0x85c447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0085c278(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  long lVar6;
  char cVar7;
  long *plVar8;
  long lVar9;
  undefined8 in_x7;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  byte local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  
  plVar8 = *(long **)(param_2 + 0x20);
  local_40 = *(long *)(param_2 + 0x40);
  uVar5 = *(ushort *)(param_2 + 0x18);
  lVar12 = *plVar8;
  uVar3 = *(uint *)(plVar8 + 1);
  uVar11 = plVar8[1];
  lVar9 = *(long *)(lVar12 + 0x28);
  lVar6 = (ulong)uVar3 * 0x10;
  lVar1 = plVar8[5];
  lVar2 = plVar8[6];
  bVar4 = *(byte *)(lVar9 + lVar6);
  local_48 = *(undefined8 *)(lVar9 + lVar6 + 8);
  local_50 = bVar4;
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  uVar10 = (uint)bVar4;
  if (uVar5 == 0x50) {
    if (bVar4 != 1) {
      if (uVar10 == 0) goto LAB_0085c368;
      if (*(long *)(param_1 + ((long)(int)uVar10 + 0xe) * 8) == 0) goto LAB_0085c308;
    }
    if ((*(byte *)(param_1 + (ulong)(uint)bVar4 * 0x113 + 0xaa1) & 0xfb) == 0) {
      auVar13 = FUN_007e3d8c(param_3,0x81,&local_40,CONCAT71(uStack_4f,local_50),local_48,lVar12,
                             uVar11 & 0xffffffff00000000 | (ulong)uVar3,in_x7,lVar1,lVar2,0);
      auVar13 = FUN_007e3d8c(param_3,0x36,&local_40,CONCAT71(uStack_4f,local_50),local_48,
                             auVar13._0_8_,auVar13._8_8_,in_x7,lVar1,lVar2,0);
      goto LAB_0085c324;
    }
LAB_0085c308:
    if (0x68 < (uVar10 - 0xe & 0xff)) {
LAB_0085c378:
                    /* WARNING: Could not recover jumptable at 0x0085c398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar13 = (*(code *)((long)*(short *)(&DAT_01287820 + (ulong)(uVar5 - 0x4d) * 2) * 4 +
                          0x85c39c))();
      return auVar13;
    }
  }
  else {
    if (bVar4 != 0) goto LAB_0085c308;
LAB_0085c368:
    cVar7 = FUN_00b44b3c(&local_50);
    if (cVar7 == '\0') goto LAB_0085c378;
  }
  auVar13 = ZEXT816(0);
LAB_0085c324:
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return auVar13;
}

