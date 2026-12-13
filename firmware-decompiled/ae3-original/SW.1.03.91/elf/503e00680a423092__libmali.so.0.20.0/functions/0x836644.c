// 功能：功能未能确认；通过 *plVar2 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00836644
// address: 0x836644
// body: available
// range: 0x836644-0x836b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00836644(long param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_8;
  
  *(undefined1 *)(*(long *)(param_1 + 0x98) + 0x27a) = 0;
  FUN_01008da0(&local_8,"combine1",8,"DAG Combining 1",0xf,&DAT_0120f278,4,DAT_013f9cf8,
               "Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  FUN_008bf510(*(undefined8 *)(param_1 + 0x98),0,*(undefined8 *)(param_1 + 0xa8),
               *(undefined4 *)(param_1 + 0xb8));
  if (local_8 != 0) {
    FUN_01008760();
  }
  FUN_01008da0(&local_8,"legalize_types",0xe,"Type Legalization",0x11,&DAT_0120f278,4,DAT_013f9cf8,
               "Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  cVar1 = FUN_008f6ba0(*(undefined8 *)(param_1 + 0x98));
  if (local_8 != 0) {
    FUN_01008760(local_8);
  }
  *(undefined1 *)(*(long *)(param_1 + 0x98) + 0x27a) = 1;
  if (cVar1 != '\0') {
    FUN_01008da0(&local_8,"combine_lt",10,"DAG Combining after legalize types",0x22,&DAT_0120f278,4,
                 DAT_013f9cf8,"Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
    FUN_008bf510(*(undefined8 *)(param_1 + 0x98),1,*(undefined8 *)(param_1 + 0xa8),
                 *(undefined4 *)(param_1 + 0xb8));
    if (local_8 != 0) {
      FUN_01008760();
    }
  }
  FUN_01008da0(&local_8,"legalize_vec",0xc,"Vector Legalization",0x13,&DAT_0120f278,4,DAT_013f9cf8,
               "Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  cVar1 = FUN_009014cc(*(undefined8 *)(param_1 + 0x98));
  if (local_8 != 0) {
    FUN_01008760(local_8);
  }
  if (cVar1 != '\0') {
    FUN_01008da0(&local_8,"legalize_types2",0xf,"Type Legalization 2",0x13,&DAT_0120f278,4,
                 DAT_013f9cf8,"Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
    FUN_008f6ba0(*(undefined8 *)(param_1 + 0x98));
    if (local_8 != 0) {
      FUN_01008760();
    }
    FUN_01008da0(&local_8,"combine_lv",10,"DAG Combining after legalize vectors",0x24,&DAT_0120f278,
                 4,DAT_013f9cf8,"Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
    FUN_008bf510(*(undefined8 *)(param_1 + 0x98),2,*(undefined8 *)(param_1 + 0xa8),
                 *(undefined4 *)(param_1 + 0xb8));
    if (local_8 != 0) {
      FUN_01008760();
    }
  }
  FUN_01008da0(&local_8,"legalize",8,"DAG Legalization",0x10,&DAT_0120f278,4,DAT_013f9cf8,
               "Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  FUN_008e4de8(*(undefined8 *)(param_1 + 0x98));
  if (local_8 != 0) {
    FUN_01008760();
  }
  FUN_01008da0(&local_8,"combine2",8,"DAG Combining 2",0xf,&DAT_0120f278,4,DAT_013f9cf8,
               "Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  FUN_008bf510(*(undefined8 *)(param_1 + 0x98),3,*(undefined8 *)(param_1 + 0xa8),
               *(undefined4 *)(param_1 + 0xb8));
  if (local_8 != 0) {
    FUN_01008760();
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_00835f90(param_1);
  }
  FUN_01008da0(&local_8,&LAB_01286380,4,"Instruction Selection",0x15,&DAT_0120f278);
  FUN_0082fd54(param_1);
  if (local_8 != 0) {
    FUN_01008760();
  }
  plVar2 = (long *)(*DAT_013e6658)(param_1,*(undefined4 *)(param_1 + 0xb8));
  FUN_01008da0(&local_8,"sched",5,"Instruction Scheduling",0x16,&DAT_0120f278,4,DAT_013f9cf8,
               "Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  FUN_007ba640(plVar2,*(undefined8 *)(param_1 + 0x98),
               *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298));
  if (local_8 != 0) {
    FUN_01008760();
  }
  lVar5 = *(long *)(*(long *)(param_1 + 0x80) + 0x298);
  FUN_01008da0(&local_8,"emit",4,"Instruction Creation",0x14,&DAT_0120f278,4,DAT_013f9cf8,
               "Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  lVar4 = *(long *)(param_1 + 0x80);
  lVar3 = (**(code **)(*plVar2 + 0x60))(plVar2,lVar4 + 0x2a0);
  *(long *)(lVar4 + 0x298) = lVar3;
  if (local_8 != 0) {
    FUN_01008760();
  }
  if (lVar5 != lVar3) {
    FUN_007f7cb8(*(undefined8 *)(param_1 + 0xa0),lVar5,lVar3);
  }
  FUN_01008da0(&local_8,"cleanup",7,"Instruction Scheduling Cleanup",0x1e,&DAT_0120f278,4,
               DAT_013f9cf8,"Instruction Selection and Scheduling",0x24,DAT_013f9cf8);
  (**(code **)(*plVar2 + 8))(plVar2);
  if (local_8 != 0) {
    FUN_01008760();
  }
  FUN_007d5f10(*(undefined8 *)(param_1 + 0x98));
  return;
}

