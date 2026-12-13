// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_0097d864
// address: 0x97d864
// body: available
// range: 0x97d864-0x97daab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0097da90) */

string * FUN_0097d864(string *param_1,long param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 *puVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 auVar10 [16];
  char *local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  uint local_10;
  uint local_c;
  undefined1 local_8 [8];
  
  if ((param_3 == (char *)0x0) || (*(short *)(*(long *)(param_2 + 0x50) + 0x18) != 4)) {
    std::string::string(param_1,"",(allocator *)&local_18);
    return param_1;
  }
  local_10 = 0;
  local_c = 1;
  local_20 = &DAT_0140e830;
  local_18 = local_8;
  if (*param_3 == '\x10') {
    *(undefined1 **)param_1 = &DAT_0140e830;
    local_20 = &DAT_0140e830;
  }
  else {
    uVar7 = 0;
    local_28 = param_3;
    while( true ) {
      *(char **)(local_18 + uVar7 * 8) = local_28;
      local_10 = local_10 + 1;
      lVar5 = FUN_00ea5028(local_28);
      if ((lVar5 == 0) || (local_28 = (char *)FUN_00ea5028(local_28), *local_28 == '\x10')) break;
      uVar7 = (ulong)local_10;
      if (local_c <= local_10) {
        FUN_00ffe354(&local_18,local_8,0,8);
        uVar7 = (ulong)local_10;
      }
    }
    puVar4 = local_18;
    puVar8 = local_18 + (ulong)local_10 * 8;
    if (puVar8 != local_18) {
      do {
        pcVar9 = *(char **)(puVar8 + -8);
        puVar8 = puVar8 + -8;
        auVar10 = FUN_00ea5088(pcVar9);
        if (auVar10._8_8_ == 0) {
          if (*pcVar9 == '\x14') {
            auVar10._8_8_ = 0x15;
            auVar10._0_8_ = "(anonymous namespace)";
            goto LAB_0097d970;
          }
        }
        else {
LAB_0097d970:
          std::string::append((string *)&local_20,auVar10._0_8_,auVar10._8_8_);
          std::string::append((string *)&local_20,"::",2);
        }
      } while (puVar8 != puVar4);
    }
    *(undefined1 **)param_1 = local_20;
    local_20 = &DAT_0140e830;
    if (local_18 != local_8) {
      free(local_18);
    }
  }
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_20 + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  return param_1;
}

