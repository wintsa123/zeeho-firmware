// 功能：功能未能确认；可见返回表达式 lVar3 != 0。
// rea decompile_all
// name: FUN_00433040
// address: 0x433040
// body: available
// range: 0x433040-0x43322b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00433040(long param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = FUN_004c1ca0(param_1,3,5);
  uVar2 = FUN_0050aee0(param_1,"alloca_Lock",5);
  lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
  *param_3 = lVar3;
  if (lVar3 != 0) {
    uVar2 = FUN_0050aee0(param_1,"alloca_Layer",5);
    lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
    param_3[1] = lVar3;
    if (lVar3 != 0) {
      uVar2 = FUN_0050aee0(param_1,"alloca_PrimitiveID",5);
      lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
      param_3[2] = lVar3;
      if (lVar3 != 0) {
        uVar2 = FUN_0050aee0(param_1,"alloca_GeometryIsCount",5);
        lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
        param_3[3] = lVar3;
        if (lVar3 != 0) {
          uVar2 = FUN_0050aee0(param_1,"alloca_GeometryVertexAcc",5);
          lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
          param_3[4] = lVar3;
          if (lVar3 != 0) {
            uVar2 = FUN_0050aee0(param_1,"alloca_GeometryIndexAcc",5);
            lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
            param_3[5] = lVar3;
            if (lVar3 != 0) {
              if (*(int *)(param_1 + 0x90) != 0) {
                return true;
              }
              uVar2 = FUN_0050aee0(param_1,"alloca_VerticesGenerated",5);
              lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
              param_3[6] = lVar3;
              if (lVar3 != 0) {
                uVar2 = FUN_0050aee0(param_1,"alloca_PrimitivesGenerated",5);
                lVar3 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar2);
                param_3[7] = lVar3;
                return lVar3 != 0;
              }
            }
          }
        }
      }
    }
  }
  return false;
}

