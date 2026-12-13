// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00323700
// address: 0x323700
// body: available
// range: 0x323700-0x32386b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00323700(long param_1,int param_2,uint param_3)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  
  if (param_2 == 0) {
    plVar1 = (long *)(param_1 + 0x87298);
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x862d0);
    pthread_mutex_lock(__mutex);
    if (((*(int *)(param_1 + 0x862b0) != 0) && (*(long *)(param_1 + 0x862b8) != 0)) &&
       (plVar1 = (long *)(*(long *)(param_1 + 0x862b8) + -0x20), plVar1 != (long *)0x0)) {
      uVar5 = 0xffffffff;
      plVar6 = (long *)0x0;
      do {
        if ((ulong)*(uint *)(plVar1 + 2) == (ulong)param_3 * 0x1000) {
          uVar2 = (ulong)((int)plVar1[3] - param_2);
          uVar3 = (long)uVar2 >> 0x3f;
          uVar3 = (uVar2 ^ uVar3) - uVar3;
          if (((int)uVar5 <= (int)uVar3) && (-1 < (int)uVar5)) goto LAB_00323778;
          uVar5 = uVar3 & 0xffffffff;
          lVar4 = plVar1[4];
          plVar6 = plVar1;
        }
        else {
LAB_00323778:
          lVar4 = plVar1[4];
        }
      } while ((lVar4 != 0) && (plVar1 = (long *)(lVar4 + -0x20), plVar1 != (long *)0x0));
      if (plVar6 != (long *)0x0) {
        FUN_0053b0e0(param_1 + 0x862b8,plVar6 + 4);
        *(int *)(param_1 + 0x862b0) = *(int *)(param_1 + 0x862b0) + -1;
        pthread_mutex_unlock(__mutex);
        return plVar6;
      }
    }
    pthread_mutex_unlock(__mutex);
    plVar1 = (long *)FUN_003a4300(param_1 + 0x863b0);
    if (plVar1 == (long *)0x0) {
      plVar1 = (long *)0x0;
    }
    else {
      lVar4 = FUN_003afd60(param_1,(ulong)param_3,param_2,0x80,0xa0f);
      plVar1[1] = lVar4;
      if (lVar4 == 0) {
        FUN_003a4360(plVar1);
        plVar1 = (long *)0x0;
      }
      else {
        *plVar1 = param_1;
        plVar1[3] = 0;
        *(uint *)(plVar1 + 2) = param_3 << 0xc;
      }
    }
  }
  return plVar1;
}

