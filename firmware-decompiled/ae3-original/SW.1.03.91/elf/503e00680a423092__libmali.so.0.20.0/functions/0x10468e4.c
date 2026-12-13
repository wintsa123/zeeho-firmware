// 功能：功能未能确认；可见对 string::reserve、_M_extract_float 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
// address: 0x10468e4
// body: available
// range: 0x10468e4-0x1046aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01046adc) */
/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long double&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
          undefined8 param_6,uint *param_7,longdouble *param_8)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  char *local_10;
  __locale_struct *local_8;
  
  local_10 = &DAT_0140e830;
                    /* try { // try from 01046940 to 01046acb has its CatchHandler @ 01046aec */
  string::reserve((string *)&local_10,0x20);
  auVar11 = _M_extract_float(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                             (string *)&local_10);
  pcVar3 = local_10;
  plVar10 = auVar11._0_8_;
  uVar9 = auVar11._8_8_ & 0xffffffff;
  local_8 = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar3,param_8,(_Ios_Iostate *)param_7,&local_8);
  if (plVar10 == (long *)0x0) {
LAB_01046aac:
    plVar10 = (long *)0x0;
    iVar8 = 1;
    if (param_4 != (long *)0x0) goto LAB_010469c0;
  }
  else {
    if (auVar11._8_4_ == -1) {
      if ((byte *)plVar10[2] < (byte *)plVar10[3]) {
        uVar9 = (ulong)*(byte *)plVar10[2];
      }
      else {
        uVar6 = (**(code **)(*plVar10 + 0x48))(plVar10);
        if (uVar6 == 0xffffffff) goto LAB_01046aac;
        uVar9 = (ulong)uVar6;
      }
    }
    iVar8 = 0;
    if (param_4 == (long *)0x0) goto LAB_010469e0;
LAB_010469c0:
    iVar4 = 0;
    if ((int)param_5 == -1) {
      if ((ulong)param_4[2] < (ulong)param_4[3]) {
        iVar4 = 0;
      }
      else {
        iVar5 = (**(code **)(*param_4 + 0x48))(param_4);
        iVar4 = 1;
        if (iVar5 != -1) {
          iVar4 = 0;
        }
      }
    }
    if (iVar4 != iVar8) goto LAB_010469e0;
  }
  *param_7 = *param_7 | 2;
LAB_010469e0:
  if ((allocator *)(local_10 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_10 + -8);
    do {
      iVar8 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar8 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  auVar11._8_8_ = param_3 & 0xffffffff00000000 | uVar9;
  auVar11._0_8_ = plVar10;
  return auVar11;
}

