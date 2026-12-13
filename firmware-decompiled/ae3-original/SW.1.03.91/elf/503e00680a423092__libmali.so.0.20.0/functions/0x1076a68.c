// 功能：功能未能确认；可见对 is_open、_M_get_ext_pos 的调用。
// rea decompile_all
// name: std::filebuf::seekoff
// address: 0x1076a68
// body: available
// range: 0x1076a68-0x1076caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] std::filebuf::seekoff(filebuf *param_1,long param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  __mbstate_t local_8;
  
  if (*(long **)(param_1 + 0xd0) != (long *)0x0) {
    iVar3 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x28))();
    lVar5 = (long)iVar3;
    if (-1 < iVar3) {
      bVar1 = __basic_file<char>::is_open((__basic_file<char> *)(param_1 + 0x70));
      if ((iVar3 < 1 && param_2 != 0) < bVar1) goto LAB_01076b20;
      goto LAB_01076acc;
    }
  }
  lVar5 = 0;
  bVar1 = __basic_file<char>::is_open((__basic_file<char> *)(param_1 + 0x70));
  if ((param_2 != 0) < bVar1) {
LAB_01076b20:
    if (((param_2 != 0) || (param_3 != 1)) ||
       ((param_1[0xb2] != (filebuf)0x0 &&
        (cVar2 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x30))(*(long **)(param_1 + 0xd0)),
        cVar2 == '\0')))) {
      if (param_1[200] != (filebuf)0x0) {
        lVar4 = *(long *)(param_1 + 0xb8);
        if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
          lVar4 = lVar4 + 1;
        }
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0xa0);
        *(long *)(param_1 + 0xb8) = lVar4;
        *(long *)(param_1 + 0x10) = lVar4;
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0xc0);
        param_1[200] = (filebuf)0x0;
      }
      local_8 = *(__mbstate_t *)(param_1 + 0x84);
      lVar5 = lVar5 * param_2;
      if ((param_3 == 1) && (param_1[0xb1] != (filebuf)0x0)) {
        local_8 = *(__mbstate_t *)(param_1 + 0x94);
        iVar3 = _M_get_ext_pos(param_1,&local_8);
        lVar5 = lVar5 + iVar3;
      }
      auVar6 = _M_seek(param_1,lVar5,param_3,local_8);
      return auVar6;
    }
    local_8 = *(__mbstate_t *)(param_1 + 0x84);
    if (param_1[0xb1] == (filebuf)0x0) {
      lVar5 = 0;
    }
    else {
      local_8 = *(__mbstate_t *)(param_1 + 0x94);
      iVar3 = _M_get_ext_pos(param_1,&local_8);
      lVar5 = (long)iVar3;
    }
    if (param_1[0xb2] != (filebuf)0x0) {
      lVar5 = *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20);
    }
    lVar4 = __basic_file<char>::seekoff((__basic_file<char> *)(param_1 + 0x70),0,1);
    if (lVar4 == -1) {
      return ZEXT816(0xffffffffffffffff);
    }
    auVar6._8_4_ = local_8.__count;
    auVar6._12_4_ = local_8.__value.__wch;
    auVar6._0_8_ = lVar4 + lVar5;
    return auVar6;
  }
LAB_01076acc:
  return ZEXT816(0xffffffffffffffff);
}

