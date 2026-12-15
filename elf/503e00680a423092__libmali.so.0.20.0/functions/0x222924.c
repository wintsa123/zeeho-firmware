// 功能：功能未能确认；函数体调用了 FUN_00c2310c、FUN_00c231c0。
// rea decompile_all
// name: FUN_00222924
// address: 0x222924
// body: available
// range: 0x222924-0x222ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00222924(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar6 = *(long *)(param_1 + -0x30);
  uVar7 = *(undefined8 *)(param_1 + -0x18);
  local_50 = &local_68;
  local_48 = &local_58;
  cVar2 = FUN_00c2310c(&local_50,lVar6);
  if (cVar2 == '\0') {
LAB_0022298c:
    local_30 = &local_58;
    local_28 = &local_68;
    cVar2 = FUN_00c2310c(&local_30,lVar6);
    if (cVar2 != '\0') {
      local_18 = &local_60;
      local_10 = local_58;
      cVar2 = FUN_00c231c0(&local_18,uVar7);
      if (cVar2 != '\0') goto LAB_00222a2c;
    }
    if (*(long *)(lVar6 + 8) == 0) {
      return 0;
    }
    if (*(long *)(*(long *)(lVar6 + 8) + 8) != 0) {
      return 0;
    }
    local_30 = &local_68;
    local_28 = &local_58;
    cVar2 = FUN_00c26568(&local_30,lVar6);
    if (cVar2 == '\0') {
      return 0;
    }
    local_18 = &local_60;
    local_10 = local_58;
    bVar1 = false;
    cVar2 = FUN_00c232d8(&local_18,uVar7);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else {
    local_40 = &local_60;
    local_38 = local_58;
    cVar2 = FUN_00c231c0(&local_40,uVar7);
    if (cVar2 == '\0') goto LAB_0022298c;
LAB_00222a2c:
    bVar1 = true;
  }
  if (*(char *)(param_1 + 0x10) == '%') {
    local_20 = 1;
    local_1f = 1;
    plVar4 = (long *)FUN_00c21170(param_2,0xd,local_68,local_60);
    if (plVar4 == (long *)0x0) {
      local_8 = 1;
      local_7 = 1;
      uVar7 = FUN_00ed403c(0xd,local_68,local_60,&local_18,0);
      uVar3 = FUN_00ecdfec(param_1);
      if (*(long *)(param_2 + 0x20) != 0) {
        FUN_00efbf54(uVar7,3);
      }
      FUN_00ecdf6c(uVar7,uVar3);
      plVar4 = (long *)FUN_00c222b4(param_2,uVar7,&local_30);
    }
  }
  else {
    local_8 = 1;
    local_7 = 1;
    plVar4 = (long *)FUN_00c223bc(param_2,local_68,local_60,param_1,&local_18);
  }
  plVar5 = plVar4;
  if (((*(byte *)(plVar4 + 2) == 0xe) ||
      ((((*(char *)(*plVar4 + 8) == '\x10' && (*(byte *)(plVar4 + 2) < 0x11)) &&
        (plVar5 = (long *)FUN_00e99134(plVar4), plVar5 != (long *)0x0)) &&
       ((char)plVar5[2] == '\x0e')))) && (cVar2 = FUN_00c21424(plVar5 + 3), cVar2 != '\x01')) {
    return 0;
  }
  if (bVar1) {
    local_8 = 1;
    local_7 = 1;
    uVar7 = FUN_00c214c0(0x11,plVar4,local_58,param_1,&local_18);
    return uVar7;
  }
  local_8 = 1;
  local_7 = 1;
  uVar7 = FUN_00c214c0(0x14,plVar4,local_58,param_1,&local_18);
  return uVar7;
}

