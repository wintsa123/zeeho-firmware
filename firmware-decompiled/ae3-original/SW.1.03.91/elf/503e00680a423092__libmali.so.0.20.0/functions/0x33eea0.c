// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0033eea0
// address: 0x33eea0
// body: available
// range: 0x33eea0-0x33f043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0033eea0(long param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  long *__s;
  void *__s_00;
  long lVar4;
  
  *param_2 = 0;
  uVar3 = FUN_003235a0();
  __s = (long *)FUN_003a45c0(uVar3,0x668);
  if (__s == (long *)0x0) {
    return 2;
  }
  plVar1 = __s + 1;
  memset(__s,0,0x668);
  *(undefined4 *)(__s + 0xa8) = param_3;
  *__s = param_1;
  iVar2 = FUN_0033e600(param_1,plVar1,__s + 0xa2);
  if (iVar2 == 0) {
    iVar2 = FUN_0034fe40(__s + 0xb7,param_1,plVar1);
    if (iVar2 == 0) {
      *(undefined4 *)(__s + 0xad) = 1;
      __s[0xac] = (long)FUN_0033e4c0;
      uVar3 = FUN_003235a0(param_1);
      __s_00 = (void *)FUN_003a45c0(uVar3,(ulong)*(uint *)(__s + 0xa8) << 3);
      __s[0xa9] = (long)__s_00;
      if (__s_00 != (void *)0x0) {
        memset(__s_00,0,(ulong)*(uint *)(__s + 0xa8) << 3);
        lVar4 = FUN_00322200(param_1);
        __s[0x9f] = lVar4;
        if (lVar4 != 0) {
          lVar4 = FUN_00355800(param_1,1,param_1);
          __s[0x9e] = lVar4;
          if (lVar4 != 0) {
            *(undefined4 *)(__s + 0xaa) = *(undefined4 *)(param_1 + 0x98);
            __s[0xaf] = 2000;
            *(undefined4 *)((long)__s + 0x554) = param_4;
            *param_2 = __s;
            FUN_003235c0(param_1);
            *(undefined1 *)(__s + 0xcc) = 0;
            *(undefined1 *)((long)__s + 0x661) = 1;
            return 0;
          }
        }
      }
      iVar2 = 2;
      FUN_0034fe60(__s + 0xb7);
    }
    FUN_0033e360(plVar1,__s + 0xa2);
  }
  if (__s[0x9e] != 0) {
    FUN_00355940();
  }
  FUN_003a4640(__s[0xa9]);
  FUN_003a4640(__s);
  return iVar2;
}

