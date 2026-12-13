// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003a9e60
// address: 0x3a9e60
// body: available
// range: 0x3a9e60-0x3a9fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003a9e60(long *param_1,undefined8 param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  lVar6 = *param_1;
  __mutex = (pthread_mutex_t *)(lVar6 + 0x18);
  pthread_mutex_lock(__mutex);
  plVar7 = (long *)*param_1;
  puVar4 = malloc(0x48);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = 0x40;
    puVar8 = puVar4 + 1;
    FUN_0053b320(*(undefined8 *)(*plVar7 + 0x88fc8));
    if (puVar8 != (undefined8 *)0x0) {
      uVar1 = *(uint *)(param_1 + 4);
      if ((param_1[5] & 0x1008U) == 0) {
        *(undefined1 *)(puVar4 + 3) = 0;
      }
      else {
        if (4 < uVar1) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x3a9f78);
          (*pcVar3)();
        }
        *(undefined *)(puVar4 + 3) = (&PTR_PTR_0139be10)[uVar1][0x50];
      }
      puVar4[7] = param_1;
      *(uint *)(puVar4 + 1) = uVar1;
      puVar5 = (undefined8 *)*param_1;
      puVar4[2] = param_1[5];
      puVar4[4] = param_2;
      lVar2 = param_1[6];
      puVar4[8] = *puVar5;
      *(int *)(param_1 + 6) = (int)lVar2 + 1;
      FUN_0053b240(param_1 + 7,puVar4 + 5);
      goto LAB_003a9f10;
    }
  }
  puVar8 = (undefined8 *)0x0;
LAB_003a9f10:
  if ((((*(long *)(lVar6 + 0x80240) == 0) && (*(long *)(lVar6 + 0x80248) == 0)) ||
      (*(char *)(lVar6 + 0x80262) == '\0')) || (*(char *)(lVar6 + 0x80261) != '\0')) {
    pthread_mutex_unlock(__mutex);
    return puVar8;
  }
  sem_post((sem_t *)(lVar6 + 0x80218));
  *(undefined1 *)(lVar6 + 0x80261) = 1;
  pthread_mutex_unlock(__mutex);
  return puVar8;
}

