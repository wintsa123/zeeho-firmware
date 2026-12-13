// 功能：功能未能确认；函数体调用了 FUN_004238e0、FUN_00423880。
// rea decompile_all
// name: FUN_00416660
// address: 0x416660
// body: available
// range: 0x416660-0x4167b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00416660(int *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  char *pcVar8;
  char *local_10;
  int local_8;
  undefined4 uStack_4;
  
  lVar5 = *(long *)(param_2 + 0x10);
  if (lVar5 == 0) {
    iVar4 = *param_2;
    local_10 = "<dummy>";
    local_8 = 7;
    if ((iVar4 == 0xf7) || (*param_2 = 0xf7, iVar4 == 6)) {
      iVar4 = FUN_004238e0(*(undefined8 *)(param_2 + 0x20),&local_10);
      if (iVar4 == 6) {
        do {
          iVar4 = FUN_004238e0(*(undefined8 *)(param_2 + 0x20),param_2 + 2);
          *param_2 = iVar4;
        } while (iVar4 == 6);
        *param_2 = 0xf7;
        pcVar8 = *(char **)(param_2 + 2);
        uVar6 = *(undefined8 *)(param_2 + 4);
        iVar7 = param_2[4];
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_1 + 4) = uVar6;
      }
      else {
        *(char **)(param_1 + 2) = local_10;
        *(ulong *)(param_1 + 4) = CONCAT44(uStack_4,local_8);
        pcVar8 = local_10;
        iVar7 = local_8;
      }
    }
    else {
      pcVar8 = *(char **)(param_2 + 2);
      iVar7 = param_2[4];
      uVar6 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 4) = uVar6;
    }
    uVar6 = 0;
    iVar3 = FUN_00423880(*(undefined8 *)(param_2 + 0x20));
  }
  else {
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar5 + 0x28);
    pcVar8 = *(char **)(lVar5 + 0x10);
    uVar1 = *(undefined8 *)(lVar5 + 0x10);
    uVar6 = *(undefined8 *)(lVar5 + 0x18);
    uVar2 = *(undefined8 *)(lVar5 + 0x20);
    *(undefined8 *)param_1 = *(undefined8 *)(lVar5 + 8);
    *(undefined8 *)(param_1 + 2) = uVar1;
    *(undefined8 *)(param_1 + 4) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar2;
    iVar4 = *(int *)(lVar5 + 8);
    iVar7 = *(int *)(lVar5 + 0x18);
    uVar6 = *(undefined8 *)(lVar5 + 0x20);
    iVar3 = *(int *)(lVar5 + 0x28);
    FUN_003d5500(param_2 + 0x10);
  }
  *param_1 = iVar4;
  *(char **)(param_1 + 2) = pcVar8;
  param_1[4] = iVar7;
  *(undefined8 *)(param_1 + 6) = uVar6;
  param_1[8] = iVar3;
  return param_1;
}

