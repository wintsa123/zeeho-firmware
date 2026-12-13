// 功能：功能未能确认；可见对 __floatsitf、__extendsftf2 的调用。
// rea decompile_all
// name: std::__detail::_Prime_rehash_policy::_M_next_bkt
// address: 0x107bf28
// body: available
// range: 0x107bf28-0x107c047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Prime_rehash_policy::_M_next_bkt(unsigned long) const */

ulong __thiscall
std::__detail::_Prime_rehash_policy::_M_next_bkt(_Prime_rehash_policy *this,ulong param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  
  if (param_1 < 0xc) {
    bVar1 = (&DAT_01317f60)[param_1];
    uVar6 = __floatsitf(bVar1);
    uVar7 = __extendsftf2(*(undefined4 *)this);
    __multf3(uVar6,uVar7);
    dVar8 = (double)__trunctfdf2();
    *(long *)(this + 8) = (long)dVar8;
    return (ulong)bVar1;
  }
  lVar4 = 299;
  puVar5 = (ulong *)(__prime_list + 0x28);
  do {
    lVar2 = lVar4 >> 1;
    lVar3 = lVar2;
    if (puVar5[lVar2] < param_1) {
      lVar3 = lVar4;
    }
    else {
      while( true ) {
        lVar2 = lVar3 >> 1;
        if (lVar3 < 1) goto LAB_0107bf8c;
        if (puVar5[lVar2] < param_1) break;
        lVar3 = lVar2;
      }
    }
    puVar5 = puVar5 + lVar2 + 1;
    lVar4 = (lVar3 - lVar2) + -1;
  } while (0 < lVar4);
LAB_0107bf8c:
  uVar6 = __floatunditf(*puVar5);
  uVar7 = __extendsftf2(*(undefined4 *)this);
  __multf3(uVar6,uVar7);
  dVar8 = (double)__trunctfdf2();
  *(long *)(this + 8) = (long)dVar8;
  return *puVar5;
}

