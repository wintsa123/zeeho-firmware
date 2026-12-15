// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d1fb5c
// address: 0xd1fb5c
// body: available
// range: 0xd1fb5c-0xd1fdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00d1fb5c(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint local_c;
  long local_8;
  
  uVar2 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  lVar8 = *(long *)(param_2 + uVar2 * -0x18 + 0x18);
  if (*(char *)(lVar8 + 0x10) != '\r') {
    return 0;
  }
  if (*(uint *)(lVar8 + 0x20) < 0x41) {
    lVar8 = *(long *)(lVar8 + 0x18);
  }
  else {
    lVar8 = **(long **)(lVar8 + 0x18);
  }
  if (lVar8 != 0) {
    return 0;
  }
  lVar8 = *(long *)(param_2 + uVar2 * -0x18);
  if (*(char *)(lVar8 + 0x10) != 'O') {
    return 0;
  }
  if (*(long *)(lVar8 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(lVar8 + 8) + 8) != 0) {
    return 0;
  }
  lVar9 = *(long *)(lVar8 + -0x18);
  if (lVar9 == 0) {
    return 0;
  }
  if (*(char *)(lVar9 + 0x10) != '\0') {
    return 0;
  }
  cVar4 = FUN_00e34a4c(**(undefined8 **)(param_1 + 0x18),lVar9,&local_c);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar1 = local_c + 3;
  if (-1 < (int)local_c) {
    uVar1 = local_c;
  }
  if (((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + (long)((int)uVar1 >> 2)) >>
       (local_c & 3) * 2 & 3U) == 0) {
    return 0;
  }
  if (local_c != 0x126) {
    return 0;
  }
  if (*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30) !=
      *(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18)) {
    return 0;
  }
  lVar9 = *(long *)(lVar8 + 0x28);
  lVar7 = *(long *)(lVar8 + 0x20);
  param_3[1] = lVar9;
  param_3[2] = lVar7;
  if (lVar7 == lVar9 + 0x28) goto LAB_00d1fce4;
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xd1fd98);
    (*pcVar3)();
  }
  local_8 = *(long *)(lVar7 + 0x18);
  if (local_8 == 0) {
    if (*param_3 == 0) goto LAB_00d1fce4;
LAB_00d1fcc4:
    FUN_00ef1b74(param_3);
  }
  else {
    FUN_00ef4498(&local_8,local_8,2);
    if (*param_3 != 0) goto LAB_00d1fcc4;
  }
  *param_3 = local_8;
  if (local_8 != 0) {
    FUN_00ef4ba0(&local_8,local_8,param_3);
  }
LAB_00d1fce4:
  FUN_00ecdb60(lVar8);
  uVar5 = FUN_00efe4a4();
  uVar6 = FUN_00e7ced4(param_3[1]);
  uVar5 = FUN_00ea1af4(uVar5,uVar6,0);
  uVar5 = FUN_00e9566c(uVar5,1,0);
  local_8 = *(long *)(lVar8 + 0x38);
  lVar9 = FUN_00cc097c(uVar5,*(undefined8 *)
                              (lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18),
                       &local_8,param_3,*(undefined8 *)(param_1 + 0x18));
  if (lVar9 == 0) {
    return 0;
  }
  FUN_00f11284(lVar8,lVar9);
  (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48),lVar8);
  return lVar9;
}

