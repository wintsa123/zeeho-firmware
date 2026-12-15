// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0033a26c
// address: 0x33a26c
// body: available
// range: 0x33a26c-0x33a92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033a26c(undefined8 *param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  void *__s;
  byte *pbVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  byte *pbVar15;
  ulong uVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  byte local_9a [6];
  undefined4 local_94;
  char local_90 [2];
  ushort local_8e [5];
  char acStack_84 [132];
  
  uVar17 = *param_1;
  lVar11 = 0;
  do {
    local_90[lVar11] = '\0';
    lVar20 = lVar11 + 0xc;
    local_90[lVar11 + 1] = '\0';
    lVar11 = lVar20;
  } while (lVar20 != 0x90);
  local_94 = 10000;
  iVar6 = FUN_003352bc(param_1,param_1[2],local_90,0xc);
  if (iVar6 < 1) {
    return 0;
  }
  pcVar8 = local_90;
  do {
    cVar5 = *pcVar8;
    if (cVar5 == '\x01') {
      cVar5 = '\x05';
      if (pcVar8[1] == '\x01') {
        cVar5 = '\a';
      }
      pcVar8[1] = cVar5;
      *(undefined2 *)(pcVar8 + 4) = *(undefined2 *)(pcVar8 + 2);
    }
    else {
      if (cVar5 == '\x02') {
        if ((ushort)((*(ushort *)(pcVar8 + 2) ^ *(ushort *)(pcVar8 + 4)) - 1 &
                    (*(ushort *)(pcVar8 + 2) ^ *(ushort *)(pcVar8 + 4))) == 0) {
          cVar5 = '\x04';
          if (pcVar8[1] == '\x02') {
            cVar5 = '\x06';
          }
        }
        else {
          cVar5 = '\x02';
          if (pcVar8[1] == '\x02') {
            cVar5 = '\x03';
          }
        }
      }
      else {
        cVar5 = cVar5 != -1;
      }
      pcVar8[1] = cVar5;
    }
    pcVar8 = pcVar8 + 0xc;
  } while (pcVar8 != acStack_84 + (ulong)(iVar6 - 1) * 0xc);
  uVar9 = 0;
  bVar4 = false;
  uVar16 = 0;
  iVar18 = 3;
  iVar19 = -1;
  while( true ) {
    iVar7 = (int)uVar9;
    if ((iVar7 < iVar6) && (local_90[uVar9 * 0xc] != -1)) {
      if (!bVar4) {
        uVar16 = uVar9 & 0xffffffff;
        bVar4 = true;
      }
    }
    else {
      bVar4 = false;
    }
    if ((long)iVar6 == uVar9) break;
    if ((bVar4) && (iVar3 = (iVar7 + 1) - (int)uVar16, iVar18 < iVar3)) {
      if (local_90[uVar9 * 0xc] != -1) {
        iVar19 = iVar7;
        iVar18 = iVar3;
      }
    }
    uVar9 = uVar9 + 1;
  }
  if (iVar19 == -1) {
    __s = (void *)0x0;
  }
  else {
    __s = (void *)FUN_003344bc(param_1,0x100);
    if (__s == (void *)0x0) {
      return 1;
    }
    memset(__s,iVar18 << 1,0x100);
    pbVar10 = (byte *)(local_90 + (long)iVar19 * 0xc + 2);
    iVar7 = 0;
    do {
      bVar2 = pbVar10[-2];
      pbVar15 = pbVar10;
      do {
        if (iVar7 < (int)(uint)*(byte *)((long)__s + (ulong)*pbVar15)) {
          *(char *)((long)__s + (ulong)*pbVar15) = (char)iVar7;
        }
        pbVar15 = pbVar15 + 2;
      } while (pbVar15 < pbVar10 + (ulong)bVar2 * 2);
      pbVar10 = pbVar10 + -0xc;
      iVar7 = iVar7 + 2;
    } while (local_9a + (long)iVar19 * 0xc + (ulong)(iVar18 - 1) * -0xc != pbVar10);
  }
  lVar11 = 0;
  iVar18 = -1;
  do {
    iVar7 = (int)lVar11;
    if (iVar19 != iVar7) {
      if (iVar18 == -1) {
        if (1 < (byte)local_90[lVar11 * 0xc + 1]) {
          iVar18 = iVar7;
        }
      }
      else if ((byte)local_90[(long)iVar18 * 0xc + 1] < (byte)local_90[lVar11 * 0xc + 1]) {
        iVar18 = iVar7;
      }
    }
    lVar11 = lVar11 + 1;
  } while ((int)lVar11 < iVar6);
  if (iVar19 == -1) {
    if (iVar18 < 0) {
      return 0;
    }
    FUN_00339f2c(param_1,local_8e[(long)iVar18 * 6],local_8e[(long)iVar18 * 6 + 1],iVar18);
    return 1;
  }
  lVar11 = (long)(iVar6 << 1);
  if (*(int *)((long)param_1 + 0x5c) == 0) {
    FUN_00336c58(uVar17,0x62,0x1a,0,0x1a,0,0x40,lVar11);
  }
  else {
    FUN_00336dec(uVar17,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x5c));
    FUN_00336dec(uVar17,0x20,4,0,0x1a,0);
    FUN_00336c58(uVar17,0x62,0x1a,0,0x1a,0,0x40,lVar11);
    FUN_00336c58(uVar17,0x1062,0,0,0x1a,0,1,0);
    FUN_0033605c(uVar17,4,0x1a,1,0);
  }
  FUN_00336dec(uVar17,0x20,5,0,0x40,__s);
  uVar12 = FUN_00335874(uVar17);
  uVar13 = FUN_00338c68(uVar17,4,2,0,0x1a,0);
  FUN_0033583c(uVar17,param_1 + 0x2b,uVar13);
  FUN_00336dec(uVar17,0x21,1,0,0x82,(long)(iVar19 << 1));
  FUN_00336dec(uVar17,0x21,1,0,0x185,0);
  FUN_00336c58(uVar17,0x60,2,0,2,0,1,0);
  uVar13 = FUN_00338c68(uVar17,1,1,0,0x40,0);
  FUN_00334348(uVar13,uVar12);
  if (-1 < iVar18) {
    FUN_00336dec(uVar17,0x23,1,0,0x82,(long)(iVar18 << 1));
    lVar20 = (long)iVar18;
    FUN_00336c58(uVar17,0x60,2,0,2,0,0x40);
    if (local_90[lVar20 * 0xc] == '\x01') {
      uVar1 = local_8e[lVar20 * 6];
LAB_0033a73c:
      uVar14 = FUN_00338c68(uVar17,1,1,0,0x40,uVar1);
      uVar13 = uVar12;
    }
    else {
      uVar1 = local_8e[lVar20 * 6 + 1] ^ local_8e[lVar20 * 6];
      if ((uVar1 - 1 & uVar1) == 0) {
        FUN_00336c58(uVar17,0x66,1,0,1,0,0x40,uVar1);
        uVar1 = uVar1 | local_8e[lVar20 * 6];
        goto LAB_0033a73c;
      }
      uVar14 = FUN_00338c68(uVar17,0,1,0,0x40,local_8e[lVar20 * 6]);
      uVar13 = FUN_00338c68(uVar17,1,1,0,0x40,local_8e[lVar20 * 6 + 1]);
      FUN_00334348(uVar13,uVar12);
      uVar13 = FUN_00335874(uVar17);
    }
    FUN_00334348(uVar14,uVar13);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    if (iVar18 < 0) goto LAB_0033a784;
  }
  else if (iVar18 != 0) {
    if (iVar18 < 0) {
      FUN_00336dec(uVar17,0x23,1,0,0x82,0);
      FUN_00336c58(uVar17,0x60,2,0,2,0,0x40);
    }
    else {
      FUN_00336dec(uVar17,0x23,1,0,0x82,0xfffffffffffffffe);
    }
    FUN_00339ecc(uVar17,uVar12);
  }
  FUN_00336c58(uVar17,0x62,2,0,2,0,0x40);
LAB_0033a784:
  if (*(int *)((long)param_1 + 0x5c) == 0) {
    FUN_00336c58(uVar17,0x60,0x1a,0,0x1a,0,0x40,lVar11);
  }
  else {
    FUN_00336dec(uVar17,0x20,0x1a,0,4,0);
  }
  return 1;
}

