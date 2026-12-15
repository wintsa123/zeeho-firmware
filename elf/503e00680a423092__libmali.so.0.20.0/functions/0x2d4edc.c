// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002d4edc
// address: 0x2d4edc
// body: available
// range: 0x2d4edc-0x2d4edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_002d4edc(long param_1,char param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  byte bVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  long lVar24;
  long *plVar25;
  undefined8 *puStack_50;
  long lStack_48;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  puVar17 = *(undefined8 **)(param_1 + 0x18);
  lVar24 = *(long *)(param_1 + 0x20);
  if ((*(uint *)(param_1 + 0x3c) >> 0x12 & 1) != 0) {
    return 0;
  }
  uVar20 = puVar17[0x199];
  cVar5 = FUN_00281a60(uVar20,param_1);
  if ((cVar5 != '\0') && (iVar13 = FUN_002f12e0(uVar20,1,0), iVar13 != 0)) {
    return iVar13;
  }
  lVar21 = *(long *)(param_1 + 0x20);
  __mutex = (pthread_mutex_t *)(lVar21 + 0x18);
  pthread_mutex_lock(__mutex);
  if ((((*(uint *)(lVar21 + 0x68) >> 7 & 1) != 0) ||
      (*(int *)(param_1 + 0x10) != *(int *)(*(long *)(param_1 + 0x20) + 0x10))) &&
     (cVar5 = FUN_002d31a0(param_1), cVar5 == '\0')) {
    pthread_mutex_unlock(__mutex);
    return 2;
  }
  uVar19 = *(uint *)(lVar24 + 0x68);
  if ((uVar19 >> 0x12 & 1) != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(param_1 + 0x20) + 0x18));
    return 0;
  }
  bVar2 = *(byte *)(lVar24 + 0x74);
  uVar11 = (uint)*(ushort *)(lVar24 + 0x76);
  uVar18 = (uint)*(byte *)(lVar24 + 0x75);
  iVar13 = uVar11 * bVar2 * uVar18;
  if (iVar13 != 0) {
    uVar22 = 0;
LAB_002d4fe4:
    uVar19 = (uint)uVar22;
    if (uVar19 < uVar11 * bVar2 * uVar18) {
      plVar25 = *(long **)(*(long *)(lVar24 + 0x78) + uVar22 * 8);
      puStack_50 = (undefined8 *)0x0;
      if ((plVar25 == (long *)0x0) || (lVar21 = *plVar25, lVar21 == 0)) goto LAB_002d5218;
      lStack_48 = FUN_00393820(lVar21);
      if ((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
          (uint)*(byte *)(param_1 + 0x5a1) <= uVar19) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x2d5244);
        (*pcVar4)();
      }
      lVar16 = *(long *)(*(long *)(param_1 + 0x5b0) + uVar22 * 8);
      uVar20 = *(undefined8 *)(lVar16 + 0x30);
      iVar6 = FUN_002c1060(puVar17,uVar20);
      if ((iVar6 != 0) || (iVar6 = FUN_002855a0(puVar17,uVar20), iVar6 != 0)) goto LAB_002d5318;
      FUN_003481c0(uVar20);
      FUN_00348da0(uVar20,2);
      puVar14 = (undefined8 *)FUN_0039f400(lVar21);
      cVar5 = FUN_003938e0(lVar21);
      if ((cVar5 == '\0') || (iVar10 = FUN_00397440(&lStack_48), iVar10 == 0)) {
LAB_002d50ac:
        uVar23 = *puVar17;
        uVar7 = FUN_003936a0(lVar21);
        uVar8 = FUN_00393700(lVar21);
        uVar9 = FUN_00393760(lVar21);
        puVar15 = (undefined8 *)FUN_00393940(uVar23,0x180f,uVar7,uVar8,uVar9,lStack_48,0x5d);
        if (puVar15 == (undefined8 *)0x0) {
          if (puVar14 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar14 + 1);
            iVar6 = 1;
            do {
              iVar13 = *piVar1;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar13 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar13 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar14)(puVar14);
              goto LAB_002d5318;
            }
          }
          iVar6 = 1;
          goto LAB_002d5318;
        }
        if (param_2 != '\0') {
          if (*(char *)(puVar15 + 10) == '\0') {
            puVar15[0xb] = 0;
          }
          else {
            pthread_mutex_lock((pthread_mutex_t *)(puVar15 + 4));
            puVar15[0xb] = 0;
            if (*(char *)(puVar15 + 10) != '\0') {
              pthread_mutex_unlock((pthread_mutex_t *)(puVar15 + 4));
            }
          }
        }
        iVar6 = FUN_002bb760(uVar20,puVar15,1,&puStack_50);
        if (iVar6 == 0) {
          lVar21 = FUN_00393820(lVar21);
          if (lVar21 == lStack_48) {
            iVar6 = FUN_00392b60(puVar14,puStack_50,0);
          }
          else {
            FUN_003942c0(auStack_40,puVar14);
            FUN_003942c0(auStack_20,puStack_50);
            iVar10 = FUN_00398980(auStack_20,auStack_40);
            iVar6 = 0;
            if (iVar10 != 0) {
              iVar6 = 3;
            }
          }
          if (puStack_50 != (undefined8 *)0x0) {
            piVar1 = (int *)(puStack_50 + 1);
            do {
              iVar10 = *piVar1;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar10 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar10 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puStack_50)();
            }
          }
          if (iVar6 == 0) {
            FUN_002bd340(plVar25,puVar15);
            cVar5 = FUN_002bda20(lVar16,plVar25);
            if (cVar5 != '\0') {
              FUN_0027e0a0(lVar16 + 0x40);
            }
            FUN_002d11e0(param_1,uVar19);
          }
        }
        piVar1 = (int *)(puVar15 + 1);
        do {
          iVar10 = *piVar1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar15)(puVar15);
        }
        if (puVar14 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar14 + 1);
          do {
            iVar10 = *piVar1 + -1;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar10;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          goto joined_r0x002d52e0;
        }
      }
      else {
        puVar15 = puVar14 + 0x14;
        bVar3 = false;
        do {
          while (cVar5 = FUN_003a39e0(puVar15,0), cVar5 == '\0') {
            puVar15 = puVar15 + 5;
            if (puVar15 == puVar14 + (ulong)(iVar10 - 1) * 5 + 0x19) goto LAB_002d52b8;
          }
          iVar12 = FUN_003a3a60(puVar15,0x800);
          if (iVar12 != 0) goto LAB_002d50ac;
          puVar15 = puVar15 + 5;
          bVar3 = true;
        } while (puVar15 != puVar14 + (ulong)(iVar10 - 1) * 5 + 0x19);
LAB_002d52b8:
        if (!bVar3) goto LAB_002d50ac;
        if (puVar14 == (undefined8 *)0x0) goto LAB_002d5218;
        piVar1 = (int *)(puVar14 + 1);
        do {
          iVar10 = *piVar1 + -1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar10;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
joined_r0x002d52e0:
        if (iVar10 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar14)(puVar14);
        }
      }
      if (iVar6 != 0) goto LAB_002d5318;
    }
LAB_002d5218:
    if (uVar22 == iVar13 - 1) goto LAB_002d52fc;
    uVar11 = (uint)*(ushort *)(lVar24 + 0x76);
    uVar22 = uVar22 + 1;
    bVar2 = *(byte *)(lVar24 + 0x74);
    uVar18 = (uint)*(byte *)(lVar24 + 0x75);
    goto LAB_002d4fe4;
  }
LAB_002d5300:
  *(uint *)(lVar24 + 0x68) = uVar19 | 0x40000;
  iVar6 = 0;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x40000;
LAB_002d5318:
  FUN_002d2b60(param_1,1);
  lVar21 = *(long *)(param_1 + 0x18);
  lVar24 = *(long *)(param_1 + 0x20);
  iVar13 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(lVar24 + 0x10);
  *(int *)(lVar24 + 0x10) = *(int *)(lVar24 + 0x10) + 1;
  if (iVar13 == iVar10) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(lVar24 + 0x18));
  if (*(int *)(lVar21 + 0x7368) == 0) {
    return iVar6;
  }
  FUN_00312080(*(int *)(lVar21 + 0x7368),*(undefined8 *)(lVar21 + 0x28));
  *(undefined4 *)(lVar21 + 0x7368) = 0;
  return iVar6;
LAB_002d52fc:
  uVar19 = *(uint *)(lVar24 + 0x68);
  goto LAB_002d5300;
}

