// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00285b60
// address: 0x285b60
// body: available
// range: 0x285b60-0x28606f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00285b60(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  
  puVar7 = (undefined8 *)FUN_00295600(param_1,param_2,1);
  if (puVar7 == (undefined8 *)0x0) {
    return;
  }
  if (*(int *)((long)puVar7 + 0x44) != 0) {
    FUN_002b8d80(param_1,3,0xea);
    piVar1 = (int *)(puVar7 + 1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 != 0) {
      return;
    }
    goto LAB_00285d38;
  }
  lVar15 = puVar7[4];
  pthread_mutex_lock((pthread_mutex_t *)(lVar15 + 0x18));
  puVar8 = *(undefined8 **)(lVar15 + 0x710);
  *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
  if (puVar8 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar8 + 1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)();
    }
    *(undefined8 *)(lVar15 + 0x710) = 0;
  }
  FUN_0028cd80(param_1,lVar15,0,0);
  lVar20 = *(long *)(lVar15 + 0xb0);
  lVar16 = *(long *)(lVar15 + 0xa0);
  lVar17 = *(long *)(lVar15 + 0xa8);
  bVar6 = lVar16 == 0;
  lVar18 = *(long *)(lVar15 + 0xb8);
  lVar19 = *(long *)(lVar15 + 0xc0);
  lVar21 = *(long *)(lVar15 + 200);
  if (bVar6) {
    if (lVar20 == 0) {
      if ((((lVar17 != 0) || (lVar18 != 0)) || (lVar19 != 0)) || (lVar21 != 0)) goto LAB_00285c34;
      FUN_0028cd80(param_1,lVar15,0xc,0);
      goto LAB_00285cc0;
    }
LAB_00285c88:
    if ((((lVar16 == 0) && (lVar17 == 0)) && (lVar18 == 0 && lVar19 == 0)) && (lVar21 == 0)) {
      pthread_mutex_lock((pthread_mutex_t *)(lVar20 + 0x18));
      uVar9 = 0;
      if (*(char *)(lVar20 + 0x84) == '\0') {
        FUN_0028cd80(param_1,lVar15,6,0);
      }
      else {
LAB_00285e98:
        if (lVar18 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined8 *)(lVar18 + 0x90);
        }
        if (lVar19 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(undefined8 *)(lVar19 + 0x90);
        }
        if (lVar21 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(undefined8 *)(lVar21 + 0x90);
        }
        if (lVar17 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = *(undefined8 *)(lVar17 + 0x90);
        }
        if (lVar20 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = *(undefined8 *)(lVar20 + 0x90);
        }
        lVar2 = lVar15 + 0xd0;
        if (lVar16 == 0) {
          lVar2 = 0;
        }
        FUN_0028bfe0(param_1,puVar7,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,lVar2);
      }
LAB_00285e34:
      if (lVar17 != 0) {
LAB_00285e3c:
        pthread_mutex_unlock((pthread_mutex_t *)(lVar17 + 0x18));
      }
LAB_00285e44:
      if (lVar21 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)(lVar21 + 0x18));
      }
      if (lVar19 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)(lVar19 + 0x18));
      }
LAB_00285e5c:
      if (lVar18 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)(lVar18 + 0x18));
      }
      if (lVar16 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)(lVar16 + 0x18));
      }
      if (lVar20 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)(lVar20 + 0x18));
      }
    }
    else {
      FUN_0028cd80(param_1,lVar15,0xd,0);
    }
  }
  else {
    if (lVar20 != 0) goto LAB_00285c88;
LAB_00285c34:
    if (*(char *)(lVar15 + 0x719) != '\0') {
      if (lVar16 == 0) {
LAB_00285da8:
        bVar5 = true;
      }
      else {
LAB_00285d90:
        pthread_mutex_lock((pthread_mutex_t *)(lVar16 + 0x18));
        if (*(char *)(lVar16 + 0x84) != '\0') goto LAB_00285da8;
        bVar5 = false;
        FUN_0028cd80(param_1,lVar15,3,0);
      }
      if (((lVar18 != 0) &&
          (pthread_mutex_lock((pthread_mutex_t *)(lVar18 + 0x18)), *(char *)(lVar18 + 0x84) == '\0')
          ) && (bVar5)) {
        bVar5 = false;
        FUN_0028cd80(param_1,lVar15,8,0);
      }
      if (lVar19 != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(lVar19 + 0x18));
        if ((*(char *)(lVar19 + 0x84) == '\0') && (bVar5)) {
          bVar5 = false;
          FUN_0028cd80(param_1,lVar15,10,0);
        }
        if (lVar21 != 0) goto LAB_00285df4;
LAB_00285e0c:
        if (lVar17 != 0) {
          pthread_mutex_lock((pthread_mutex_t *)(lVar17 + 0x18));
          if (*(char *)(lVar17 + 0x84) == '\0') {
            if (bVar5) {
              FUN_0028cd80(param_1,lVar15,5,0);
            }
            goto LAB_00285e34;
          }
          if (bVar5) goto LAB_00285fc0;
          goto LAB_00285e3c;
        }
        if (bVar5) {
LAB_00285fc0:
          uVar9 = 0;
          if (lVar16 != 0) {
            uVar9 = *(undefined8 *)(lVar16 + 0x90);
          }
          goto LAB_00285e98;
        }
        goto LAB_00285e44;
      }
      if (lVar21 != 0) {
LAB_00285df4:
        pthread_mutex_lock((pthread_mutex_t *)(lVar21 + 0x18));
        if ((*(char *)(lVar21 + 0x84) == '\0') && (bVar5)) {
          bVar5 = false;
          FUN_0028cd80(param_1,lVar15,0xb,0);
        }
        goto LAB_00285e0c;
      }
      if ((!bVar6) || (*(int *)(lVar15 + 0x88) == 0)) goto LAB_00285e0c;
      FUN_0028cd80(param_1,lVar15,0xe,0);
      if (lVar17 != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(lVar17 + 0x18));
        if (*(char *)(lVar17 + 0x84) != '\0') goto LAB_00285e3c;
        goto LAB_00285e34;
      }
      goto LAB_00285e5c;
    }
    if ((bVar6) || (*(long *)(lVar16 + 0x90) == 0)) {
      FUN_0028cd80(param_1,lVar15,2,0);
    }
    else if (lVar18 == 0) {
      if (lVar19 == 0) goto LAB_00285c60;
LAB_00285f58:
      FUN_0028cd80(param_1,lVar15,7,0);
    }
    else if ((lVar19 == 0) || (*(long *)(lVar18 + 0x90) == 0)) {
      FUN_0028cd80(param_1,lVar15,9,0);
    }
    else {
      if (*(long *)(lVar19 + 0x90) == 0) goto LAB_00285f58;
LAB_00285c60:
      if ((lVar17 != 0) && (*(long *)(lVar17 + 0x90) != 0)) goto LAB_00285d90;
      FUN_0028cd80(param_1,lVar15,4,0);
    }
  }
LAB_00285cc0:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar15 + 0x18));
  piVar1 = (int *)(puVar7 + 1);
  do {
    iVar3 = *piVar1;
    cVar4 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 + -1 != 0) {
    return;
  }
LAB_00285d38:
  DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x00285d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(puVar7);
  return;
}

