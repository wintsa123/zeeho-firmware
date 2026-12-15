// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00639828
// address: 0x639828
// body: available
// range: 0x639828-0x639a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00639828(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  long local_140;
  undefined4 local_138;
  char local_130;
  undefined7 uStack_12f;
  undefined8 local_128;
  long local_120;
  undefined4 local_118;
  long *local_110;
  uint local_108;
  undefined4 local_104;
  long local_100 [32];
  
  local_140 = *(long *)(param_2 + 0x40);
  if (local_140 != 0) {
    FUN_00ef4498(&local_140,local_140,2);
  }
  lVar3 = (param_3 & 0xffffffff) * 0x10;
  local_138 = *(undefined4 *)(param_2 + 0x3c);
  local_130 = *(char *)(*(long *)(param_2 + 0x28) + lVar3);
  local_128 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar3 + 8);
  if (local_130 == '\0') {
    uVar2 = FUN_00b44b50(&local_130);
  }
  else {
    uVar2 = FUN_005c80c4(&local_130);
  }
  uVar5 = (ulong)uVar2;
  local_110 = local_100;
  local_108 = 0;
  local_104 = 0x10;
  if (0x10 < uVar5) {
    FUN_00ffe354(&local_110,local_110,uVar5,0x10);
  }
  for (plVar4 = local_110; plVar4 != local_110 + uVar5 * 2; plVar4 = plVar4 + 2) {
    if (plVar4 != (long *)0x0) {
      *plVar4 = 0;
      *(undefined4 *)(plVar4 + 1) = 0;
    }
  }
  plVar4 = *(long **)(param_2 + 0x20);
  *local_110 = *plVar4;
  *(int *)(local_110 + 1) = (int)plVar4[1];
  local_120 = 0;
  local_118 = 0;
  local_108 = uVar2;
  auVar7 = FUN_007d7788(param_4,0x31,&local_120,
                        *(undefined1 *)
                         (*(long *)(*local_110 + 0x28) + (ulong)*(uint *)(local_110 + 1) * 0x10),
                        *(undefined8 *)
                         (*(long *)(*local_110 + 0x28) + (ulong)*(uint *)(local_110 + 1) * 0x10 + 8)
                       );
  if (local_120 != 0) {
    FUN_00ef1b74(&local_120);
  }
  if (1 < uVar2) {
    lVar3 = 0x10;
    do {
      *(long *)((long)local_110 + lVar3) = auVar7._0_8_;
      lVar1 = lVar3 + 0x10;
      *(int *)((long)local_110 + lVar3 + 8) = auVar7._8_4_;
      lVar3 = lVar1;
    } while (lVar1 != ((ulong)(uVar2 - 2) + 2) * 0x10);
  }
  auVar6 = FUN_007e1d48(param_4,0x74,&local_140,CONCAT71(uStack_12f,local_130),local_128,local_110,
                        local_108,0);
  if (local_110 != local_100) {
    free(local_110);
  }
  if (local_140 != 0) {
    FUN_00ef1b74(&local_140);
  }
  return auVar6;
}

