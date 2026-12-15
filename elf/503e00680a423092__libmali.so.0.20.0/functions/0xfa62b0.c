// 功能：功能未能确认；通过 *plVar8 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00fa62b0
// address: 0xfa62b0
// body: available
// range: 0xfa62b0-0xfa63df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa63a4 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa62b0(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  size_t __n;
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  byte *__s;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  byte *pbVar9;
  int iVar10;
  byte local_10 [16];
  
  plVar8 = (long *)*param_1;
  lVar4 = (**(code **)(*plVar8 + 0x40))(plVar8);
  uVar1 = ((plVar8[3] - plVar8[1]) - *param_3) + lVar4;
  if (uVar1 != (uVar1 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("section size does not fit in a uint32_t",1);
  }
  uVar5 = uVar1 >> 7;
  bVar2 = uVar5 != 0;
  uVar3 = (uint)uVar1 & 0x7f;
  uVar6 = 1;
  pbVar9 = local_10 + 1;
  do {
    __s = pbVar9;
    __s[-1] = (byte)uVar3 | 0x80;
    iVar10 = (int)__s;
    if (!bVar2) {
      if (uVar6 < 5) {
        pbVar9 = __s;
        if (uVar6 != 4) {
          __n = (ulong)(3 - uVar6) + 1;
          pbVar9 = __s + __n;
          memset(__s,0x80,__n);
        }
        iVar10 = (int)pbVar9 + 1;
        *pbVar9 = 0;
      }
      goto LAB_00fa6354;
    }
    uVar3 = (uint)uVar5 & 0x7f;
    uVar5 = uVar5 >> 7;
    bVar2 = uVar5 != 0;
    uVar6 = uVar6 + 1;
    pbVar9 = __s + 1;
  } while ((uVar6 < 5) || (bVar2));
  iVar10 = iVar10 + 1;
  *__s = (byte)uVar3;
LAB_00fa6354:
  plVar8 = (long *)*param_1;
  uVar7 = *param_2;
  (**(code **)(*plVar8 + 0x40))(plVar8);
  (**(code **)(*plVar8 + 0x58))(plVar8,local_10,iVar10 - (int)local_10,uVar7);
  return;
}

