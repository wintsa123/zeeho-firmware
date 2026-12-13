// 功能：功能未能确认；可见对 pthread_mutex_init、fclose 的调用。
// rea decompile_all
// name: FUN_00540d80
// address: 0x540d80
// body: available
// range: 0x540d80-0x540f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00540d80(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar2 = *param_1;
  if ((uVar2 >> 3 & 1) == 0) {
    uVar5 = 0;
    puVar4 = param_1;
  }
  else {
    puVar4 = (uint *)FUN_00540a60(param_1 + 0x32,param_1[0x44]);
    if ((int)puVar4 == 0) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x36),(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        uVar5 = 8;
        puVar4 = (uint *)0x0;
      }
      else {
        uVar5 = 0;
        puVar4 = (uint *)FUN_00540aa0(param_1 + 0x32);
      }
    }
    else {
      uVar5 = 0;
    }
  }
  if ((uVar2 >> 2 & 1) != 0) {
    *(uint **)(param_1 + 0x22) = param_1 + 0x24;
    puVar4 = (uint *)FUN_00539b80(param_1 + 0x24,1,*(undefined8 *)(param_1 + 0x42));
    if ((int)puVar4 == 0) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x26),(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        uVar5 = uVar5 | 4;
        puVar4 = (uint *)0x0;
      }
      else {
        uVar3 = fclose((FILE *)**(undefined8 **)(param_1 + 0x22));
        puVar4 = (uint *)(ulong)uVar3;
      }
    }
  }
  if ((uVar2 >> 1 & 1) != 0) {
    if (DAT_013dd3c0 == 0) {
      DAT_013dd3c0 = _stderr;
    }
    *(long **)(param_1 + 0x12) = &DAT_013dd3c0;
    iVar1 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x16),(pthread_mutexattr_t *)0x0);
    uVar3 = 0;
    if (iVar1 == 0) {
      uVar5 = uVar5 | 2;
    }
    else {
      uVar3 = fflush((FILE *)**(undefined8 **)(param_1 + 0x12));
    }
    puVar4 = (uint *)(ulong)uVar3;
  }
  if ((uVar2 & 1) != 0) {
    if (DAT_013dd3b8 == 0) {
      DAT_013dd3b8 = _stdout;
    }
    *(long **)(param_1 + 2) = &DAT_013dd3b8;
    iVar1 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 6),(pthread_mutexattr_t *)0x0);
    if (iVar1 == 0) {
      param_1[1] = uVar5 | 1;
      return (uint *)0x0;
    }
    uVar2 = fflush((FILE *)**(undefined8 **)(param_1 + 2));
    puVar4 = (uint *)(ulong)uVar2;
  }
  param_1[1] = uVar5;
  return puVar4;
}

