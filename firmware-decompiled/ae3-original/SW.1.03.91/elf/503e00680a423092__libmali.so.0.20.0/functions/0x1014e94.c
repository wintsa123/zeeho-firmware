// 功能：功能未能确认；可见对 memchr、memcpy 的调用。
// rea decompile_all
// name: FUN_01014e94
// address: 0x1014e94
// body: available
// range: 0x1014e94-0x101513f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_01014e94(long param_1,long *param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong __n;
  char *pcVar4;
  size_t __n_00;
  uint uVar5;
  ulong uVar6;
  char *local_10;
  ulong local_8;
  
  pcVar4 = *(char **)(param_1 + 0x48);
  if (*pcVar4 == '\"') {
    lVar3 = *(long *)(param_1 + 0x50);
    local_8 = lVar3 - (ulong)(lVar3 != 0);
    local_10 = pcVar4 + (lVar3 != 0);
    if (lVar3 - 2U < local_8) {
      local_8 = lVar3 - 2U;
    }
    lVar3 = FUN_01005f70(&local_10,&DAT_0130e7b0,3,0);
    if (lVar3 != -1) {
      local_10 = (char *)FUN_01014828(param_1,local_10,local_8,lVar3,param_2);
    }
  }
  else {
    if (*pcVar4 == '\'') {
      lVar3 = *(long *)(param_1 + 0x50);
      __n = lVar3 - (ulong)(lVar3 != 0);
      pcVar4 = pcVar4 + (lVar3 != 0);
      if (lVar3 - 2U < __n) {
        __n = lVar3 - 2U;
      }
      if (((__n == 0) || (pvVar1 = memchr(pcVar4,0x27,__n), pvVar1 == (void *)0x0)) ||
         (__n_00 = (long)pvVar1 - (long)pcVar4, __n_00 == 0xffffffffffffffff)) {
        return pcVar4;
      }
      uVar2 = (ulong)*(uint *)((long)param_2 + 0xc);
      uVar6 = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      if (uVar2 < __n) {
        FUN_00ffe354(param_2,param_2 + 2,__n,1);
        uVar6 = (ulong)*(uint *)(param_2 + 1);
        uVar2 = (ulong)*(uint *)((long)param_2 + 0xc);
      }
      if (uVar2 - uVar6 < __n_00) goto LAB_0101503c;
      while( true ) {
        if (__n_00 != 0) {
          memcpy((void *)(*param_2 + uVar6),pcVar4,__n_00);
          uVar6 = (ulong)*(uint *)(param_2 + 1);
        }
        uVar5 = (uint)(uVar6 + __n_00);
        *(uint *)(param_2 + 1) = uVar5;
        uVar2 = uVar6 + __n_00 & 0xffffffff;
        if (*(uint *)((long)param_2 + 0xc) <= uVar5) {
          FUN_00ffe354(param_2,param_2 + 2,0,1);
          uVar2 = (ulong)*(uint *)(param_2 + 1);
        }
        uVar6 = __n_00 + 2;
        if (__n < __n_00 + 2) {
          uVar6 = __n;
        }
        *(undefined1 *)(*param_2 + uVar2) = 0x27;
        __n = __n - uVar6;
        pcVar4 = pcVar4 + uVar6;
        uVar5 = (int)param_2[1] + 1;
        *(uint *)(param_2 + 1) = uVar5;
        if (((__n != 0xffffffffffffffff) && (__n == 0)) ||
           ((pvVar1 = memchr(pcVar4,0x27,__n), pvVar1 == (void *)0x0 ||
            (__n_00 = (long)pvVar1 - (long)pcVar4, __n_00 == 0xffffffffffffffff)))) break;
        uVar6 = (ulong)uVar5;
        if (*(uint *)((long)param_2 + 0xc) - uVar6 < __n_00) {
LAB_0101503c:
          FUN_00ffe354(param_2,param_2 + 2,__n_00 + uVar6,1);
          uVar6 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      FUN_00fa9e74(param_2,*param_2 + (ulong)uVar5,pcVar4,pcVar4 + __n);
      return (char *)*param_2;
    }
    FUN_010061c0(param_1 + 0x48,0x20,0xffffffffffffffff);
    local_10 = *(char **)(param_1 + 0x48);
  }
  return local_10;
}

