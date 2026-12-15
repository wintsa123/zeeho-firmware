// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_006e2934
// address: 0x6e2934
// body: available
// range: 0x6e2934-0x6e2d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e2934(long *param_1,long param_2)

{
  char cVar1;
  undefined1 uStack_69;
  char local_68 [8];
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  local_58 = 0;
  uStack_50 = 0;
  FUN_006dee1c(param_1,&LAB_012fa770,param_2,&local_58,0,local_60);
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"offset",0,0,local_60,&local_58);
  if (cVar1 != '\0') {
    FUN_006df554(param_1,param_2 + 0x10,0,local_68);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"xfb_offset",0,0,local_60,&local_58);
  if (cVar1 != '\0') {
    FUN_006df554(param_1,param_2 + 0x12,0,local_68);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  if ((*(int *)(param_2 + 0x14) == 0) &&
     (cVar1 = (**(code **)(*param_1 + 0x10))(param_1), cVar1 == '\0')) {
    *(undefined4 *)(param_2 + 0x14) = 1;
  }
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"flags",0,0,&uStack_69,&local_58);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0xc0))(param_1,local_68);
    if (cVar1 != '\0') {
      if (local_68[0] == '\0') {
        local_60[0] = *(undefined4 *)(param_2 + 0x14);
      }
      else {
        *(undefined4 *)(param_2 + 0x14) = 0;
        local_60[0] = 0;
      }
      FUN_006dc88c(param_1,local_60,"IS_INVARIANT",1);
      FUN_006dc88c(param_1,local_60,"EXPLICIT_LOCATION",2);
      FUN_006dc88c(param_1,local_60,"ACTIVE",4);
      FUN_006dc88c(param_1,local_60,"IS_VIEW_DEPENDENT",8);
      FUN_006dc88c(param_1,local_60,"NEEDS_UNIFORM_BUFFER_MEMORY",0x10);
      FUN_006dc88c(param_1,local_60,"IS_SYNTACTICALLY_USED",0x20);
      FUN_006dc88c(param_1,local_60,"IS_PER_PATCH",0x40);
      FUN_006dc88c(param_1,local_60,"IS_ONLY_USED_IN_TEXELFETCH",0x80);
      FUN_006dc88c(param_1,local_60,"STORED_IN_STRUCTURED_BUFFER",0x100);
      FUN_006dc88c(param_1,local_60,"IS_INLINE_UNIFORM_BLOCK",0x200);
      FUN_006dc88c(param_1,local_60,"IS_XFB_OUTPUT",0x400);
      *(undefined4 *)(param_2 + 0x14) = local_60[0];
      (**(code **)(*param_1 + 0xd0))(param_1);
    }
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"location",0,0,local_60,&local_58);
  if (cVar1 != '\0') {
    FUN_006df554(param_1,param_2 + 0x18,0,local_68);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  cVar1 = (**(code **)(*param_1 + 0x78))(param_1,"semantics",0,0,local_60,&local_58);
  if (cVar1 != '\0') {
    FUN_006a031c(param_1,param_2 + 0x1c,0,local_68);
    (**(code **)(*param_1 + 0x80))(param_1,local_58);
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  FUN_006e2580(param_1,&LAB_013010a8,param_2 + 0x20,&local_58,0,local_60);
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

