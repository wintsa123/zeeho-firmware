// 功能：功能未能确认；可见对 string::reserve、string::assign 的调用。
// rea decompile_all
// name: std::stringbuf::overflow
// address: 0x1034408
// body: available
// range: 0x1034408-0x10345f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010345e8) */
/* std::stringbuf::overflow(int) */

int __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *local_8;
  
  if ((*(uint *)(this + 0x40) >> 4 & 1) == 0) {
    return -1;
  }
  if (param_1 == -1) {
    return 0;
  }
  uVar5 = 0x3ffffffffffffff9;
  puVar9 = *(undefined1 **)(this + 0x28);
  if ((puVar9 < *(undefined1 **)(this + 0x30)) <
      (*(long *)(*(long *)(this + 0x48) + -0x10) == 0x3ffffffffffffff9)) {
    return -1;
  }
  if (puVar9 < *(undefined1 **)(this + 0x30)) {
    *puVar9 = (char)param_1;
    goto LAB_01034470;
  }
  uVar4 = *(long *)(*(long *)(this + 0x48) + -0x10) * 2;
  if (uVar4 < 0x200) {
    uVar4 = 0x200;
LAB_010344a4:
    uVar5 = uVar4;
  }
  else if (uVar4 < 0x3ffffffffffffffa) goto LAB_010344a4;
  local_8 = &DAT_0140e830;
                    /* try { // try from 010344c0 to 0103453b has its CatchHandler @ 010345f8 */
  string::reserve((string *)&local_8,uVar5);
  pcVar8 = *(char **)(this + 0x20);
  if (pcVar8 != (char *)0x0) {
    string::assign((string *)&local_8,pcVar8,*(long *)(this + 0x30) - (long)pcVar8);
  }
  lVar6 = *(long *)(local_8 + -0x18);
  uVar5 = lVar6 + 1;
  if ((*(ulong *)(local_8 + -0x10) < uVar5) || (0 < *(int *)(local_8 + -8))) {
    string::reserve((string *)&local_8,uVar5);
    lVar6 = *(long *)(local_8 + -0x18);
  }
  local_8[lVar6] = (char)param_1;
  if (local_8 != &DAT_0140e830) {
    *(undefined4 *)(local_8 + -8) = 0;
    *(ulong *)(local_8 + -0x18) = uVar5;
    local_8[uVar5] = 0;
  }
  string::swap((string *)(this + 0x48),(string *)&local_8);
  _M_sync(this,*(char **)(this + 0x48),*(long *)(this + 0x10) - *(long *)(this + 8),
          *(long *)(this + 0x28) - *(long *)(this + 0x20));
  if ((allocator *)(local_8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
LAB_01034470:
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return param_1;
}

