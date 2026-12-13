// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0091f064
// address: 0x91f064
// body: available
// range: 0x91f064-0x91f21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0091f20c) */

void FUN_0091f064(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long local_18;
  char local_10 [8];
  undefined8 local_8;
  
  uVar8 = 0;
  lVar9 = 0;
  uVar3 = *(ushort *)(param_1 + 0x3a);
  if (uVar3 != 0) {
    cVar2 = **(char **)(param_1 + 0x28);
    uVar7 = *(undefined8 *)(*(char **)(param_1 + 0x28) + 8);
    if (cVar2 == '\x01') goto LAB_0091f154;
LAB_0091f0c4:
    local_10[0] = cVar2;
    local_8 = uVar7;
    FUN_00b47400(&local_18,local_10);
    FUN_0101f278(param_2,local_18,*(undefined8 *)(local_18 + -0x18));
    if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(local_18 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
      }
    }
    while (uVar8 = uVar8 + 1, uVar8 != uVar3) {
      while( true ) {
        if (uVar8 != 0) {
          if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
            FUN_0101f278(param_2,&DAT_011b5b90,1);
          }
          else {
            **(undefined1 **)(param_2 + 0x18) = 0x2c;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
          }
        }
        lVar9 = lVar9 + 0x10;
        cVar2 = *(char *)(*(long *)(param_1 + 0x28) + lVar9);
        uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar9 + 8);
        if (cVar2 != '\x01') goto LAB_0091f0c4;
LAB_0091f154:
        pcVar5 = *(char **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar5) < 2) break;
        uVar8 = uVar8 + 1;
        pcVar5[0] = 'c';
        pcVar5[1] = 'h';
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
        if (uVar8 == uVar3) {
          return;
        }
      }
      FUN_0101f278(param_2,"ch",2);
    }
  }
  return;
}

