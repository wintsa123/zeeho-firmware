// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_47
// address: 0x2335ac
// body: available
// range: 0x2335ac-0x2337ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2337e0 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2337ec to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_47(void)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *__s;
  _Hash_node *p_Var3;
  long *plVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  
  DAT_013e0510 = &DAT_013e0530;
  DAT_013e0518 = &DAT_013e0530;
  DAT_013e0508 = &DAT_013fabe0;
  DAT_013e04cc = (ushort)((byte)((ushort)DAT_013e04cc >> 8) & 0xe0) << 8;
  DAT_013e04c8 = 0;
  DAT_013e0520 = 4;
  DAT_013e04d0 = 0;
  DAT_013e04d4 = 0;
  DAT_013e04d8 = 0;
  DAT_013e04e0 = 0;
  DAT_013e04e8 = (char *)0x0;
  DAT_013e04f0 = 0;
  DAT_013e04f8 = 0;
  DAT_013e0500 = 0;
  DAT_013e0524 = 0;
  DAT_013e0528 = 0;
  DAT_013e0550 = 0;
  DAT_013e0558 = 0;
  DAT_013e0560 = &PTR_LAB_0139d180;
  DAT_013e0570 = &PTR_FUN_013961b0;
  DAT_013e0569 = 1;
  DAT_013e0568 = 0;
  DAT_013e04c0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e04c0,"bifrost-no-print-noops",0x16);
  DAT_013e04e8 = "Don\'t print noops in assembly ouotput";
  DAT_013e04f0 = 0x25;
  FUN_00fe86f0(&DAT_013e04c0);
  __cxa_atexit(&LAB_005c426c,&DAT_013e04c0,&PTR_LOOP_013b6a20);
  DAT_013e0588 = 0;
  DAT_013e0590 = 0;
  DAT_013e05a0 = 0;
  DAT_013e0598 = 0x3f800000;
  DAT_013e0580 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                           ((_Prime_rehash_policy *)&DAT_013e0598,0x26);
  if (DAT_013e0580 == 1) {
    __s = &DAT_013e05a8;
    DAT_013e05a8 = 0;
  }
  else {
    if (0x1fffffffffffffff < DAT_013e0580) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar5 = DAT_013e0580 << 3;
    __s = operator_new(uVar5);
    memset(__s,0,uVar5);
  }
  puVar6 = &DAT_012206e4;
  DAT_013e0578 = __s;
  do {
    uVar7 = (ulong)(uint)puVar6[-1];
    uVar5 = 0;
    if (DAT_013e0580 != 0) {
      uVar5 = uVar7 / DAT_013e0580;
    }
    uVar5 = uVar7 - uVar5 * DAT_013e0580;
    if ((long *)DAT_013e0578[uVar5] != (long *)0x0) {
      plVar4 = *(long **)DAT_013e0578[uVar5];
      uVar2 = *(uint *)(plVar4 + 1);
      do {
        if (puVar6[-1] == uVar2) goto LAB_002337ac;
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) break;
        uVar2 = *(uint *)(plVar4 + 1);
        uVar1 = 0;
        if (DAT_013e0580 != 0) {
          uVar1 = uVar2 / DAT_013e0580;
        }
      } while (uVar5 == (ulong)uVar2 - uVar1 * DAT_013e0580);
    }
    p_Var3 = operator_new(0x10);
    *(undefined8 *)p_Var3 = 0;
    *(undefined4 *)(p_Var3 + 8) = puVar6[-1];
    std::
    _Hashtable<unsigned_int,unsigned_int,std::allocator<unsigned_int>,std::__detail::_Identity,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
    ::_M_insert_unique_node
              ((_Hashtable<unsigned_int,unsigned_int,std::allocator<unsigned_int>,std::__detail::_Identity,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
                *)&DAT_013e0578,uVar5,uVar7,p_Var3);
LAB_002337ac:
    if (puVar6 == (undefined4 *)&UNK_01220778) {
      __cxa_atexit(std::
                   unordered_set<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                   ::~unordered_set,&DAT_013e0578,&PTR_LOOP_013b6a20);
      return;
    }
    puVar6 = puVar6 + 1;
  } while( true );
}

