// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f9b074
// address: 0xf9b074
// body: available
// range: 0xf9b074-0xf9b2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9b1d8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf9b298 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf9b2d8 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9b074(undefined8 *param_1,long param_2,long *param_3)

{
  size_t *psVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  size_t *__src;
  size_t __n;
  
  if (((uint)*param_1 >> 2 & 1) == 0) {
    if (param_3 == (long *)0x0) {
      return;
    }
    __src = (size_t *)0x0;
    __n = 0;
    cVar2 = (**(code **)(*param_3 + 0x30))(param_3,0,0);
  }
  else {
    __src = (size_t *)param_1[-1] + 2;
    __n = *(size_t *)param_1[-1];
    if (param_3 == (long *)0x0) goto LAB_00f9b0c0;
    cVar2 = (**(code **)(*param_3 + 0x30))(param_3,__src,__n);
  }
  if (cVar2 == '\0') {
    if (*(char *)((long)param_3 + 0xad) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Symbol name with unsupported characters",1);
    }
    puVar3 = *(undefined1 **)(param_2 + 0x18);
    if (puVar3 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
      *puVar3 = 0x22;
    }
    else {
      FUN_0101f140(param_2,0x22);
    }
    psVar1 = (size_t *)((long)__src + __n);
    if (psVar1 == __src) {
      pcVar4 = *(char **)(param_2 + 0x18);
    }
    else {
      pcVar4 = *(char **)(param_2 + 0x18);
      do {
        while (cVar2 = (char)*__src, cVar2 == '\n') {
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 2) {
            FUN_0101f278(param_2,&DAT_013070c8,2);
            pcVar4 = *(char **)(param_2 + 0x18);
          }
          else {
            pcVar4[0] = '\\';
            pcVar4[1] = 'n';
            pcVar4 = (char *)(*(long *)(param_2 + 0x18) + 2);
            *(char **)(param_2 + 0x18) = pcVar4;
          }
LAB_00f9b150:
          __src = (size_t *)((long)__src + 1);
          if (psVar1 == __src) goto LAB_00f9b1a0;
        }
        if (cVar2 != '\"') {
          if (pcVar4 < *(char **)(param_2 + 0x10)) {
            *(char **)(param_2 + 0x18) = pcVar4 + 1;
            *pcVar4 = cVar2;
            pcVar4 = *(char **)(param_2 + 0x18);
          }
          else {
            FUN_0101f140(param_2);
            pcVar4 = *(char **)(param_2 + 0x18);
          }
          goto LAB_00f9b150;
        }
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 2) {
          FUN_0101f278(param_2,&DAT_01309ac0,2);
          pcVar4 = *(char **)(param_2 + 0x18);
          goto LAB_00f9b150;
        }
        __src = (size_t *)((long)__src + 1);
        pcVar4[0] = '\\';
        pcVar4[1] = '\"';
        pcVar4 = (char *)(*(long *)(param_2 + 0x18) + 2);
        *(char **)(param_2 + 0x18) = pcVar4;
      } while (psVar1 != __src);
    }
LAB_00f9b1a0:
    if (pcVar4 < *(char **)(param_2 + 0x10)) {
      *(char **)(param_2 + 0x18) = pcVar4 + 1;
      *pcVar4 = '\"';
      return;
    }
    FUN_0101f140(param_2,0x22);
    return;
  }
LAB_00f9b0c0:
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < __n) {
    FUN_0101f278(param_2,__src,__n);
    return;
  }
  if (__n != 0) {
    memcpy(*(void **)(param_2 + 0x18),__src,__n);
    *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n;
  }
  return;
}

