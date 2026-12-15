// 功能：功能未能确认；可见对 string::resize、string::_M_leak_hard 的调用。
// rea decompile_all
// name: std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
// address: 0x10457ec
// body: available
// range: 0x10457ec-0x10459d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010459c4) */
/* std::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, bool, std::ios_base&, std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5
          ,char param_6,long param_7,undefined8 param_8,string *param_9)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 *__src;
  ctype *this;
  undefined8 uVar4;
  int *piVar5;
  ulong __n;
  ulong uVar6;
  void *__dest;
  undefined1 auVar7 [16];
  undefined1 *local_8;
  
  this = use_facet<std::ctype<char>>((locale *)(param_7 + 0xd0));
  local_8 = &DAT_0140e830;
  if (param_6 == '\0') {
    auVar7 = _M_extract<false>(param_1,param_2,param_3,param_4,param_5,param_7,param_8,&local_8);
    uVar4 = auVar7._0_8_;
    __n = *(ulong *)(local_8 + -0x18);
    uVar6 = param_3 & 0xffffffff00000000 | auVar7._8_8_ & 0xffffffff;
  }
  else {
                    /* try { // try from 01045868 to 010459bb has its CatchHandler @ 010459d4 */
    auVar7 = _M_extract<true>();
    uVar4 = auVar7._0_8_;
    __n = *(ulong *)(local_8 + -0x18);
    uVar6 = param_3 & 0xffffffff00000000 | auVar7._8_8_ & 0xffffffff;
  }
  if (__n != 0) {
    string::resize(param_9,__n,'\0');
    __src = local_8;
    __dest = *(void **)param_9;
    if (-1 < *(int *)((long)__dest + -8)) {
      string::_M_leak_hard(param_9);
      __dest = *(void **)param_9;
    }
    if (this[0x38] != (ctype)0x1) {
      if (this[0x38] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
      }
      if (*(code **)(*(long *)this + 0x38) != ctype<char>::do_widen) {
        (**(code **)(*(long *)this + 0x38))(this,__src,__src + __n,__dest);
        goto joined_r0x01045898;
      }
    }
    memcpy(__dest,__src,__n);
  }
joined_r0x01045898:
  if ((allocator *)(local_8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_8 + -8);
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
      string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  auVar7._8_8_ = uVar6;
  auVar7._0_8_ = uVar4;
  return auVar7;
}

