// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003aa5c0
// address: 0x3aa5c0
// body: available
// range: 0x3aa5c0-0x3aaa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003aa74c) */
/* WARNING: Removing unreachable block (ram,0x003aa77c) */
/* WARNING: Removing unreachable block (ram,0x003aaa6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003aa5c0(long param_1,uint *param_2)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  uint *local_30;
  
  puVar5 = (undefined8 *)**(long **)(param_1 + 0x30);
  pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 3));
  if ((((((uint)*(undefined8 *)(param_1 + 8) >> 9 & 1) != 0) && (*param_2 < 3)) &&
      (iVar3 = (**(code **)((&PTR_PTR_0139be10)[*param_2] + 0x10))(*puVar5,param_2), iVar3 == 0)) &&
     (*(long *)(param_2 + 8) != 0)) {
    lVar6 = *(long *)(param_2 + -10);
    if (*param_2 < 3) {
      puVar5[0x1004a] = puVar5[0x1004a] - *(long *)(param_2 + 8);
    }
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) {
      FUN_0053b380(*(long *)(lVar6 + 0x18),*(undefined8 *)(param_2 + 8));
      FUN_0053b320(*(undefined8 *)(lVar6 + 0x18),0);
    }
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    if ((*param_2 < 4) && (*(long *)(param_2 + -10) == 0)) {
      if (*(long *)(param_2 + 0x1a) == 0) goto LAB_003aa610;
      puVar5[0x10048] = puVar5[0x10048] - *(long *)(param_2 + 0x1a);
    }
    else {
      if (*(long *)(param_2 + 0x1a) == 0) goto LAB_003aa610;
      puVar5[0x10048] = puVar5[0x10048] - *(long *)(param_2 + 0x1a);
    }
    FUN_0053b0e0(puVar5 + 0xb,param_2 + 0x12);
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
  }
LAB_003aa610:
  local_30 = param_2 + -10;
  if ((*param_2 < 3) && (*(long *)(param_1 + 0x18) != 0)) {
    FUN_0053b380(*(long *)(param_1 + 0x18),*(undefined8 *)(param_2 + 8));
  }
  if (*(long *)(param_2 + 8) == 0) {
    param_2[-10] = 0;
    param_2[-9] = 0;
    FUN_003a8680(local_30);
  }
  else {
    lVar6 = puVar5[1];
    lVar7 = *(long *)(param_2 + 0x10);
    if (lVar6 == 0) {
      lVar6 = 0;
      goto LAB_003aa7c4;
    }
    do {
      lVar6 = lVar6 + -0x18;
LAB_003aa7c4:
    } while ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0));
    plVar12 = (long *)*(long *)(param_2 + -4);
    while (plVar1 = plVar12, plVar1 != (long *)0x0) {
      iVar3 = *(int *)(plVar1 + 3);
      plVar12 = (long *)*plVar1;
      if (iVar3 != 0) {
        iVar4 = iVar3;
        while( true ) {
          lVar6 = *(long *)(param_2 + 0x10);
          *(int *)(plVar1 + 3) = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            puVar5[0x10049] = plVar1[9] + puVar5[0x10049];
            FUN_0053b240(puVar5 + 0xd,plVar1 + 4);
            if (3 < *(uint *)(lVar6 + 0x20)) {
              lVar6 = plVar1[2];
              plVar11 = (long *)**(undefined8 **)(lVar6 + 0x68);
              if (*(int *)(plVar1 + 3) == 0) {
                FUN_0053b0e0(plVar11 + 0xd,plVar1 + 4);
              }
              FUN_0053b0e0(lVar6 + 0x18,plVar1);
              plVar11[0x1004b] = plVar11[0x1004b] - plVar1[9];
              plVar11[0x10049] = plVar11[0x10049] - plVar1[9];
              if (4 < *(uint *)(lVar6 + 0x28)) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1000,0x3aa968);
                (*pcVar2)();
              }
              (**(code **)((&PTR_PTR_0139be10)[*(uint *)(lVar6 + 0x28)] + 0x38))
                        (*plVar11,plVar1 + 6);
              uVar8 = plVar1[-1];
              free(plVar1 + -1);
              FUN_0053b380(*(undefined8 *)(*plVar11 + 0x88fc8),uVar8);
            }
          }
          if (iVar3 == 1) break;
          iVar3 = iVar3 + -1;
          iVar4 = *(int *)(plVar1 + 3);
        }
      }
    }
    param_2[-10] = 0;
    param_2[-9] = 0;
    if (*(uint *)(lVar7 + 0x20) < 3) {
      uVar10 = *(ulong *)(param_2 + 8);
      param_2[0x18] = 0;
      param_2[0x19] = 0;
      if (uVar10 != *(ulong *)(param_2 + 0x1a)) {
        puVar5[0x10048] = (uVar10 + puVar5[0x10048]) - *(ulong *)(param_2 + 0x1a);
        if (*(ulong *)(param_2 + 0x1a) < uVar10) {
          if (*(ulong *)(param_2 + 0x1a) == 0) {
            FUN_0053b240(puVar5 + 0xb,param_2 + 0x12);
          }
        }
        else if (uVar10 == 0) {
          FUN_0053b0e0(puVar5 + 0xb,param_2 + 0x12);
        }
        *(ulong *)(param_2 + 0x1a) = uVar10;
      }
    }
    uVar9 = (byte)param_2[0xe] - 0xc;
    if (0x12 < uVar9) {
      uVar9 = 0x13;
    }
    uVar10 = (ulong)uVar9;
    lVar6 = *(long *)(lVar7 + uVar10 * 0x10 + 0x48);
    if (lVar6 == 0) {
      lVar6 = 0;
      goto LAB_003aa92c;
    }
    do {
      lVar6 = lVar6 + -0x50;
LAB_003aa92c:
      if (lVar6 == 0) break;
      if (*(ulong *)(param_2 + 4) <= *(ulong *)(lVar6 + 0x38)) {
        FUN_0053b060(lVar7 + uVar10 * 0x10 + 0x48,param_2 + 10,lVar6 + 0x50);
        goto LAB_003aa644;
      }
      lVar6 = *(long *)(lVar6 + 0x50);
    } while (lVar6 != 0);
    FUN_0053b240(lVar7 + uVar10 * 0x10 + 0x48,param_2 + 10);
  }
LAB_003aa644:
  if ((((puVar5[0x10048] != 0) || (puVar5[0x10049] != 0)) &&
      (*(char *)((long)puVar5 + 0x80262) != '\0')) && (*(char *)((long)puVar5 + 0x80261) == '\0')) {
    sem_post((sem_t *)(puVar5 + 0x10043));
    *(undefined1 *)((long)puVar5 + 0x80261) = 1;
  }
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 3));
  return iVar3;
}

