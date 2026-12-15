// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_0050b4a0。
// rea decompile_all
// name: FUN_0049dd20
// address: 0x49dd20
// body: available
// range: 0x49dd20-0x49deab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049dd20(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  iVar1 = *(int *)(param_2 + 0x48);
  while( true ) {
    if (iVar1 == 0x49) {
      uVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      uVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar6 = FUN_004c8ea0(param_2,0);
      lVar5 = FUN_0049dd20(param_1,uVar6,param_3,param_4);
      if (lVar5 != 0) {
        uVar6 = FUN_0050b480(*(undefined4 *)(*param_3 + 0x44));
        uVar4 = FUN_0050b420(uVar6,uVar2,uVar3);
        lVar7 = FUN_004d1400(param_1,*(undefined8 *)(*param_3 + 0x50),uVar4,
                             *(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
        *param_3 = lVar7;
        if (lVar7 != 0) {
          lVar7 = FUN_004b2b80(param_1,lVar7);
          *param_3 = lVar7;
          if (lVar7 != 0) {
            uVar6 = FUN_0050b480(*(undefined4 *)(*param_4 + 0x44));
            uVar2 = FUN_0050b420(uVar6,uVar2,uVar3);
            lVar7 = FUN_004d1400(param_1,*(undefined8 *)(*param_4 + 0x50),uVar2,
                                 *(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
            *param_4 = lVar7;
            if (lVar7 != 0) {
              lVar7 = FUN_004b2b80(param_1,lVar7);
              *param_4 = lVar7;
              if (lVar7 != 0) {
                return lVar5;
              }
            }
          }
        }
      }
      return 0;
    }
    if (iVar1 != 8) break;
    param_2 = FUN_004c8ea0(param_2,0);
    iVar1 = *(int *)(param_2 + 0x48);
  }
  lVar5 = FUN_004c8ea0(param_2,0);
  *param_3 = lVar5;
  lVar5 = FUN_004c8ea0(param_2,1);
  *param_4 = lVar5;
  return param_2;
}

