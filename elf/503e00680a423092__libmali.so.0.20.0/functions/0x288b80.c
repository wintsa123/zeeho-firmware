// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00288b80
// address: 0x288b80
// body: available
// range: 0x288b80-0x28920b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288b80(long param_1,undefined8 param_2,int param_3,long param_4,int param_5)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined4 local_68c;
  undefined4 local_688;
  undefined4 local_684;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 local_678;
  undefined4 local_674;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 local_660;
  undefined8 local_658;
  undefined8 local_650;
  undefined8 local_648;
  undefined8 local_640;
  undefined1 auStack_638 [1592];
  
  local_68c = 0;
  local_688 = 0;
  local_684 = 0;
  local_680 = 0;
  local_67c = 0;
  local_678 = 0;
  local_674 = 0;
  if (param_3 != 0x8f61) {
    FUN_002b8d80(param_1,1,0x77);
    return;
  }
  if (param_4 == 0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x28);
    return;
  }
  puVar12 = (undefined8 *)FUN_00295600(param_1,param_2,0);
  if (puVar12 == (undefined8 *)0x0) {
    FUN_002b8d80(param_1,3,4);
    return;
  }
  if (*(int *)((long)puVar12 + 0x44) != 0) {
    FUN_002b8d80(param_1,3,0xea);
    piVar1 = (int *)(puVar12 + 1);
    do {
      iVar3 = *piVar1 + -1;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar3;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    goto joined_r0x00288ef4;
  }
  lVar18 = puVar12[4];
  pthread_mutex_lock((pthread_mutex_t *)(lVar18 + 0x18));
  puVar13 = *(undefined8 **)(lVar18 + 0x710);
  if (puVar13 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar13 + 1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar13)();
    }
    *(undefined8 *)(lVar18 + 0x710) = 0;
  }
  *(int *)(lVar18 + 0x10) = *(int *)(lVar18 + 0x10) + 1;
  cVar4 = FUN_0028bec0(param_4,param_5);
  if (cVar4 == '\0') goto LAB_00288ebc;
  cVar4 = FUN_0028bb60(param_4,param_5,&DAT_0108f9d8,&local_660,&local_684);
  if (cVar4 == '\0') {
    cVar4 = FUN_0028bb60(param_4,param_5,&DAT_0108f9e0,&local_670,&local_68c);
    if (cVar4 == '\0') {
      if (((((*(char *)(lVar18 + 0x719) != '\0') &&
            (bVar5 = FUN_0028bb60(param_4,param_5,&DAT_0108f9e8,&local_668,&local_688),
            *(char *)(lVar18 + 0x719) != '\0')) &&
           (bVar6 = FUN_0028bb60(param_4,param_5,&DAT_0108f9f0,&local_658,&local_680),
           *(char *)(lVar18 + 0x719) != '\0')) &&
          ((bVar7 = FUN_0028bb60(param_4,param_5,&DAT_0108f9f8,&local_650,&local_67c),
           *(char *)(lVar18 + 0x719) != '\0' &&
           (bVar8 = FUN_0028bb60(param_4,param_5,&DAT_0108fa00,&local_648,&local_678),
           *(char *)(lVar18 + 0x719) != '\0')))) &&
         ((bVar5 != 0 || (((bVar7 ^ 1) <= bVar6 || (bVar8 != 0)))))) {
        bVar10 = 0;
LAB_00288dd4:
        cVar9 = FUN_0028bf00(lVar18,param_4,param_5);
        if (cVar9 != '\0') {
          if (cVar4 == '\0') {
            bVar11 = 0;
            lVar14 = 0;
LAB_00288df8:
            lVar15 = 0;
            if (bVar11 < bVar5) {
              lVar15 = FUN_002f2be0(param_1,1);
              if (lVar15 == 0) {
                lVar17 = 0;
                lVar16 = 0;
                lVar19 = 0;
                goto LAB_00288fd4;
              }
              FUN_003812a0(lVar15,local_668,local_688,0,0);
            }
            lVar16 = 0;
            if (bVar11 < bVar6) {
              lVar16 = FUN_002f2be0(param_1,3);
              if (lVar16 == 0) {
                lVar19 = 0;
                lVar17 = 0;
                goto LAB_00288fd4;
              }
              FUN_003812a0(lVar16,local_658,local_680,0,0);
            }
            lVar17 = 0;
            if (bVar11 < bVar7) {
              lVar17 = FUN_002f2be0(param_1,4);
              if (lVar17 == 0) {
                lVar19 = 0;
                goto LAB_00288fd4;
              }
              FUN_003812a0(lVar17,local_650,local_67c,0,0);
            }
            lVar19 = 0;
            if (bVar11 < bVar8) {
              lVar19 = FUN_002f2be0(param_1,5);
              if (lVar19 == 0) goto LAB_00288fd4;
              FUN_003812a0(lVar19,local_648,local_678,0,0);
            }
            if (bVar11 != 0) goto LAB_00288fd4;
            FUN_0028bfe0(param_1,puVar12,lVar14,lVar16,lVar17,lVar19,lVar15,0,auStack_638);
          }
          else {
LAB_002890dc:
            FUN_0053c5a0(auStack_638,*(undefined8 *)(param_1 + 8),&LAB_00285720,FUN_003a4640);
            bVar11 = FUN_0028bd20(param_1,local_640,local_674,auStack_638);
            lVar14 = FUN_002f2be0(param_1,0);
            if (lVar14 != 0) {
              bVar11 = bVar11 ^ 1;
              FUN_003812a0(lVar14,local_670,local_68c,0,0);
              goto LAB_00288df8;
            }
            lVar16 = 0;
            lVar15 = 0;
            lVar17 = 0;
            lVar19 = 0;
LAB_00288fd4:
            FUN_002b8d80(param_1,6,1);
          }
          if (lVar14 != 0) {
            FUN_00381040(lVar14);
          }
          if (lVar15 != 0) {
            FUN_00381040(lVar15);
          }
          if (lVar16 != 0) {
            FUN_00381040(lVar16);
          }
          if (lVar17 != 0) {
            FUN_00381040(lVar17);
          }
          if (lVar19 != 0) {
            FUN_00381040(lVar19);
          }
          if (bVar10 != 0) {
            FUN_0053c600(auStack_638);
          }
          goto LAB_00288ed0;
        }
      }
    }
    else {
      bVar5 = FUN_0028bb60(param_4,param_5,&DAT_0108f9e8,&local_668,&local_688);
      bVar6 = FUN_0028bb60(param_4,param_5,&DAT_0108f9f0,&local_658,&local_680);
      bVar7 = FUN_0028bb60(param_4,param_5,&DAT_0108f9f8,&local_650,&local_67c);
      bVar8 = FUN_0028bb60(param_4,param_5,&DAT_0108fa00,&local_648,&local_678);
      bVar10 = FUN_0028bb60(param_4,param_5,&DAT_0108fa08,&local_640,&local_674);
      if (*(char *)(lVar18 + 0x719) == '\0') {
        if ((bVar10 != 0) && ((bVar7 ^ bVar6) < bVar5)) {
          cVar4 = FUN_0028bf00(lVar18,param_4,param_5);
          bVar5 = bVar10;
          if (cVar4 != '\0') goto LAB_002890dc;
        }
      }
      else if (bVar10 != 0) goto LAB_00288dd4;
    }
LAB_00288ebc:
    FUN_0028cd80(param_1,lVar18,0x11,0);
  }
  else {
    cVar4 = FUN_0028bf00(lVar18,param_4,param_5);
    if (cVar4 == '\0') goto LAB_00288ebc;
    lVar14 = FUN_002f2be0(param_1,2);
    if (lVar14 == 0) {
      FUN_002b8d80(param_1,6,1);
    }
    else {
      FUN_003812a0(lVar14,local_660,local_684,0,0);
      FUN_0028bfe0(param_1,puVar12,0,0,0,0,0,lVar14,0);
      FUN_00381040(lVar14);
    }
  }
LAB_00288ed0:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar18 + 0x18));
  piVar1 = (int *)(puVar12 + 1);
  do {
    iVar3 = *piVar1 + -1;
    cVar4 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = iVar3;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
joined_r0x00288ef4:
  if (iVar3 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar12)(puVar12);
  }
  return;
}

