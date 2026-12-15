// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00a338a0
// address: 0xa338a0
// body: available
// range: 0xa338a0-0xa33a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a338a0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  size_t sVar5;
  long *plVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  long local_48;
  undefined1 local_40 [16];
  char *local_30;
  undefined1 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar3 = *(undefined8 **)(param_1 + 0x70);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = operator_new(0xa8);
    puVar1 = puVar3 + 4;
    puVar3[1] = 0;
    puVar3[4] = puVar1;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[5] = puVar1;
    puVar3[6] = puVar1;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = puVar3 + 10;
    puVar3[0xb] = puVar3 + 10;
    *puVar3 = &PTR_FUN_013855d0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    *(undefined4 *)(puVar3 + 0x14) = 0;
    puVar3[0x12] = 0;
    *(undefined4 *)(puVar3 + 0x13) = 0;
    *(undefined4 *)((long)puVar3 + 0x9c) = 0;
    plVar6 = *(long **)(param_1 + 0x70);
    *(undefined8 **)(param_1 + 0x70) = puVar3;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))(plVar6,*(code **)(*plVar6 + 8),param_3,param_4);
      puVar3 = *(undefined8 **)(param_1 + 0x70);
    }
  }
  FUN_00a32d00(puVar3,param_2,param_3,param_4);
  if (DAT_013e9dd0 != 0) {
    if (*(long *)((long)DAT_013f45e8 + -0x18) != 0) {
      auVar8 = FUN_00a4f438(param_2);
      sVar5 = auVar8._8_8_;
      if (sVar5 != *(size_t *)((long)DAT_013f45e8 + -0x18)) goto LAB_00a33938;
      if (sVar5 != 0) {
        iVar2 = memcmp(auVar8._0_8_,DAT_013f45e8,sVar5);
        if (iVar2 != 0) goto LAB_00a33938;
      }
    }
    local_40 = FUN_00a4f438(param_2);
    local_28 = local_40;
    local_20 = 3;
    local_1f = 5;
    local_30 = "MachineBlockFrequencyDAGS.";
    local_8 = 1;
    local_7 = 1;
    local_48 = param_1;
    FUN_00a3373c(&local_48,&local_30,1,auStack_18,0);
  }
LAB_00a33938:
  if (DAT_013e9ac0 != '\0') {
    if (*(long *)((long)DAT_013f49b8 + -0x18) != 0) {
      auVar8 = FUN_00a4f438(param_2);
      sVar5 = auVar8._8_8_;
      if (sVar5 != *(size_t *)((long)DAT_013f49b8 + -0x18)) {
        return;
      }
      if (sVar5 != 0) {
        iVar2 = memcmp(auVar8._0_8_,DAT_013f49b8,sVar5);
        if (iVar2 != 0) {
          return;
        }
      }
    }
    plVar6 = *(long **)(param_1 + 0x70);
    pcVar7 = *(code **)(*plVar6 + 0x18);
    uVar4 = thunk_FUN_010210a8();
    (*pcVar7)(plVar6,uVar4);
  }
  return;
}

