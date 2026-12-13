// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00f699d0
// address: 0xf699d0
// body: available
// range: 0xf699d0-0xf69af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf69adc to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf69af0 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f699d0(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *__ptr;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  
  if (((char)param_1[5] == '\0') && (pvVar3 = (void *)param_1[4], pvVar3 != (void *)0x0)) {
    if (*(void **)((long)pvVar3 + 0x70) != (void *)((long)pvVar3 + 0x80)) {
      free(*(void **)((long)pvVar3 + 0x70));
    }
    if (*(void **)((long)pvVar3 + 0x40) != (void *)((long)pvVar3 + 0x50)) {
      free(*(void **)((long)pvVar3 + 0x40));
    }
    FUN_00f83f84(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0x21];
  pvVar5 = (void *)param_1[0x22];
  if (pvVar3 != pvVar5) {
    do {
      puVar1 = (undefined8 *)((long)pvVar3 + 0x18);
      pvVar3 = (void *)((long)pvVar3 + 0x30);
      operator_delete((void *)*puVar1);
    } while (pvVar5 != pvVar3);
    pvVar5 = (void *)param_1[0x21];
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  if ((void *)param_1[0x1e] != (void *)0x0) {
    operator_delete((void *)param_1[0x1e]);
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::pair<unsigned_long,unsigned_long>>,std::_Select1st<std::pair<unsigned_int_const,std::pair<unsigned_long,unsigned_long>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<unsigned_long,unsigned_long>>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::pair<unsigned_long,unsigned_long>>,std::_Select1st<std::pair<unsigned_int_const,std::pair<unsigned_long,unsigned_long>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<unsigned_long,unsigned_long>>>>
              *)(param_1 + 0x18),(_Rb_tree_node *)param_1[0x1a]);
  if ((long *)param_1[6] != param_1 + 8) {
    free((long *)param_1[6]);
  }
  if ((*(int *)((long)param_1 + 0xc) == 0) || (lVar2 = param_1[1], (int)lVar2 == 0)) {
    free((void *)*param_1);
    return;
  }
  pvVar3 = (void *)*param_1;
  lVar4 = 0;
  do {
    __ptr = *(undefined1 **)((long)pvVar3 + lVar4);
    if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
      free(__ptr);
      pvVar3 = (void *)*param_1;
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != ((ulong)((int)lVar2 - 1) + 1) * 8);
  free(pvVar3);
  return;
}

