// 功能：功能未能确认；可见对 osup_sync_object_clear、osup_sync_object_set_and_broadcast 的调用。
// rea decompile_all
// name: FUN_003533c0
// address: 0x3533c0
// body: available
// range: 0x3533c0-0x3537e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003533c0(long param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  int *piVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  long local_48 [3];
  long *local_30 [4];
  long *local_10;
  undefined8 uStack_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 200);
  uVar8 = param_2;
  if ((int)param_2 < 0) {
    uVar8 = 0;
  }
  lVar13 = *(long *)(param_1 + 0x10);
  pthread_mutex_lock(__mutex);
  *(uint *)(param_1 + 0x108) = param_2;
  if ((int)param_2 < 1) {
    if (*(long *)(param_1 + 0x18) != 0) {
      FUN_00356360();
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    if (*(long *)(param_1 + 0xf8) != 0) {
      if (param_2 == 0) {
        do {
          lVar12 = FUN_0053b200(param_1 + 0xf8);
          if (lVar12 == 0) break;
          FUN_00350ce0(*(undefined8 *)(lVar12 + 0x18),param_4,0);
        } while (*(long *)(param_1 + 0xf8) != 0);
      }
      else {
        do {
          lVar12 = FUN_0053b200(param_1 + 0xf8);
          if (lVar12 == 0) break;
          if (*(char *)(lVar12 + 0x28) == '\x01') {
            *(undefined1 *)(*(long *)(lVar12 + 0x18) + 0x8d) = 1;
          }
          FUN_00350ce0(*(undefined8 *)(lVar12 + 0x18),param_4,0);
        } while (*(long *)(param_1 + 0xf8) != 0);
      }
    }
  }
  if (2 < (int)uVar8) {
    uVar7 = pthread_mutex_unlock(__mutex);
    plVar10 = (long *)(ulong)uVar7;
    if (param_3 != 0) goto joined_r0x003536a8;
LAB_00353588:
    if (2 < (int)param_2) {
      return plVar10;
    }
    if ((int)uVar8 < 2) {
      uVar9 = 2;
      plVar10 = (long *)register0x00000008;
      do {
        plVar10 = plVar10 + -2;
        if (*plVar10 != 0) {
          uVar7 = 0;
          lVar13 = FUN_0053b200(plVar10);
          (**(code **)(lVar13 + 0x10))
                    (*(undefined8 *)(lVar13 + 0x18),uVar9,*(undefined8 *)(lVar13 + 0x20));
          while (*plVar10 != 0) {
            while( true ) {
              uVar7 = uVar7 + 1;
              lVar13 = FUN_0053b200(plVar10);
              (**(code **)(lVar13 + 0x10))
                        (*(undefined8 *)(lVar13 + 0x18),uVar9,*(undefined8 *)(lVar13 + 0x20));
              if (uVar7 < 4) break;
              FUN_003a4640(lVar13);
              if (*plVar10 == 0) goto LAB_00353618;
            }
          }
        }
LAB_00353618:
        uVar7 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar7;
      } while (uVar7 != uVar8);
      uVar9 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
    }
    else {
      uVar9 = 0x20;
    }
    plVar14 = (long *)((long)local_30 + uVar9);
    plVar10 = (long *)0x0;
    if (*(long *)((long)local_30 + uVar9) != 0) {
      uVar8 = 0;
      lVar13 = FUN_0053b200(plVar14);
      (**(code **)(lVar13 + 0x10))
                (*(undefined8 *)(lVar13 + 0x18),param_2,*(undefined8 *)(lVar13 + 0x20));
      while (uVar8 = uVar8 + 1, plVar10 = plVar14, *plVar14 != 0) {
        lVar13 = FUN_0053b200(plVar14);
        (**(code **)(lVar13 + 0x10))
                  (*(undefined8 *)(lVar13 + 0x18),param_2,*(undefined8 *)(lVar13 + 0x20));
        if (3 < uVar8) {
          FUN_003a4640(lVar13);
        }
      }
    }
    goto joined_r0x003536a8;
  }
  local_10 = *(long **)(param_1 + 0xb8);
  uStack_8 = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (uVar8 == 2) {
    uVar7 = pthread_mutex_unlock(__mutex);
    plVar10 = (long *)(ulong)uVar7;
    if (param_3 == 0) goto LAB_00353588;
    uVar7 = (uint)(local_10 != (long *)0x0);
    plVar10 = local_10;
  }
  else {
    local_30[2] = *(long **)(param_1 + 0xa8);
    local_30[3] = *(long **)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (uVar8 == 0) {
      local_30[0] = *(long **)(param_1 + 0x98);
      local_30[1] = *(long **)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0xa0) = 0;
    }
    uVar7 = pthread_mutex_unlock(__mutex);
    plVar10 = (long *)(ulong)uVar7;
    if (param_3 == 0) goto LAB_00353588;
    uVar7 = (uint)(local_10 != (long *)0x0);
    if (local_30[2] != (long *)0x0) {
      uVar7 = uVar7 + 1;
    }
    plVar10 = local_30[2];
    if (uVar8 == 0) {
      if (local_30[0] != (long *)0x0) {
        uVar7 = uVar7 + 1;
      }
      plVar10 = local_30[0];
    }
  }
  if (uVar7 == 0) goto joined_r0x003536a8;
  pthread_mutex_lock(__mutex);
  uVar9 = 0;
  if (*(long *)(param_1 + 0x1e0) == 0) {
    local_48[0] = param_1 + 0x1b8;
    *(long *)(param_1 + 0x1e0) = param_1;
    if (1 < uVar7) {
      uVar9 = 1;
      goto LAB_003534a4;
    }
  }
  else {
LAB_003534a4:
    uVar11 = uVar9;
    if (*(long *)(param_1 + 0x210) == 0) {
      uVar1 = (int)uVar9 + 1;
      uVar11 = (ulong)uVar1;
      *(long *)(param_1 + 0x210) = param_1;
      local_48[uVar9] = param_1 + 0x1e8;
      if (uVar7 <= uVar1) goto LAB_003534b4;
    }
    if (*(long *)(param_1 + 0x240) == 0) {
      *(long *)(param_1 + 0x240) = param_1;
      local_48[uVar11] = param_1 + 0x218;
    }
  }
LAB_003534b4:
  pthread_mutex_unlock(__mutex);
  iVar15 = 0;
  piVar2 = (int *)(param_1 + 0x28);
  uVar7 = 2;
  pthread_mutex_lock((pthread_mutex_t *)(lVar13 + 0x84568));
  plVar10 = (long *)register0x00000008;
  do {
    plVar14 = plVar10 + -2;
    if (*plVar14 != 0) {
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      lVar12 = (long)iVar15;
      uVar1 = param_2;
      if (uVar7 != 0) {
        uVar1 = uVar7;
      }
      lVar3 = *plVar14;
      lVar4 = plVar10[-1];
      iVar15 = iVar15 + 1;
      lVar12 = local_48[lVar12];
      *(uint *)(lVar12 + 0x20) = uVar1;
      *(long *)(lVar12 + 0x10) = lVar3;
      *(long *)(lVar12 + 0x18) = lVar4;
      if (*(long *)(lVar13 + 0x84558) == 0) {
        osup_sync_object_clear(lVar13 + 0x84598);
      }
      FUN_0053b240(lVar13 + 0x84558,lVar12);
    }
    uVar7 = uVar7 - 1;
    plVar10 = plVar14;
  } while ((int)uVar8 <= (int)uVar7);
  uVar8 = pthread_mutex_unlock((pthread_mutex_t *)(lVar13 + 0x84568));
  plVar10 = (long *)(ulong)uVar8;
joined_r0x003536a8:
  if ((int)param_2 < 1) {
    plVar10 = (long *)osup_sync_object_set_and_broadcast(param_1 + 0x30);
    return plVar10;
  }
  return plVar10;
}

