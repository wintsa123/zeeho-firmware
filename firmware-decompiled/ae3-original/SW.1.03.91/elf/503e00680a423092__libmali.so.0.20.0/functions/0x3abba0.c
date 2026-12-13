// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_003abba0
// address: 0x3abba0
// body: available
// range: 0x3abba0-0x3abda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003abba0(long *param_1,undefined8 *param_2)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  
  if (((uint)param_1[0x14] >> 0x1b & 1) == 0) {
    pcVar6 = FUN_003ab2a0;
  }
  else {
    pcVar6 = FUN_003ab280;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  lVar7 = *param_1;
  lVar5 = *(long *)(lVar7 + 8);
  if (*(long *)(lVar7 + 8) != 0) {
    do {
      if (*(long *)(lVar5 + 8) == 0) {
        FUN_0053b0e0();
        (*pcVar6)(param_1,lVar5);
        lVar7 = *param_1;
        goto LAB_003abc2c;
      }
      lVar2 = FUN_0053b160(lVar7,lVar5);
      (*pcVar6)(param_1,lVar5);
      lVar5 = lVar2;
    } while (lVar2 != 0);
    lVar7 = *param_1;
  }
LAB_003abc2c:
  __mutex = (pthread_mutex_t *)(param_1 + 0x16);
  uVar4 = *(undefined8 *)(lVar7 + 0x30);
  plVar1 = param_1 + 0x1c;
  pthread_mutex_lock(__mutex);
  FUN_003a7800(plVar1,uVar4);
  pthread_mutex_unlock(__mutex);
  lVar5 = param_1[0x25];
  if ((lVar5 == 0) || (lVar7 = lVar5 + -0x18, lVar7 == 0)) {
LAB_003abd34:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
    param_1[8] = (long)param_1;
    param_1[9] = 0;
    *(int *)(param_1 + 0x10) = (int)param_1[0x10] + 1;
    param_1[5] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = (long)(param_1 + 3);
    *param_2 = param_1 + 3;
    return;
  }
  if (*(long *)(lVar5 + 8) == 0) goto LAB_003abcfc;
LAB_003abc74:
  lVar2 = FUN_0053b160(param_1 + 0x24,lVar5);
  lVar2 = lVar2 + -0x18;
  lVar5 = *(long *)(lVar7 + 8);
  do {
    lVar3 = lVar7;
    if (lVar5 != 0) goto LAB_003abca8;
    while( true ) {
      lVar7 = lVar2;
      uVar4 = *(undefined8 *)(lVar3 + 0x30);
      pthread_mutex_lock(__mutex);
      FUN_003a7800(plVar1,uVar4);
      pthread_mutex_unlock(__mutex);
      if (lVar7 == 0) goto LAB_003abd34;
      lVar5 = lVar7 + 0x18;
      if (*(long *)(lVar7 + 0x20) != 0) goto LAB_003abc74;
LAB_003abcfc:
      FUN_0053b0e0(param_1 + 0x24);
      lVar5 = *(long *)(lVar7 + 8);
      if (lVar5 == 0) {
        uVar4 = *(undefined8 *)(lVar7 + 0x30);
        pthread_mutex_lock(__mutex);
        FUN_003a7800(plVar1,uVar4);
        pthread_mutex_unlock(__mutex);
        goto LAB_003abd34;
      }
      lVar2 = 0;
LAB_003abca8:
      if (*(long *)(lVar5 + 8) != 0) break;
      FUN_0053b0e0();
      (*pcVar6)(param_1,lVar5);
      lVar3 = lVar7;
    }
    lVar3 = FUN_0053b160(lVar7,lVar5);
    (*pcVar6)(param_1,lVar5);
    lVar5 = lVar3;
  } while( true );
}

