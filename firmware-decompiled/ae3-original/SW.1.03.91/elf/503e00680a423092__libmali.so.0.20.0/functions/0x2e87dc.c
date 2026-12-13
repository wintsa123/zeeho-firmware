// 功能：功能未能确认；可见返回表达式 lVar4 != 0。
// rea decompile_all
// name: FUN_002e87dc
// address: 0x2e87dc
// body: available
// range: 0x2e87dc-0x2e87df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002e87dc(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = param_1[1];
  uVar3 = *param_1;
  uVar2 = param_1[2];
  lVar5 = param_1[3];
  lVar6 = *(long *)(lVar4 + 0x2e320);
  if (*(uint *)(param_1 + 0x14) != 0xffffffff) {
    FUN_003614e0(uVar2,0x2b,*(undefined8 *)(lVar6 + (ulong)*(uint *)(param_1 + 0x14) * 0x40 + 0x110)
                 ,param_2 << 8);
  }
  lVar1 = *(long *)(param_1[4] + 0x70);
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_1[4] + 0x100);
  }
  if (**(int **)(lVar1 + 0x10) != 0) {
    FUN_003614e0(uVar2,0xc,
                 *(undefined8 *)
                  (*(long *)(lVar6 + (ulong)*(uint *)((long)param_1 + 0x8c) * 0x40 + 0x110) + 0x90),
                 **(int **)(lVar1 + 0x10) << 4);
  }
  FUN_00301460(uVar3,uVar2,*(undefined1 *)(param_1 + 0x1f));
  FUN_003614e0(uVar2,10,*(undefined8 *)
                         (lVar6 + (ulong)*(uint *)((long)param_1 + 0x8c) * 0x40 + 0x110),0xc0);
  if (*(long *)(lVar5 + 0x78) == 0) {
    lVar4 = FUN_002ee620(uVar3,lVar4,1,0x70,uVar2,3);
    return lVar4 != 0;
  }
  FUN_003614e0(uVar2,3,*(long *)(lVar5 + 0x78),0x70);
  return true;
}

