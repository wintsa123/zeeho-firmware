// 功能：std：比较两个值的先后次序。
// rea decompile_all
// name: std::operator<
// address: 0x7d6900
// body: available
// range: 0x7d6900-0x7d69db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::string, unsigned char> const&,
   std::pair<std::string, unsigned char> const&) */

bool std::operator<(pair *param_1,pair *param_2)

{
  size_t __n;
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  void *__s2;
  void *__s1;
  
  __s1 = *(void **)param_1;
  __s2 = *(void **)param_2;
  uVar3 = *(ulong *)((long)__s1 + -0x18);
  uVar4 = *(ulong *)((long)__s2 + -0x18);
  __n = uVar4;
  if (uVar3 < uVar4) {
    __n = uVar3;
  }
  iVar1 = memcmp(__s1,__s2,__n);
  if (iVar1 == 0) {
    lVar2 = uVar3 - uVar4;
    if (lVar2 < 0x80000000) {
      if (lVar2 < -0x80000000) {
        return true;
      }
      iVar1 = (int)lVar2;
      goto LAB_007d69d0;
    }
  }
  else {
LAB_007d69d0:
    if (iVar1 < 0) {
      return true;
    }
  }
  iVar1 = memcmp(__s2,__s1,__n);
  if (iVar1 == 0) {
    lVar2 = uVar4 - uVar3;
    if (0x7fffffff < lVar2) goto LAB_007d6994;
    if (lVar2 < -0x80000000) {
      return false;
    }
    iVar1 = (int)lVar2;
  }
  if (iVar1 < 0) {
    return false;
  }
LAB_007d6994:
  return (byte)param_1[8] < (byte)param_2[8];
}

