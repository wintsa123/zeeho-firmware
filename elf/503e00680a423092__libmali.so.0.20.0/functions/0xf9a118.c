// 功能：功能未能确认；通过 *param_1 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f9a118
// address: 0xf9a118
// body: available
// range: 0xf9a118-0xf9a24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9a118(long *param_1,byte param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  char *local_18;
  uint local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  lVar4 = *(long *)(param_1[1] + 0x10);
  if (((*(int *)(lVar4 + 0x15c) == 4) && (iVar1 = *(int *)(lVar4 + 0x160), iVar1 != 6)) &&
     (iVar1 != 0)) {
    lVar4 = param_1[9];
    if ((lVar4 == 0) || (*(long *)(lVar4 + 8) != 0)) {
      local_18 = ".seh_ directive must appear within an active frame";
    }
    else {
      if (*(long *)(lVar4 + 0x50) == *(long *)(lVar4 + 0x58)) {
        local_18 = (char *)(**(code **)(*param_1 + 0x48))();
        local_10 = (uint)param_2;
        local_c = 0xffffffff;
        local_8 = 10;
        uStack_7 = 0;
        uStack_6 = 0;
        puVar2 = *(undefined8 **)(lVar4 + 0x58);
        if (puVar2 == *(undefined8 **)(lVar4 + 0x60)) {
          FUN_00f9994c(lVar4 + 0x50,&local_18);
          return;
        }
        lVar3 = 0;
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = local_18;
          puVar2[1] = CONCAT44(0xffffffff,local_10);
          puVar2[2] = CONCAT44(uStack_4,10);
          lVar3 = *(long *)(lVar4 + 0x58);
        }
        *(long *)(lVar4 + 0x58) = lVar3 + 0x18;
        return;
      }
      local_18 = "If present, PushMachFrame must be the first UOP";
    }
  }
  else {
    local_18 = ".seh_* directives are not supported on this target";
  }
  uStack_7 = 1;
  local_8 = 3;
  FUN_00f6d3ac(param_1[1],param_3,&local_18);
  return;
}

