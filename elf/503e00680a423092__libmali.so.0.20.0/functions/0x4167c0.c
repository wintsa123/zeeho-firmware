// 功能：功能未能确认；函数体调用了 FUN_00416660、FUN_00423880。
// rea decompile_all
// name: FUN_004167c0
// address: 0x4167c0
// body: available
// range: 0x4167c0-0x4169fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004167c0(int *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  int local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  int local_50 [10];
  char *local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  uint uStack_4;
  
  FUN_00416660(local_78);
  if (local_78[0] == 0xd) {
    FUN_00416660(local_78,param_1);
    FUN_00416660(local_50,param_1);
    if (local_50[0] != 0xe) {
      uVar5 = *(undefined8 *)(param_1 + 0x22);
      uVar1 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar5,3,uVar1,"Illegal use of \'defined\' operator\n");
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      while( true ) {
        iVar2 = *param_1;
        local_28 = "<dummy>";
        _local_20 = CONCAT44(uStack_1c,7);
        if (((iVar2 == 0xf7) || (*param_1 = 0xf7, iVar2 == 6)) &&
           (iVar2 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_28), iVar2 == 6)) {
          do {
            iVar2 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar2;
          } while (iVar2 == 6);
          *param_1 = 0xf7;
        }
        if (iVar2 == 0) break;
        if (iVar2 == 5) {
          return 0;
        }
      }
      return 0;
    }
  }
  if (local_78[0] - 0x35U < 0xb6) {
    lVar3 = FUN_003d4880(param_1 + 8,local_70,uStack_68);
    if (lVar3 == 0) {
      pcVar4 = "0";
    }
    else {
      pcVar4 = "1";
    }
    if (param_2 != (undefined8 *)0x0) {
      local_28 = (char *)CONCAT44(local_28._4_4_,2);
      *param_2 = local_28;
      param_2[1] = pcVar4;
      param_2[4] = (ulong)uStack_4 << 0x20;
      param_2[2] = CONCAT44(uStack_14,1);
      param_2[3] = 0;
    }
    return 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x22);
  uVar1 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
  FUN_00512fc0(uVar5,3,uVar1,"Identifier required after \'defined\' operator\n");
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  do {
    iVar2 = *param_1;
    local_28 = "<dummy>";
    _local_20 = CONCAT44(uStack_1c,7);
    if (((iVar2 == 0xf7) || (*param_1 = 0xf7, iVar2 == 6)) &&
       (iVar2 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_28), iVar2 == 6)) {
      do {
        iVar2 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
        *param_1 = iVar2;
      } while (iVar2 == 6);
      *param_1 = 0xf7;
    }
  } while ((iVar2 != 0) && (iVar2 != 5));
  return 0;
}

