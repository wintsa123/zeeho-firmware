// 功能：功能未能确认；可见对 LZCOUNT、strlen 的调用。
// rea decompile_all
// name: FUN_00f58258
// address: 0xf58258
// body: available
// range: 0xf58258-0xf584af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf584ac to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f58258(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  size_t __n;
  long *plVar6;
  char *__s;
  ulong uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long local_8;
  
  uVar2 = param_3 - 1;
  switch(uVar2) {
  case 0:
    __s = *(char **)(*(long *)(param_1 + 0x110) + 200);
    break;
  case 1:
    __s = *(char **)(*(long *)(param_1 + 0x110) + 0xd0);
    break;
  default:
    goto switchD_00f58340_caseD_2;
  case 3:
    __s = *(char **)(*(long *)(param_1 + 0x110) + 0xd8);
    break;
  case 7:
    __s = *(char **)(*(long *)(param_1 + 0x110) + 0xe0);
  }
  if (__s == (char *)0x0) {
switchD_00f58340_caseD_2:
    cVar4 = FUN_00f814f0(param_2,&local_8);
    if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Don\'t know how to emit this value.",1);
    }
    if (param_3 == 0) {
      return;
    }
    iVar10 = 0;
    if (*(char *)(*(long *)(param_1 + 0x110) + 0x10) == '\0') {
      do {
        uVar3 = param_3 - iVar10;
        uVar7 = 0;
        uVar1 = uVar3;
        if (uVar2 < uVar3) {
          uVar1 = uVar2;
        }
        iVar8 = 0;
        if (uVar1 != 0) {
          iVar8 = (int)(1L << ((ulong)(0x3f - (int)LZCOUNT((ulong)uVar1)) & 0x3f));
          uVar7 = 0xffffffffffffffff >> ((ulong)(iVar8 * -8 + 0x40) & 0x3f);
        }
        iVar10 = iVar10 + iVar8;
        uVar5 = FUN_00f82444(local_8 >> ((ulong)((uVar3 - iVar8) * 8) & 0x3f) & uVar7,
                             *(undefined8 *)(param_1 + 8));
        FUN_00f95854(param_1,uVar5,iVar8,0);
      } while (param_3 != iVar10);
      return;
    }
    do {
      uVar7 = 0;
      uVar1 = param_3 - iVar10;
      if (uVar2 < (uint)(param_3 - iVar10)) {
        uVar1 = uVar2;
      }
      iVar8 = 0;
      if (uVar1 != 0) {
        iVar8 = (int)(1L << ((ulong)(0x3f - (int)LZCOUNT((ulong)uVar1)) & 0x3f));
        uVar7 = 0xffffffffffffffff >> ((ulong)(iVar8 * -8 + 0x40) & 0x3f);
      }
      uVar1 = iVar10 << 3;
      iVar10 = iVar10 + iVar8;
      uVar5 = FUN_00f82444(uVar7 & local_8 >> ((ulong)uVar1 & 0x3f),*(undefined8 *)(param_1 + 8));
      FUN_00f95854(param_1,uVar5,iVar8,0);
    } while (param_3 != iVar10);
    return;
  }
  lVar9 = *(long *)(param_1 + 0x108);
  __n = strlen(__s);
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)*(void **)(lVar9 + 0x18)) < __n) {
    FUN_0101f278(lVar9,__s,__n);
  }
  else if (__n != 0) {
    memcpy(*(void **)(lVar9 + 0x18),__s,__n);
    *(size_t *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + __n;
    plVar6 = *(long **)(param_1 + 0x10);
    goto joined_r0x00f58458;
  }
  plVar6 = *(long **)(param_1 + 0x10);
joined_r0x00f58458:
  if (plVar6 == (long *)0x0) {
    FUN_00f7f73c(param_2,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110),0);
    FUN_00f56abc(param_1);
    return;
  }
  (**(code **)(*plVar6 + 0x38))(plVar6,param_2);
  return;
}

