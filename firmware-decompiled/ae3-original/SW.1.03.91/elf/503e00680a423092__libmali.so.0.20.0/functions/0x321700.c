// 功能：功能未能确认；检查 uVar1 与掩码 0x7fffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00321700
// address: 0x321700
// body: available
// range: 0x321700-0x321943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3217e0 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x321930 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321700(long param_1)

{
  uint uVar1;
  void *__ptr;
  
  __ptr = (void *)(param_1 + -0x88258);
  if (__ptr == DAT_013bdbc0) {
    DAT_013bdbc0 = (void *)0x0;
  }
  if ((*(uint *)(param_1 + 0xdc60) & 3) == 0) {
    if ((*(uint *)(param_1 + 0xdc60) & 5) == 0) goto LAB_0032174c;
LAB_00321804:
    FUN_0038d720(__ptr);
    if ((*(uint *)(param_1 + 0xdc60) & 3) != 0) goto LAB_00321820;
LAB_00321760:
    if ((*(uint *)(param_1 + 0xdc60) & 1) == 0) goto LAB_00321770;
LAB_0032184c:
    FUN_00364de0(__ptr);
    if ((*(uint *)(param_1 + 0xdc60) & 3) != 0) goto LAB_00321868;
LAB_00321784:
    if ((*(uint *)(param_1 + 0xdc60) & 0x7fffffff) == 0) goto LAB_00321798;
LAB_00321884:
    FUN_00355600(__ptr);
    if (((*(uint *)(param_1 + 0xdc60) & 0x7fffffff) == 0) ||
       (FUN_003a3220(__ptr), (*(uint *)(param_1 + 0xdc60) & 0x7fffffff) != 0)) goto LAB_003218b4;
LAB_003217ac:
    uVar1 = *(uint *)(param_1 + 0xdc60);
joined_r0x003218e0:
    if ((uVar1 & 0x7fffffff) != 0) {
      FUN_003ac520(__ptr);
      goto LAB_003218ec;
    }
    uVar1 = *(uint *)(param_1 + 0xdc60);
  }
  else {
    FUN_002614c0(__ptr);
    if ((*(uint *)(param_1 + 0xdc60) & 5) != 0) goto LAB_00321804;
LAB_0032174c:
    if ((*(uint *)(param_1 + 0xdc60) & 3) == 0) goto LAB_00321760;
LAB_00321820:
    FUN_00323640(__ptr);
    if ((*(uint *)(param_1 + 0xdc60) & 3) == 0) {
      if ((*(uint *)(param_1 + 0xdc60) & 1) != 0) goto LAB_0032184c;
      goto LAB_00321784;
    }
    FUN_00345860(__ptr);
    if ((*(uint *)(param_1 + 0xdc60) & 1) != 0) goto LAB_0032184c;
LAB_00321770:
    if ((*(uint *)(param_1 + 0xdc60) & 3) == 0) goto LAB_00321784;
LAB_00321868:
    FUN_00390360(__ptr);
    if ((*(uint *)(param_1 + 0xdc60) & 0x7fffffff) != 0) goto LAB_00321884;
LAB_00321798:
    if ((*(uint *)(param_1 + 0xdc60) & 0x7fffffff) == 0) goto LAB_003217ac;
LAB_003218b4:
    if ((*(uint *)(param_1 + 0xdc60) & 0x7fffffff) != 0) {
      FUN_00321660(__ptr);
      uVar1 = *(uint *)(param_1 + 0xdc60);
      goto joined_r0x003218e0;
    }
LAB_003218ec:
    if ((*(uint *)(param_1 + 0xdc60) & 0x7fffffff) == 0) goto LAB_003217d4;
    FUN_003aeb60(__ptr);
    uVar1 = *(uint *)(param_1 + 0xdc60);
  }
  if ((uVar1 & 0x7fffffff) != 0) {
    FUN_0053f2a0(__ptr);
    free(__ptr);
    return;
  }
LAB_003217d4:
  free(__ptr);
  return;
}

