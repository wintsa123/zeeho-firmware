// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f01260
// address: 0xf01260
// body: available
// range: 0xf01260-0xf0137b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf01334 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f01260(long *param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  char *__dest;
  char *pcVar3;
  long lVar4;
  ulong __n;
  undefined1 auVar5 [16];
  
  uVar1 = thunk_FUN_010210a8();
  lVar2 = FUN_010208bc(uVar1,param_2 * 2);
  if (*(code **)(*param_1 + 0x10) == FUN_00f00e90) {
    lVar4 = param_1[2];
    uVar1 = FUN_00f01c30();
    lVar4 = FUN_00f01d80(uVar1,lVar4);
    if (lVar4 == 0) {
      auVar5._8_8_ = 0x2b;
      auVar5._0_8_ = "Unnamed pass: implement Pass::getPassName()";
    }
    else {
      auVar5 = *(undefined1 (*) [16])(lVar4 + 8);
    }
  }
  else {
    auVar5 = (**(code **)(*param_1 + 0x10))(param_1);
  }
  __n = auVar5._8_8_;
  pcVar3 = *(char **)(lVar2 + 0x10);
  __dest = *(char **)(lVar2 + 0x18);
  if ((ulong)((long)pcVar3 - (long)__dest) < __n) {
    lVar2 = FUN_0101f278(lVar2,auVar5._0_8_,__n);
    __dest = *(char **)(lVar2 + 0x18);
    pcVar3 = *(char **)(lVar2 + 0x10);
  }
  else if (__n != 0) {
    memcpy(__dest,auVar5._0_8_,__n);
    __dest = (char *)(*(long *)(lVar2 + 0x18) + __n);
    *(char **)(lVar2 + 0x18) = __dest;
    if (*(char **)(lVar2 + 0x10) == __dest) goto LAB_00f0131c;
    goto LAB_00f012d4;
  }
  if (pcVar3 == __dest) {
LAB_00f0131c:
    FUN_0101f278(lVar2,"\n",1);
    return;
  }
LAB_00f012d4:
  *__dest = '\n';
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 1;
  return;
}

