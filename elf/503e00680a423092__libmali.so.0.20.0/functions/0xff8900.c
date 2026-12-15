// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// rea decompile_all
// name: FUN_00ff8900
// address: 0xff8900
// body: available
// range: 0xff8900-0xff8a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ff8900(void)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  bool bVar3;
  
  __s = getenv("TERM");
  if (__s == (char *)0x0) {
    return false;
  }
  sVar2 = strlen(__s);
  if (sVar2 == 4) {
    iVar1 = memcmp(__s,&LAB_0130d210,4);
    if (iVar1 == 0) {
      return true;
    }
    goto LAB_00ff89e0;
  }
  if (sVar2 == 6) {
    iVar1 = memcmp(__s,"cygwin",6);
    if (iVar1 == 0) {
      return true;
    }
LAB_00ff8940:
    iVar1 = memcmp(__s,"screen",6);
joined_r0x00ff8984:
    if (iVar1 == 0) {
      return true;
    }
  }
  else {
    if (sVar2 == 5) {
      iVar1 = memcmp(__s,"linux",5);
      goto joined_r0x00ff8984;
    }
    if (5 < sVar2) goto LAB_00ff8940;
    if (sVar2 < 5) {
      if (sVar2 < 4) {
        return false;
      }
      goto LAB_00ff89e0;
    }
  }
  iVar1 = memcmp(__s,"xterm",5);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = memcmp(__s,"vt100",5);
  if (iVar1 == 0) {
    return true;
  }
LAB_00ff89e0:
  bVar3 = true;
  iVar1 = memcmp(__s,&DAT_0130d240,4);
  if ((iVar1 == 0) || (bVar3 = false, sVar2 < 5)) {
    return bVar3;
  }
  iVar1 = memcmp(__s + (sVar2 - 5),"color",5);
  return iVar1 == 0;
}

