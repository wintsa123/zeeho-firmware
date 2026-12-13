// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_003ab320
// address: 0x3ab320
// body: available
// range: 0x3ab320-0x3ab75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003ab320(long *param_1,undefined8 param_2,long param_3,undefined4 param_4,long param_5,
                undefined8 *param_6,char param_7)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  
  iVar9 = 2;
  if (param_7 != '\0') {
    iVar9 = 1;
  }
  iVar2 = 0;
  __mutex = (pthread_mutex_t *)(param_1 + 0x16);
  do {
    switch(iVar9) {
    case 0:
    case 3:
      bVar1 = false;
      if (param_7 == '\0') break;
LAB_003ab3cc:
      if (iVar2 != 0) break;
      iVar9 = iVar9 + 1;
      param_7 = '\x01';
      goto joined_r0x003ab38c;
    case 1:
      if (param_7 != '\0') {
        param_1[0x13] = param_3;
        param_1[0x14] = param_5;
        *(undefined4 *)(param_1 + 0x15) = param_4;
        *(undefined4 *)(param_1 + 0x10) = 0;
        iVar2 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 10),(pthread_mutexattr_t *)0x0);
        if ((iVar2 == 0) &&
           (iVar2 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0), iVar2 == 0)) {
          iVar2 = 0;
          FUN_003a73e0(param_1 + 0x1c,param_2,param_2,0,0x40,0);
          bVar1 = true;
          goto LAB_003ab3cc;
        }
        goto switchD_003ab3c0_default;
      }
      FUN_003a7aa0(param_1 + 0x1c);
      pthread_mutex_destroy(__mutex);
      pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 10));
      bVar1 = true;
      break;
    case 2:
      if (param_7 != '\0') {
        param_1[0x11] = 0;
        *(int *)(param_1 + 0x10) = (int)param_1[0x10] + 1;
        *param_1 = (long)(param_1 + 3);
        param_1[0x12] = 0;
        param_1[0x24] = 0;
        param_1[0x25] = 0;
        param_1[8] = (long)param_1;
        param_1[9] = 0;
        param_1[5] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        *param_6 = param_1 + 3;
        bVar1 = true;
        goto LAB_003ab3cc;
      }
      plVar8 = param_1 + 0x1c;
      lVar5 = *param_1;
      lVar7 = *(long *)(lVar5 + 8);
      if (*(long *)(lVar5 + 8) != 0) {
        while (*(long *)(lVar7 + 8) != 0) {
          lVar3 = FUN_0053b160(lVar5,lVar7);
          *(undefined8 *)(lVar7 + 0x10) = 0;
          FUN_003aa5c0(param_1[0x13],*(undefined8 *)(lVar7 + 0x28));
          uVar6 = *(undefined8 *)(lVar7 + 0x20);
          pthread_mutex_lock(__mutex);
          FUN_003a7800(plVar8,uVar6);
          pthread_mutex_unlock(__mutex);
          if (lVar3 == 0) goto LAB_003ab538;
          lVar7 = lVar3;
        }
        FUN_0053b0e0(lVar5);
        *(undefined8 *)(lVar7 + 0x10) = 0;
        FUN_003aa5c0(param_1[0x13],*(undefined8 *)(lVar7 + 0x28));
        uVar6 = *(undefined8 *)(lVar7 + 0x20);
        pthread_mutex_lock(__mutex);
        FUN_003a7800(plVar8,uVar6);
        pthread_mutex_unlock(__mutex);
LAB_003ab538:
        lVar5 = *param_1;
      }
      uVar6 = *(undefined8 *)(lVar5 + 0x30);
      pthread_mutex_lock(__mutex);
      FUN_003a7800(plVar8,uVar6);
      pthread_mutex_unlock(__mutex);
      lVar7 = param_1[0x25];
      if ((lVar7 != 0) && (lVar5 = lVar7 + -0x18, lVar5 != 0)) {
        if (*(long *)(lVar7 + 8) == 0) goto LAB_003ab650;
        do {
          lVar3 = FUN_0053b160(param_1 + 0x24,lVar7);
          lVar3 = lVar3 + -0x18;
          lVar7 = lVar5;
          lVar10 = *(long *)(lVar5 + 8);
          if (*(long *)(lVar5 + 8) != 0) goto LAB_003ab5d8;
LAB_003ab61c:
          lVar5 = lVar3;
          uVar6 = *(undefined8 *)(lVar7 + 0x30);
          pthread_mutex_lock(__mutex);
          FUN_003a7800(plVar8,uVar6);
          pthread_mutex_unlock(__mutex);
          if (lVar5 == 0) goto LAB_003ab688;
          lVar7 = lVar5 + 0x18;
        } while (*(long *)(lVar5 + 0x20) != 0);
LAB_003ab650:
        FUN_0053b0e0(param_1 + 0x24);
        if (*(long *)(lVar5 + 8) == 0) {
          uVar6 = *(undefined8 *)(lVar5 + 0x30);
          pthread_mutex_lock(__mutex);
          FUN_003a7800(plVar8,uVar6);
          pthread_mutex_unlock(__mutex);
          goto LAB_003ab688;
        }
        lVar3 = 0;
        lVar10 = *(long *)(lVar5 + 8);
LAB_003ab5d8:
        while (lVar7 = lVar5, *(long *)(lVar10 + 8) != 0) {
          lVar4 = FUN_0053b160(lVar5,lVar10);
          *(undefined8 *)(lVar10 + 0x10) = 0;
          FUN_003aa5c0(param_1[0x13],*(undefined8 *)(lVar10 + 0x28));
          uVar6 = *(undefined8 *)(lVar10 + 0x20);
          pthread_mutex_lock(__mutex);
          FUN_003a7800(plVar8,uVar6);
          pthread_mutex_unlock(__mutex);
          if (lVar4 == 0) goto LAB_003ab61c;
          lVar10 = lVar4;
        }
        FUN_0053b0e0(lVar5);
        *(undefined8 *)(lVar10 + 0x10) = 0;
        FUN_003aa5c0(param_1[0x13],*(undefined8 *)(lVar10 + 0x28));
        uVar6 = *(undefined8 *)(lVar10 + 0x20);
        pthread_mutex_lock(__mutex);
        FUN_003a7800(plVar8,uVar6);
        pthread_mutex_unlock(__mutex);
        goto LAB_003ab61c;
      }
LAB_003ab688:
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
      lVar7 = param_1[0x12];
      if (param_1[0x12] != 0) {
        while (*(long *)(lVar7 + 8) != 0) {
          lVar5 = FUN_0053b160(param_1 + 0x11,lVar7);
          *(undefined8 *)(lVar7 + 0x10) = 0;
          FUN_003aa5c0(param_1[0x13],*(undefined8 *)(lVar7 + 0x28));
          uVar6 = *(undefined8 *)(lVar7 + 0x20);
          pthread_mutex_lock(__mutex);
          FUN_003a7800(plVar8,uVar6);
          pthread_mutex_unlock(__mutex);
          if (lVar5 == 0) goto LAB_003ab72c;
          lVar7 = lVar5;
        }
        FUN_0053b0e0(param_1 + 0x11);
        *(undefined8 *)(lVar7 + 0x10) = 0;
        FUN_003aa5c0(param_1[0x13],*(undefined8 *)(lVar7 + 0x28));
        uVar6 = *(undefined8 *)(lVar7 + 0x20);
        pthread_mutex_lock(__mutex);
        FUN_003a7800(plVar8,uVar6);
        pthread_mutex_unlock(__mutex);
      }
LAB_003ab72c:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
      bVar1 = true;
      break;
    default:
switchD_003ab3c0_default:
      bVar1 = true;
      iVar2 = 3;
    }
    iVar9 = iVar9 + -1;
    param_7 = '\0';
joined_r0x003ab38c:
    if (!bVar1) {
      return iVar2;
    }
  } while( true );
}

