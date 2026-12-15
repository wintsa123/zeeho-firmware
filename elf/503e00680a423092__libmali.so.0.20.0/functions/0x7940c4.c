// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_007940c4
// address: 0x7940c4
// body: available
// range: 0x7940c4-0x794267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00794258) */

undefined8 FUN_007940c4(undefined8 param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  undefined1 *local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  auVar10 = FUN_00ec595c(0x663);
  if (auVar10._0_8_ == (char *)0x0) {
    local_20 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_20,auVar10._0_8_,auVar10._8_8_,(allocator *)local_18);
  }
  lVar6 = FUN_00efd80c(param_1,local_20,*(undefined8 *)(local_20 + -0x18));
  if ((lVar6 != 0) && (*(long *)(lVar6 + 8) != 0)) {
    local_7 = 1;
    local_18[0] = "symbols";
    local_8 = 3;
    uVar7 = FUN_00efdacc(param_1,local_18);
    local_7 = 1;
    local_18[0] = "symbols";
    local_8 = 3;
    lVar6 = FUN_00efdacc(param_1,local_18);
    if ((lVar6 != 0) && (iVar4 = FUN_00ef12d0(), iVar4 != 0)) {
      iVar5 = 0;
      do {
        iVar1 = iVar5 + 1;
        uVar8 = FUN_00ef12dc(uVar7,iVar5);
        FUN_007101e8();
        piVar9 = (int *)FUN_007101d4(uVar8);
        if ((*piVar9 == 0x19) &&
           (iVar5 = memcmp(*(void **)(piVar9 + 2),"gl_mali_ViewportTransform",0x19), iVar5 == 0))
        goto joined_r0x007941d8;
        iVar5 = iVar1;
      } while (iVar1 != iVar4);
    }
  }
  uVar8 = 0;
joined_r0x007941d8:
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_20 + -8);
    do {
      iVar4 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  return uVar8;
}

