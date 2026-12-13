// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002183f4
// address: 0x2183f4
// body: available
// range: 0x2183f4-0x21861f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002183f4(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 local_30 [8];
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if ((*param_1 == 0) || (*param_2 == 0)) {
    return 0;
  }
  plVar5 = (long *)FUN_009b73f4(param_3,0);
  lVar10 = *plVar5;
  uVar6 = FUN_00f0e9b0();
  lVar8 = *param_1;
  auVar12 = FUN_009b7628(*param_2,lVar10);
  local_30[0] = FUN_0062f508(lVar8,uVar6,auVar12._0_8_,auVar12._8_8_);
  uVar4 = FUN_005c814c(local_30);
  if (uVar4 <= *(uint *)(lVar10 + 8) >> 8) {
    return 0;
  }
  uVar7 = thunk_FUN_00f06fbc(uVar6,uVar4);
  if ((char)plVar5[2] == '\x11') {
    iVar11 = 0x27;
    cVar3 = FUN_00ec4f28(plVar5);
    if (cVar3 != '\0') goto LAB_002184b0;
  }
  iVar11 = 0x26;
LAB_002184b0:
  local_8 = 1;
  local_7 = 1;
  lVar8 = FUN_00ed54bc(iVar11,plVar5,uVar7,&local_18,0);
  FUN_00ecdbfc(lVar8,param_3);
  local_18 = *(void **)(param_3 + 0x30);
  FUN_00620e6c(&local_18);
  FUN_008c080c(lVar8 + 0x30,&local_18);
  if (local_18 != (void *)0x0) {
    FUN_00ef1b74(&local_18);
  }
  uVar9 = 0;
  FUN_009b7434(param_3,0,lVar8);
  uVar1 = *(uint *)(param_3 + 0x14);
  while ((uVar1 >> 1 & 0x7ffffff) - 1 != uVar9) {
    uVar9 = uVar9 + 1;
    iVar2 = (int)uVar9 << 1;
    lVar8 = FUN_009b73f4(param_3,iVar2);
    local_20 = *(uint *)(lVar8 + 0x20);
    if (local_20 < 0x41) {
      local_28 = *(void **)(lVar8 + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_28);
    }
    if (iVar11 == 0x26) {
      FUN_00fda5a0();
    }
    else {
      FUN_00fda408(&local_18,&local_28,uVar4);
    }
    uVar7 = FUN_00e954ac(uVar6,&local_18);
    FUN_009b7434(param_3,iVar2,uVar7);
    if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
      operator_delete__(local_18);
    }
    if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
      operator_delete__(local_28);
    }
  }
  return 1;
}

