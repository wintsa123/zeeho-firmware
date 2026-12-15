// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00ec9fe0
// address: 0xec9fe0
// body: available
// range: 0xec9fe0-0xeca17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec9fe0(long *param_1,long *param_2,long param_3)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long local_28;
  long *local_20;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar5 = *param_2;
  cVar1 = FUN_00f04408(*(undefined8 *)(lVar5 + 0x18),8);
  plVar3 = param_2;
  if (cVar1 == '\0') {
    uVar2 = FUN_00f09ad4(param_1[3],*(uint *)(lVar5 + 8) >> 8);
    local_8 = 1;
    local_7 = 1;
    plVar3 = (long *)FUN_00f0bbf8(0x38,1);
    FUN_00ed545c(plVar3,param_2,uVar2,local_18,0);
    plVar4 = (long *)param_1[2];
    FUN_00e7cee0(param_1[1] + 0x28,plVar3);
    lVar5 = *plVar4;
    plVar3[3] = lVar5;
    plVar3[4] = (long)plVar4;
    *(long **)(lVar5 + 8) = plVar3 + 3;
    *plVar4 = (long)(plVar3 + 3);
    lVar5 = *param_1;
    if (lVar5 != 0) {
      plVar4 = plVar3 + 6;
      local_18[0] = lVar5;
      FUN_00ef4498(local_18,lVar5,2);
      if (plVar4 == local_18) {
        if (local_18[0] != 0) {
          FUN_00ef1b74(local_18);
        }
      }
      else {
        if (plVar3[6] != 0) {
          FUN_00ef1b74(plVar4);
        }
        plVar3[6] = local_18[0];
        if (local_18[0] != 0) {
          FUN_00ef4ba0(local_18,local_18[0],plVar4);
        }
      }
    }
  }
  if (param_3 == 0) {
    uVar2 = FUN_00f04f48(param_1[3]);
    param_3 = FUN_00e9566c(uVar2,0xffffffffffffffff,0);
  }
  local_18[0] = *plVar3;
  local_28 = param_3;
  local_20 = plVar3;
  uVar2 = FUN_00ec6cdc(*(undefined8 *)(*(long *)(param_1[1] + 0x38) + 0x28),0x7d,local_18,1);
  local_8 = 1;
  local_7 = 1;
  FUN_00ec96bc(uVar2,&local_28,2,param_1,local_18);
  return;
}

