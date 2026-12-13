// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002806c0
// address: 0x2806c0
// body: available
// range: 0x2806c0-0x2808e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int * FUN_002806c0(undefined8 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *__s;
  long lVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  __s = (int *)FUN_003a45c0(param_1[1],0x288);
  if (__s == (int *)0x0) {
    return (int *)0x0;
  }
  memset(__s,0,0x288);
  *__s = param_2;
  *(undefined8 **)(__s + 0x82) = param_1;
  if (param_2 == 0) {
    uVar6 = 1;
    __s[0x9e] = 0;
    __s[0x9f] = 0;
    __s[0x8e] = 1;
  }
  else {
    lVar3 = FUN_00326a20(*param_1,0,4);
    *(long *)(__s + 0x9e) = lVar3;
    if (lVar3 == 0) {
      uVar2 = __s[0x7a];
      if ((uVar2 & 1) != 0) {
        FUN_0027d060(__s,__s + 0x52,0);
      }
      if ((uVar2 >> 1 & 1) != 0) {
        FUN_0027d060(__s,__s + 0x66,0);
      }
      if ((uVar2 >> 2 & 1) != 0) {
        FUN_0027d060(__s,__s + 2,0);
      }
      if ((uVar2 >> 3 & 1) != 0) {
        FUN_0027d060(__s,__s + 0x16,0);
      }
      if ((uVar2 >> 4 & 1) != 0) {
        FUN_0027d060(__s,__s + 0x2a,0);
      }
      if ((uVar2 >> 5 & 1) != 0) {
        FUN_0027d060(__s,__s + 0x3e,0);
      }
      FUN_002f1580(__s);
      FUN_003a4640(*(undefined8 *)(__s + 0x9a));
      __s[0x9a] = 0;
      __s[0x9b] = 0;
      FUN_003a4640(__s);
      return (int *)0x0;
    }
    FUN_003045a0();
    uVar6 = 0;
    FUN_00330980(*(undefined8 *)(__s + 0x9e),*(undefined1 *)((long)param_1 + 0x19));
    FUN_003269c0(*(undefined8 *)(__s + 0x9e),4,param_2);
    *(undefined1 *)(__s + 0x88) = 1;
  }
  FUN_0027cee0(__s,__s + 0x52,1,0,uVar6);
  FUN_0027cee0(__s,__s + 0x66,0,0,uVar6);
  piVar5 = __s + 2;
  iVar4 = 0;
  do {
    iVar1 = iVar4 + 1;
    FUN_0027cee0(__s,piVar5,2,iVar4,uVar6);
    piVar5 = piVar5 + 0x14;
    iVar4 = iVar1;
  } while (iVar1 != 4);
  uVar2 = FUN_002f1560(__s);
  if ((uVar2 & 0xff) == 0) {
    __s[0x95] = 4;
    __s[0x97] = 4;
    __s[0x98] = 0xf;
  }
  else {
    __s[0x95] = 0;
    __s[0x97] = 0;
    __s[0x98] = 0;
  }
  __s[0xa0] = uVar2 & 0xff ^ 1;
  *(undefined1 *)(__s + 0x96) = 1;
  return __s;
}

