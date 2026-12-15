// 功能：功能未能确认；可见将 0 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_00416040
// address: 0x416040
// body: available
// range: 0x416040-0x4161bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00416040(long *param_1,long param_2,long param_3,int *param_4,long param_5,long param_6,
            long param_7,long param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  param_1[5] = param_3;
  param_1[4] = param_2;
  param_1[7] = param_7;
  param_1[6] = param_6;
  param_1[9] = param_5;
  param_1[8] = (long)param_4;
  lVar2 = FUN_003d5880(param_3,0x40);
  *param_1 = lVar2;
  if (lVar2 != 0) {
    FUN_0053ba80(lVar2,param_3,FUN_003d5880,0);
    lVar2 = FUN_003d5880(param_1[5],0x40);
    param_1[0xe] = lVar2;
    if (lVar2 != 0) {
      FUN_00513e00(lVar2,param_3);
      lVar2 = FUN_003d5880(param_1[5],0x188);
      param_1[3] = lVar2;
      if (lVar2 != 0) {
        lVar3 = 0;
        while( true ) {
          *(undefined4 *)(lVar2 + lVar3) = 0;
          lVar3 = lVar3 + 4;
          if (lVar3 == 0x188) break;
          lVar2 = param_1[3];
        }
        iVar1 = *param_4;
        if ((iVar1 == 1) || ((iVar1 != 0 && (iVar1 - 4U < 4)))) {
          uVar4 = 3;
          uVar5 = 3;
        }
        else {
          uVar4 = 0;
          uVar5 = 2;
        }
        *(undefined4 *)(param_1[3] + 4) = uVar4;
        *(undefined4 *)(param_1[3] + 8) = uVar5;
        *(undefined4 *)(param_1[3] + 0xc) = 2;
        *(undefined4 *)(param_1[3] + 0x14) = 1;
        *(undefined4 *)(param_1[3] + 0x1c) = 1;
        *(undefined4 *)(param_1[3] + 0x24) = 1;
        *(undefined4 *)(param_1[3] + 0x164) = 1;
        *(undefined4 *)(param_1[3] + 0x180) = 1;
        *(undefined4 *)(param_1[3] + 0xc0) = 3;
        param_1[1] = (long)(param_1 + 2);
        *(undefined1 *)(param_1 + 10) = 0;
        param_1[0xb] = param_8;
        return 1;
      }
    }
  }
  return 0;
}

