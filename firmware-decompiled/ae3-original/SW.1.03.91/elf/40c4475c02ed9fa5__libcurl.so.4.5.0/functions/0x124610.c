// 功能：功能未能确认；可见对 __errno_location、setsockopt 的调用。
// rea decompile_all
// name: FUN_00124610
// address: 0x124610
// body: available
// range: 0x124610-0x124c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00124610(long *param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  size_t sVar13;
  sockaddr *__addr;
  char *pcVar14;
  socklen_t __len;
  char *pcVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  int local_2d8 [2];
  undefined1 auStack_2d0 [8];
  undefined8 *local_2c8;
  undefined1 auStack_2c0 [48];
  sockaddr local_290;
  int local_278;
  undefined1 auStack_210 [128];
  uint local_190;
  uint local_18c;
  socklen_t local_184;
  sockaddr asStack_180 [8];
  undefined4 local_100;
  
  lVar16 = *param_1;
  *param_3 = -1;
  iVar6 = FUN_001244fc(param_1,param_2,&local_190,local_2d8);
  if (iVar6 != 0) {
    return 0;
  }
  cVar5 = FUN_00123f60(asStack_180,auStack_2c0,auStack_2d0);
  if (cVar5 == '\0') {
    piVar11 = __errno_location();
    iVar6 = *piVar11;
    uVar12 = FUN_00129e20(iVar6,&local_100,0x80);
    FUN_00113d60(lVar16,"sa_addr inet_ntop() failed with errno %d: %s",iVar6,uVar12);
    FUN_00124464(param_1,local_2d8[0]);
    return 0;
  }
  if (((local_190 & 0xfffffff7) == 2) && (local_18c == 1)) {
    if ((*(byte *)(lVar16 + 0xf24) >> 3 & 1) != 0) {
      local_100 = local_18c;
      setsockopt(local_2d8[0],6,1,&local_100,4);
    }
    iVar6 = local_2d8[0];
    if ((*(byte *)(lVar16 + 0xf25) >> 4 & 1) != 0) {
      local_100 = *(byte *)(lVar16 + 0xf25) >> 4 & 1;
      iVar7 = setsockopt(local_2d8[0],1,9,&local_100,4);
      if (-1 < iVar7) {
        local_100 = FUN_00133274(*(undefined8 *)(lVar16 + 0xea8));
        setsockopt(iVar6,6,4,&local_100,4);
        local_100 = FUN_00133274(*(undefined8 *)(lVar16 + 0xeb0));
        setsockopt(iVar6,6,5,&local_100,4);
      }
    }
  }
  if (*(long *)(lVar16 + 0x740) == 0) {
LAB_001247ec:
    cVar4 = '\0';
  }
  else {
    FUN_00128824(lVar16,1);
    iVar6 = (**(code **)(lVar16 + 0x740))(*(undefined8 *)(lVar16 + 0x748),local_2d8[0],0);
    FUN_00128824(lVar16,0);
    if (iVar6 != 2) {
      if (iVar6 != 0) {
        FUN_00124464(param_1,local_2d8[0]);
        return 0x2a;
      }
      goto LAB_001247ec;
    }
    cVar4 = cVar5;
  }
  iVar6 = local_2d8[0];
  if ((local_190 & 0xfffffff7) != 2) goto LAB_00124b38;
  uVar8 = FUN_0011c814(asStack_180);
  lVar17 = *param_1;
  local_2c8 = (undefined8 *)0x0;
  pcVar15 = *(char **)(lVar17 + 0xc78);
  uVar3 = *(ushort *)(lVar17 + 0x6f8);
  if (uVar3 == 0 && pcVar15 == (char *)0x0) goto LAB_00124b38;
  iVar7 = *(int *)(lVar17 + 0x6fc);
  memset(&local_290,0,0x80);
  uVar19 = (uint)uVar3;
  if ((pcVar15 == (char *)0x0) || (sVar13 = strlen(pcVar15), 0xfe < sVar13)) {
    local_290.sa_data._0_2_ = uVar3 >> 8 | (ushort)((uVar19 & 0xff00ff) << 8);
    if (local_190 == 10) {
      local_290.sa_family = 10;
LAB_00124a14:
      __len = 0x1c;
    }
    else {
LAB_00124a60:
      local_290.sa_family = 2;
      __len = 0x10;
    }
LAB_00124a68:
    iVar9 = iVar7;
    while (iVar10 = bind(iVar6,&local_290,__len), iVar10 < 0) {
      iVar9 = iVar9 + -1;
      if (iVar9 < 1) {
        piVar11 = __errno_location();
        iVar6 = *piVar11;
        *(int *)(lVar17 + 0x11a0) = iVar6;
        uVar12 = FUN_00129e20(iVar6,&local_100,0x80);
        pcVar15 = "bind failed with errno %d: %s";
        goto LAB_00124adc;
      }
      uVar1 = (uVar19 - iVar9) + iVar7;
      local_290.sa_data._0_2_ = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    }
    local_2d8[1] = 0x80;
    __addr = memset(auStack_210,0,0x80);
    iVar6 = getsockname(iVar6,__addr,(socklen_t *)(local_2d8 + 1));
    if (-1 < iVar6) {
      *(byte *)((long)param_1 + 0x39f) = *(byte *)((long)param_1 + 0x39f) | 1;
LAB_00124b38:
      FUN_0012d6f0(local_2d8[0],1);
      auVar20 = FUN_0010af94();
      *(undefined1 (*) [16])(param_1 + 0x74) = auVar20;
      if (1 < (int)param_1[0x76]) {
        FUN_00126b44(lVar16,param_1[0x77],3);
      }
      if ((((cVar4 == '\0') && (*(int *)((long)param_1 + 0xbc) == 1)) &&
          (((*(byte *)((long)param_1 + 0x39f) >> 3 & 1) == 0 ||
           ((*(uint *)(param_1[0x79] + 0x84) & 1) != 0)))) &&
         (iVar6 = connect(local_2d8[0],asStack_180,local_184), iVar6 == -1)) {
        piVar11 = __errno_location();
        iVar6 = *piVar11;
        if ((iVar6 != 0xb) && (iVar6 != 0x73)) {
          *(int *)(lVar16 + 0x11a0) = iVar6;
          FUN_00124464(param_1,local_2d8[0]);
          return 7;
        }
      }
      *param_3 = local_2d8[0];
      return 0;
    }
    piVar11 = __errno_location();
    iVar6 = *piVar11;
    *(int *)(lVar17 + 0x11a0) = iVar6;
    uVar12 = FUN_00129e20(iVar6,&local_100,0x80);
    pcVar15 = "getsockname() failed with errno %d: %s";
LAB_00124adc:
    FUN_00113d60(lVar17,pcVar15,iVar6,uVar12);
  }
  else {
    local_100 = local_100 & 0xffffff00;
    memset((void *)((long)&local_100 + 1),0,0xff);
    iVar9 = strncmp("if!",pcVar15,3);
    if (iVar9 != 0) {
      iVar9 = strncmp("host!",pcVar15,5);
      cVar5 = '\0';
      if (iVar9 != 0) goto LAB_001248a4;
      pcVar15 = pcVar15 + 5;
      goto LAB_00124944;
    }
    pcVar15 = pcVar15 + 3;
LAB_001248a4:
    sVar13 = strlen(pcVar15);
    iVar9 = setsockopt(iVar6,1,0x19,pcVar15,(int)sVar13 + 1);
    if (iVar9 == 0) goto LAB_00124b38;
    iVar9 = FUN_0011c8fc(local_190,uVar8,(int)param_1[0x17],pcVar15,&local_100,0x100);
    if (iVar9 == 1) {
      iVar6 = 1;
      goto LAB_00124aec;
    }
    if (iVar9 == 0) {
      if (cVar5 == '\0') {
LAB_00124944:
        lVar18 = param_1[0x7a];
        lVar2 = 2;
        if (local_190 == 2) {
          lVar2 = 1;
        }
        param_1[0x7a] = lVar2;
        iVar9 = FUN_0010be24(param_1,pcVar15,0,&local_2c8);
        if (iVar9 == 1) {
          FUN_0013451c(param_1,&local_2c8);
        }
        param_1[0x7a] = lVar18;
        if (local_2c8 != (undefined8 *)0x0) {
          FUN_0010b6a4(*local_2c8,&local_100,0x100);
          FUN_0010ba1c(lVar17,local_2c8);
          goto LAB_001249b4;
        }
        goto LAB_001248fc;
      }
      pcVar14 = "Couldn\'t bind to interface \'%s\'";
    }
    else {
      if (iVar9 == 2) {
LAB_001249b4:
        if (local_190 == 10) {
          pcVar14 = strchr((char *)&local_100,0x25);
          pcVar15 = pcVar14;
          if (pcVar14 != (char *)0x0) {
            pcVar15 = pcVar14 + 1;
            *pcVar14 = '\0';
          }
          iVar9 = inet_pton(10,(char *)&local_100,local_290.sa_data + 6);
          if (0 < iVar9) {
            local_290.sa_family = 10;
            local_290.sa_data._0_2_ = uVar3 >> 8 | (ushort)((uVar19 & 0xff00ff) << 8);
            if (pcVar15 != (char *)0x0) {
              local_278 = atoi(pcVar15);
            }
          }
          goto LAB_00124a14;
        }
        iVar9 = inet_pton(2,(char *)&local_100,local_290.sa_data + 2);
        if (0 < iVar9) {
          local_290.sa_data._0_2_ = uVar3 >> 8 | uVar3 << 8;
          goto LAB_00124a60;
        }
        __len = 0;
        goto LAB_00124a68;
      }
      if (cVar5 == '\0') goto LAB_00124944;
LAB_001248fc:
      *(byte *)(lVar17 + 0x1594) = *(byte *)(lVar17 + 0x1594) & 0xf7;
      pcVar14 = "Couldn\'t bind to \'%s\'";
    }
    FUN_00113d60(lVar17,pcVar14,pcVar15);
  }
  iVar6 = 0x2d;
LAB_00124aec:
  FUN_00124464(param_1,local_2d8[0]);
  if (iVar6 == 1) {
    iVar6 = 7;
  }
  return iVar6;
}

