// 功能：功能未能确认；可见对 egl_color_buffer_set_transform 的调用。
// rea decompile_all
// name: egl_color_buffer_wrap_external
// address: 0x309520
// body: available
// range: 0x309520-0x30970b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long egl_color_buffer_wrap_external
               (long param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
               int param_6,int param_7,long param_8,ulong param_9,undefined4 param_10,int param_11,
               int param_12,undefined8 param_13)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  int *piVar5;
  long lVar6;
  int local_50;
  undefined1 local_4c;
  ulong local_48;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  if (param_2 == 2) {
    bVar1 = 2;
    if (param_11 == 0) {
      bVar1 = 0;
    }
    if ((param_8 == 0) || (piVar5 = (int *)FUN_0030ba60(param_8,0x3032), *piVar5 == 0)) {
      local_50 = 0;
    }
    else {
      piVar5 = (int *)FUN_0030ba60(param_8,0x3031);
      local_50 = *piVar5;
    }
    local_4c = 0;
    uVar2 = *param_3;
    if (param_1 != 0) {
      local_48 = param_9;
      cVar3 = FUN_00394aa0(&local_48);
      if ((((cVar3 != '\0') &&
           (bVar4 = FUN_003947c0(&local_48), (bVar4 & (local_48 & 0x700000000) != 0) == 0)) &&
          (param_6 - 1U < 0x10000)) &&
         ((param_7 - 1U < 0x10000 && ((bVar4 = bVar1 | param_12 != 0, bVar1 == 0 || (local_50 < 1)))
          ))) {
        local_3c = 0;
        local_34 = 0;
        local_2c = 0;
        local_24 = 0;
        local_10 = 2;
        local_1c = 0;
        local_14 = 0;
        local_c = 0;
        local_4 = 0;
        local_40 = param_4;
        local_30 = param_5;
        local_20 = uVar2;
        if (((uint)(param_9 >> 0x17) & 0xf) == 0xc) {
          lVar6 = FUN_00308140(param_1,&local_40,param_6,param_7,param_9,&local_50,bVar4,0,param_13)
          ;
        }
        else {
          lVar6 = FUN_00308ba0(param_1,&local_40,param_6,param_7,param_9,&local_50,bVar4,param_13);
        }
        if (lVar6 != 0) {
          egl_color_buffer_set_transform(lVar6,0,param_10);
          return lVar6;
        }
      }
    }
  }
  return 0;
}

