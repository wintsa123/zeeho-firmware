// 功能：功能未能确认；可见对 access、std::system_category 的调用。
// rea decompile_all
// name: FUN_00ff7824
// address: 0xff7824
// body: available
// range: 0xff7824-0xff792f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ff7824(undefined8 param_1,int param_2)

{
  int iVar1;
  char *__name;
  int *piVar2;
  stat sStack_110;
  undefined1 auStack_80 [128];
  
  sStack_110.__unused[1] = (long)auStack_80;
  sStack_110.__unused[2]._0_4_ = 0;
  sStack_110.__unused[2]._4_4_ = 0x80;
  __name = (char *)FUN_0101160c(param_1,sStack_110.__unused + 1);
  if (param_2 == 1) {
    iVar1 = access(__name,2);
joined_r0x00ff78cc:
    if (iVar1 != -1) {
LAB_00ff78d0:
      std::system_category();
      iVar1 = 0;
      goto LAB_00ff7894;
    }
  }
  else {
    if (param_2 != 2) {
      iVar1 = access(__name,0);
      goto joined_r0x00ff78cc;
    }
    iVar1 = access(__name,5);
    if (iVar1 != -1) {
      iVar1 = __xstat(0,__name,&sStack_110);
      if ((iVar1 != 0) || (((uint)sStack_110.st_nlink & 0xf000) != 0x8000)) {
        std::generic_category();
        iVar1 = 0xd;
        goto LAB_00ff7894;
      }
      goto LAB_00ff78d0;
    }
  }
  piVar2 = __errno_location();
  std::generic_category();
  iVar1 = *piVar2;
LAB_00ff7894:
  if ((undefined1 *)sStack_110.__unused[1] != auStack_80) {
    free((void *)sStack_110.__unused[1]);
  }
  return iVar1;
}

