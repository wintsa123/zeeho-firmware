// 功能：功能未能确认；可见对 osup_mutex_static_get 的调用。
// rea decompile_all
// name: FUN_00316a40
// address: 0x316a40
// body: available
// range: 0x316a40-0x316b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x13b4718 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x316b68 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00316a40(void)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  long lVar4;
  pthread_mutex_t *__mutex_00;
  long lVar5;
  long lVar6;
  
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(7);
  iVar3 = pthread_mutex_lock(__mutex);
  FUN_0031c1e0(iVar3);
  if (DAT_013bd5a0 != 0) {
    puVar2 = PTR_013b4718;
    lVar1 = tpidr_el0;
    do {
      lVar4 = FUN_0053b200(&DAT_013bd5a0);
      pthread_mutex_unlock(__mutex);
      __mutex_00 = (pthread_mutex_t *)osup_mutex_static_get(10);
      if (*(long **)(lVar4 + -0x20) != (long *)0x0) {
        lVar6 = **(long **)(lVar4 + -0x20);
        pthread_mutex_lock(__mutex_00);
        FUN_0030d4e0(*(undefined8 *)(lVar4 + -0x20),1);
        if (*(long *)(lVar4 + -0x18) != 0) {
          FUN_003137c0(*(long *)(lVar4 + -0x18));
        }
        lVar5 = *(long *)(lVar4 + -0x10);
        if ((lVar5 != 0) && (lVar5 != *(long *)(lVar4 + -0x18))) {
          FUN_003137c0(lVar5);
        }
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(puVar2 + lVar1) = 0;
        pthread_mutex_unlock(__mutex_00);
        if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10) == 2)) {
          FUN_0030e400(lVar6,0);
        }
      }
      *(undefined1 *)(lVar4 + 0x10) = 0;
      *(undefined8 *)(lVar4 + -0x20) = 0;
      *(undefined4 *)(lVar4 + -8) = 0x3000;
      *(undefined8 *)(lVar4 + -0x18) = 0;
      *(undefined8 *)(lVar4 + -0x10) = 0;
      pthread_mutex_lock(__mutex);
    } while (DAT_013bd5a0 != 0);
  }
  iVar3 = pthread_mutex_unlock(__mutex);
  return iVar3;
}

