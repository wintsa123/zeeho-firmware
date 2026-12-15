// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、_M_erase 的调用。
// rea decompile_all
// name: FUN_00fea2c0
// address: 0xfea2c0
// body: available
// range: 0xfea2c0-0xfea4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fea428) */
/* WARNING: Removing unreachable block (ram,0x00fea438) */
/* WARNING: Removing unreachable block (ram,0x00fea488) */
/* WARNING: Removing unreachable block (ram,0x00fea49c) */
/* WARNING: Removing unreachable block (ram,0x00fea44c) */
/* WARNING: Removing unreachable block (ram,0x00fea458) */
/* WARNING: Removing unreachable block (ram,0x00fea2f4) */
/* WARNING: Removing unreachable block (ram,0x00fea410) */
/* WARNING: Removing unreachable block (ram,0x00fea3e8) */
/* WARNING: Removing unreachable block (ram,0x00fea3fc) */
/* WARNING: Removing unreachable block (ram,0x00fea404) */

void FUN_00fea2c0(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  int *piVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  int *piVar9;
  
  plVar6 = (long *)param_1[9];
  plVar8 = (long *)param_1[10];
  if (plVar6 != plVar8) {
    do {
      while( true ) {
        paVar4 = (allocator *)(*plVar6 + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00fea2f8:
        plVar6 = plVar6 + 1;
        if (plVar8 == plVar6) goto LAB_00fea34c;
      }
      piVar7 = (int *)(*plVar6 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_00fea2f8;
      plVar6 = plVar6 + 1;
      std::string::_Rep::_M_destroy(paVar4);
    } while (plVar8 != plVar6);
LAB_00fea34c:
    plVar8 = (long *)param_1[9];
  }
  if (plVar8 != (long *)0x0) {
    operator_delete(plVar8);
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
  ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
              *)(param_1 + 3),(_Rb_tree_node *)param_1[5]);
  if (*(uint *)(param_1 + 2) != 0) {
    piVar7 = (int *)*param_1;
    piVar9 = piVar7 + (ulong)*(uint *)(param_1 + 2) * 0xc;
    if (piVar7 == piVar9) goto LAB_00fea3d0;
    do {
      if (1 < *piVar7 + 2U) {
        paVar4 = (allocator *)(*(long *)(piVar7 + 10) + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar5 = (int *)(*(long *)(piVar7 + 10) + -8);
          do {
            iVar1 = *piVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar3) {
              *piVar5 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
      }
      piVar7 = piVar7 + 0xc;
    } while (piVar9 != piVar7);
  }
  piVar9 = (int *)*param_1;
LAB_00fea3d0:
  operator_delete(piVar9);
  return;
}

