// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003a99dc
// address: 0x3a99dc
// body: available
// range: 0x3a99dc-0x3a99df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003a99dc(long *param_1,uint *param_2)

{
  long *plVar1;
  pthread_mutex_t *__mutex;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  uVar9 = *param_2;
  if (uVar9 < 3) {
    if (uVar9 == 0) {
      plVar10 = param_1 + 0x10011;
      if (param_1 + 0x10011 != (long *)0x0) goto LAB_003a9a20;
    }
    else {
      for (plVar10 = (long *)param_1[((*(ulong *)(param_2 + 2) & 0x7ffffff) * 0x6cb5 & 0xffff) + 0xf
                                    ]; plVar10 != (long *)0x0; plVar10 = (long *)plVar10[3]) {
        if ((uVar9 == *(uint *)(plVar10 + 4)) &&
           ((*(ulong *)(param_2 + 2) & 0x7ffffff) == plVar10[5])) goto LAB_003a9a20;
      }
    }
  }
  puVar3 = malloc(400);
  if (puVar3 != (undefined8 *)0x0) {
    lVar4 = *param_1;
    *puVar3 = 0x188;
    plVar2 = puVar3 + 1;
    FUN_0053b320(*(undefined8 *)(lVar4 + 0x88fc8));
    if (plVar2 != (long *)0x0) {
      puVar3[1] = param_1;
      *(uint *)(puVar3 + 5) = *param_2;
      *(undefined4 *)(puVar3 + 7) = 0;
      uVar7 = *(ulong *)(param_2 + 2);
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar5 = puVar3 + 10;
      do {
        puVar6 = puVar5 + 2;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5 = puVar6;
      } while (puVar6 != puVar3 + 0x32);
      puVar3[6] = uVar7 & 0x7ffffff;
      FUN_0053b240(param_1 + 0x1000f,puVar3 + 2);
      plVar10 = plVar2;
      if (*(uint *)(puVar3 + 5) < 3) {
        lVar4 = puVar3[1] + (puVar3[6] * 0x6cb5 & 0xffffU) * 8;
        puVar3[4] = *(undefined8 *)(lVar4 + 0x78);
        *(long **)(lVar4 + 0x78) = plVar2;
        goto LAB_003a9a20;
      }
      lVar4 = FUN_003a8c60(plVar2,0,0,param_2,0);
      if (lVar4 != 0) {
        uVar9 = *(byte *)(lVar4 + 0x60) - 0xc;
        if (0x12 < uVar9) {
          uVar9 = 0x13;
        }
        uVar7 = (ulong)uVar9;
        if (plVar2[uVar7 * 2 + 9] == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = plVar2[uVar7 * 2 + 9] + -0x50;
        }
        do {
          if (lVar8 == 0) break;
          if (*(ulong *)(lVar4 + 0x38) <= *(ulong *)(lVar8 + 0x38)) {
            FUN_0053b060(plVar2 + uVar7 * 2 + 9,lVar4 + 0x50,lVar8 + 0x50);
            goto LAB_003a9a20;
          }
          plVar1 = (long *)(lVar8 + 0x50);
          lVar8 = *plVar1 + -0x50;
        } while (*plVar1 != 0);
        FUN_0053b240(plVar2 + uVar7 * 2 + 9,lVar4 + 0x50);
        goto LAB_003a9a20;
      }
      if (plVar2 != (long *)(puVar3[1] + 0x80088)) {
        plVar10 = (long *)0x0;
        FUN_003a8ee0(puVar3[1],plVar2);
        goto LAB_003a9a20;
      }
    }
  }
  plVar10 = (long *)0x0;
LAB_003a9a20:
  if ((((param_1[0x10048] == 0) && (param_1[0x10049] == 0)) ||
      (*(char *)((long)param_1 + 0x80262) == '\0')) || (*(char *)((long)param_1 + 0x80261) != '\0'))
  {
    pthread_mutex_unlock(__mutex);
    return plVar10;
  }
  sem_post((sem_t *)(param_1 + 0x10043));
  *(undefined1 *)((long)param_1 + 0x80261) = 1;
  pthread_mutex_unlock(__mutex);
  return plVar10;
}

