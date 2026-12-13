// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: egl_env_set
// address: 0x315fe0
// body: available
// range: 0x315fe0-0x315fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int egl_env_set(undefined8 param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 *__ptr;
  undefined4 uVar4;
  undefined4 *puStack_8;
  
  iVar2 = FUN_00540800();
  if (iVar2 != 0) {
    return iVar2;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_013ddda0);
  if (param_2 == 0) {
    iVar2 = FUN_0053cbe0(&DAT_013de5d0,param_1,&puStack_8);
    if (iVar2 == 0) {
      free(puStack_8);
    }
  }
  else {
    iVar2 = 3;
    lVar3 = FUN_0053e920(param_2,0x400);
    if (lVar3 != 0x400) {
      iVar2 = 2;
      __ptr = malloc(lVar3 + 8);
      if (__ptr != (undefined4 *)0x0) {
        uVar4 = 0;
        cVar1 = FUN_0053c740(&DAT_013de5d0,param_1);
        if ((cVar1 != '\0') && (iVar2 = FUN_0053c680(&DAT_013de5d0,param_1,&puStack_8), iVar2 == 0))
        {
          uVar4 = *puStack_8;
          free(puStack_8);
        }
        *__ptr = uVar4;
        FUN_0053e980(__ptr + 1,lVar3 + 1,param_2);
        iVar2 = FUN_0053c800(&DAT_013de5d0,param_1,__ptr,1);
        if (iVar2 != 0) {
          free(__ptr);
        }
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_013ddda0);
  return iVar2;
}

