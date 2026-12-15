// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003a93e0
// address: 0x3a93e0
// body: available
// range: 0x3a93e0-0x3a973b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a93e0(long *param_1,long *param_2,ulong param_3,undefined8 param_4,undefined8 *param_5,
                long param_6,undefined8 *param_7)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  
  __mutex = (pthread_mutex_t *)(param_2 + 3);
  pthread_mutex_lock(__mutex);
  if (param_6 == 0) {
    uVar13 = 5;
  }
  else {
    uVar13 = 5;
    puVar2 = param_5;
    do {
      puVar7 = (uint *)*puVar2;
      puVar2 = puVar2 + 2;
      if ((puVar7 != (uint *)0x0) && (uVar13 == 5)) {
        uVar13 = *puVar7;
      }
    } while (puVar2 != param_5 + param_6 * 2);
  }
  if ((((param_2[0x10048] == 0) && (param_2[0x10049] == 0)) ||
      (*(char *)((long)param_2 + 0x80262) == '\0')) || (*(char *)((long)param_2 + 0x80261) != '\0'))
  {
    pthread_mutex_unlock(__mutex);
    puVar2 = malloc(0x40);
  }
  else {
    sem_post((sem_t *)(param_2 + 0x10043));
    *(undefined1 *)((long)param_2 + 0x80261) = 1;
    pthread_mutex_unlock(__mutex);
    puVar2 = malloc(0x40);
  }
  if (puVar2 == (undefined8 *)0x0) {
    *param_1 = 0;
LAB_003a967c:
    *param_7 = 0;
    return 2;
  }
  lVar9 = *param_2;
  *puVar2 = 0x38;
  puVar5 = puVar2 + 1;
  FUN_0053b320(*(undefined8 *)(lVar9 + 0x88fc8));
  *param_1 = (long)puVar5;
  if (puVar5 == (undefined8 *)0x0) goto LAB_003a967c;
  lVar9 = param_6 * 0x10;
  plVar3 = malloc(lVar9 + 8);
  if (plVar3 == (long *)0x0) {
    puVar2[2] = 0;
    iVar1 = 2;
  }
  else {
    lVar4 = *param_2;
    *plVar3 = lVar9;
    FUN_0053b320(*(undefined8 *)(lVar4 + 0x88fc8),lVar9);
    puVar5 = (undefined8 *)*param_1;
    puVar2[2] = plVar3 + 1;
    if (puVar5[1] == 0) {
      iVar1 = 2;
    }
    else {
      puVar10 = (undefined *)0x0;
      if (uVar13 < 5) {
        puVar10 = (&PTR_PTR_0139be10)[uVar13];
      }
      *puVar5 = param_2;
      lVar4 = 0;
      *(long *)(*param_1 + 0x10) = param_6;
      if (param_6 != 0) {
        do {
          puVar2 = (undefined8 *)((long)param_5 + lVar4);
          uVar11 = puVar2[1];
          puVar5 = (undefined8 *)(*(long *)(*param_1 + 8) + lVar4);
          lVar4 = lVar4 + 0x10;
          *puVar5 = *puVar2;
          puVar5[1] = uVar11;
        } while (lVar9 != lVar4);
      }
      iVar1 = (**(code **)(puVar10 + 0x20))
                        (*param_2,param_3 & 0x7ffffff | 0x2000,param_4,param_5,param_6,param_7,
                         *param_1 + 0x28);
      if (iVar1 == 0) {
        pthread_mutex_lock(__mutex);
        plVar3 = (long *)*param_1;
        lVar9 = plVar3[2];
        if (lVar9 != 0) {
          lVar12 = 0;
          lVar4 = 0;
          do {
            while( true ) {
              lVar4 = lVar4 + 1;
              lVar8 = *(long *)(plVar3[1] + lVar12);
              lVar12 = lVar12 + 0x10;
              if ((lVar8 != 0) &&
                 (lVar6 = *(long *)(lVar8 + 0x58) + 1, *(long *)(lVar8 + 0x58) = lVar6, lVar6 == 1))
              break;
LAB_003a9594:
              if (lVar4 == lVar9) goto LAB_003a95fc;
            }
            lVar6 = *plVar3;
            if (*(long *)(lVar8 + 0x68) == 0) goto LAB_003a9594;
            *(long *)(lVar6 + 0x80240) = *(long *)(lVar6 + 0x80240) - *(long *)(lVar8 + 0x68);
            FUN_0053b0e0(lVar6 + 0x58,lVar8 + 0x48);
            *(undefined8 *)(lVar8 + 0x68) = 0;
          } while (lVar4 != lVar9);
LAB_003a95fc:
          plVar3 = (long *)*param_1;
        }
        FUN_0053b240(param_2 + 1,plVar3 + 3);
        if (((param_2[0x10048] != 0) || (param_2[0x10049] != 0)) &&
           ((*(char *)((long)param_2 + 0x80262) != '\0' &&
            (*(char *)((long)param_2 + 0x80261) == '\0')))) {
          sem_post((sem_t *)(param_2 + 0x10043));
          *(undefined1 *)((long)param_2 + 0x80261) = 1;
        }
        pthread_mutex_unlock(__mutex);
        return 0;
      }
      puVar5 = (undefined8 *)*param_1;
      if (puVar5[1] != 0) {
        puVar2 = (undefined8 *)(puVar5[1] + -8);
        uVar11 = *puVar2;
        free(puVar2);
        FUN_0053b380(*(undefined8 *)(*param_2 + 0x88fc8),uVar11);
        puVar5 = (undefined8 *)*param_1;
        if (puVar5 == (undefined8 *)0x0) goto LAB_003a96cc;
      }
    }
  }
  uVar11 = puVar5[-1];
  free(puVar5 + -1);
  FUN_0053b380(*(undefined8 *)(*param_2 + 0x88fc8),uVar11);
LAB_003a96cc:
  *param_1 = 0;
  *param_7 = 0;
  return iVar1;
}

