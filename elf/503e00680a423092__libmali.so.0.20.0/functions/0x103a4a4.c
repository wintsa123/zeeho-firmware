// 功能：功能未能确认；可见对 _M_compare、strlen 的调用。
// rea decompile_all
// name: std::collate<char>::do_compare
// address: 0x103a4a4
// body: available
// range: 0x103a4a4-0x103a61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0103a4e0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::collate<char>::do_compare(char const*, char const*, char const*, char const*) const */

uint __thiscall
std::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *__s;
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_8 [8];
  
  pcVar3 = string::_S_construct<char_const*>(this,param_2,auStack_8,0,param_4,param_1);
                    /* try { // try from 0103a4f8 to 0103a4fb has its CatchHandler @ 0103a61c */
  pcVar4 = string::_S_construct<char_const*>(pcVar3,param_4,auStack_8,0);
  lVar6 = *(long *)(pcVar4 + -0x18);
  lVar7 = *(long *)(pcVar3 + -0x18);
  uVar2 = _M_compare(this,pcVar3,pcVar4);
  pcVar1 = pcVar3;
  __s = pcVar4;
  do {
    if (uVar2 != 0) {
joined_r0x0103a570:
      if (pcVar4 != &DAT_0140e830) {
        FUN_0103a45c(pcVar4 + -0x18,auStack_8);
      }
      if (pcVar3 == &DAT_0140e830) {
        return uVar2;
      }
      FUN_0103a45c(pcVar3 + -0x18,auStack_8);
      return uVar2;
    }
    sVar5 = strlen(pcVar1);
    pcVar1 = pcVar1 + sVar5;
    sVar5 = strlen(__s);
    if (__s + sVar5 == pcVar4 + lVar6) {
      uVar2 = (uint)(pcVar1 != pcVar3 + lVar7);
      goto joined_r0x0103a570;
    }
    if (pcVar1 == pcVar3 + lVar7) {
      uVar2 = 0xffffffff;
      goto joined_r0x0103a570;
    }
    pcVar1 = pcVar1 + 1;
    __s = __s + sVar5 + 1;
    uVar2 = _M_compare(this,pcVar1,__s);
  } while( true );
}

