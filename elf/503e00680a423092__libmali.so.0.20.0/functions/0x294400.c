// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00294400
// address: 0x294400
// body: available
// range: 0x294400-0x29453f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2944ec to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00294400(undefined8 *param_1,undefined8 param_2,int param_3,long param_4,undefined8 param_5
                 )

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (param_3 < 0) {
    FUN_002b8d80(param_1,2,0x11);
    return;
  }
  puVar5 = (undefined8 *)FUN_0028d4c0(param_1,param_2,0,1,0);
  if (puVar5 == (undefined8 *)0x0) {
    return;
  }
  if (param_4 == 0) {
    if (param_3 != 0) {
      FUN_002b8d80(param_1,2,0x3b);
    }
    goto LAB_00294480;
  }
  if (param_3 == 0) goto LAB_00294480;
  pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 3));
  lVar6 = puVar5[0x12];
  if (lVar6 == 0) {
    lVar6 = FUN_002f2be0(param_1,*(undefined4 *)(puVar5 + 0x10));
    puVar5[0x12] = lVar6;
    if (lVar6 != 0) goto LAB_00294458;
LAB_00294514:
    FUN_002b8d80(param_1,6,1);
  }
  else {
LAB_00294458:
    iVar4 = FUN_00381080(lVar6,*param_1,param_3,param_4,param_5);
    if (iVar4 != 0) {
      FUN_00381040(puVar5[0x12]);
      puVar5[0x12] = 0;
      goto LAB_00294514;
    }
    if (puVar5[0x12] == 0) goto LAB_00294514;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 3));
LAB_00294480:
  piVar1 = (int *)(puVar5 + 1);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 + -1 == 0) {
    DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x002944d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(puVar5);
    return;
  }
  return;
}

