// 功能：locale：比较两个值是否相等。
// rea decompile_all
// name: std::locale::operator==
// address: 0x104b4dc
// body: available
// range: 0x104b4dc-0x104b69f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0104b680) */
/* WARNING: Removing unreachable block (ram,0x0104b690) */
/* std::locale::TEMPNAMEPLACEHOLDERVALUE(std::locale const&) const */

bool __thiscall std::locale::operator==(locale *this,locale *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *__s1;
  char *__s2;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  void *local_10;
  void *local_8;
  
  if (*(long *)this == *(long *)param_1) {
    return true;
  }
  puVar5 = *(undefined8 **)(*(long *)this + 0x20);
  __s1 = (char *)*puVar5;
  if (__s1 != (char *)0x0) {
    puVar7 = *(undefined8 **)(*(long *)param_1 + 0x20);
    __s2 = (char *)*puVar7;
    if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) {
      if ((puVar5[1] == 0) && (puVar7[1] == 0)) {
        return true;
      }
                    /* try { // try from 0104b540 to 0104b543 has its CatchHandler @ 0104b6a0 */
      name();
                    /* try { // try from 0104b550 to 0104b553 has its CatchHandler @ 0104b6ac */
      name();
      bVar3 = false;
      if (*(size_t *)((long)local_10 + -0x18) == *(size_t *)((long)local_8 + -0x18)) {
        iVar4 = memcmp(local_10,local_8,*(size_t *)((long)local_10 + -0x18));
        bVar3 = iVar4 == 0;
      }
      if ((allocator *)((long)local_8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage)
      {
        piVar6 = (int *)((long)local_8 + -8);
        do {
          iVar4 = *piVar6;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar2) {
            *piVar6 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 < 1) {
          string::_Rep::_M_destroy((allocator *)((long)local_8 + -0x18));
        }
      }
      if ((allocator *)((long)local_10 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage)
      {
        piVar6 = (int *)((long)local_10 + -8);
        do {
          iVar4 = *piVar6;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar2) {
            *piVar6 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 < 1) {
          string::_Rep::_M_destroy((allocator *)((long)local_10 + -0x18));
        }
      }
      return bVar3;
    }
  }
  return false;
}

