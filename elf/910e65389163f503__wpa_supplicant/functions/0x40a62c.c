// 功能：功能未能确认；可见对 strcpy、strncasecmp 的调用。
// rea decompile_all
// name: FUN_0040a62c
// address: 0x40a62c
// body: available
// range: 0x40a62c-0x40abbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40a93c to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a62c(long param_1,byte *param_2,char *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  void *__ptr;
  code *pcVar7;
  void *__ptr_00;
  ulong uVar8;
  uint uVar9;
  byte *pbVar10;
  void *pvVar11;
  ulong uVar12;
  uint local_58;
  undefined2 local_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  int local_40 [16];
  
  if (*(int *)(param_1 + 0x268) == 1) {
    iVar3 = -1;
LAB_0040a660:
    *param_4 = iVar3;
    return;
  }
  lVar5 = FUN_0049ad90(param_1,"scan");
  if (lVar5 != 0) {
    FUN_004161dc(2,"Pending scan scheduled - reject new request");
    strcpy(param_3,"FAIL-BUSY\n");
    iVar3 = 10;
    goto LAB_0040a660;
  }
  if (param_2 == (byte *)0x0) {
    uVar8 = 0;
    uVar9 = 0;
    __ptr_00 = (void *)0x0;
    __ptr = (void *)0x0;
    uVar4 = 0;
    bVar1 = false;
    local_58 = 0;
    bVar2 = false;
  }
  else {
    iVar3 = strncasecmp((char *)param_2,"TYPE=ONLY",9);
    bVar1 = iVar3 == 0;
    pcVar6 = strstr((char *)param_2,"freq=");
    if (pcVar6 != (char *)0x0) {
      __ptr = (void *)FUN_00488ce0(param_1,pcVar6 + 5);
      if (__ptr != (void *)0x0) goto LAB_0040a720;
LAB_0040a70c:
      __ptr_00 = (void *)0x0;
      *param_4 = -1;
      goto LAB_0040a918;
    }
    __ptr = (void *)0x0;
LAB_0040a720:
    pcVar6 = strstr((char *)param_2,"passive=");
    if (pcVar6 == (char *)0x0) {
      bVar2 = false;
    }
    else {
      iVar3 = atoi(pcVar6 + 8);
      bVar2 = iVar3 != 0;
    }
    pcVar6 = strstr((char *)param_2,"use_id=");
    if (pcVar6 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = atoi(pcVar6 + 7);
    }
    pcVar6 = strstr((char *)param_2,"only_new=1");
    local_58 = (uint)(pcVar6 != (char *)0x0);
    pcVar6 = strstr((char *)param_2,"scan_id=");
    if (pcVar6 == (char *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar12 = 0;
      pbVar10 = (byte *)(pcVar6 + 8);
      while ((uVar8 = uVar12 & 0xffffffff, pbVar10 != (byte *)0x0 && ((*pbVar10 & 0xdf) != 0))) {
        if (uVar12 == 0x10) goto LAB_0040a70c;
        iVar3 = atoi((char *)pbVar10);
        local_40[uVar12] = iVar3;
        uVar8 = (ulong)((int)uVar12 + 1);
        pcVar6 = strchr((char *)pbVar10,0x2c);
        uVar12 = uVar12 + 1;
        if (pcVar6 == (char *)0x0) break;
        pbVar10 = (byte *)(pcVar6 + 1);
      }
    }
    pcVar6 = strstr((char *)param_2,"bssid=");
    if (pcVar6 != (char *)0x0) {
      iVar3 = FUN_004149cc(pcVar6 + 6,&local_48);
      if (iVar3 != 0) {
        FUN_004161dc(5,"Invalid BSSID %s",pcVar6 + 6);
        goto LAB_0040a70c;
      }
      *(uint *)(param_1 + 0x394) = CONCAT22(uStack_46,local_48);
      *(uint *)(param_1 + 0x396) = CONCAT22(uStack_44,uStack_46);
    }
    uVar9 = 0;
    pvVar11 = (void *)0x0;
    do {
      __ptr_00 = pvVar11;
      if (*param_2 == 0) break;
      iVar3 = strncmp((char *)param_2,"ssid ",5);
      if (iVar3 == 0) {
        pbVar10 = param_2 + 5;
        for (param_2 = pbVar10; (*param_2 & 0xdf) != 0; param_2 = param_2 + 1) {
        }
        __ptr_00 = realloc(pvVar11,(ulong)(uVar9 + 1) * 0x28);
        if (__ptr_00 != (void *)0x0) {
          uVar12 = (long)param_2 - (long)pbVar10;
          if (((uVar12 & 1) == 0) && ((long)uVar12 < 0x41)) {
            pvVar11 = (void *)((long)__ptr_00 + (ulong)uVar9 * 0x28);
            lVar5 = (long)uVar12 / 2;
            iVar3 = FUN_00414b54(pbVar10,pvVar11,lVar5);
            if (-1 < iVar3) {
              *(long *)((long)pvVar11 + 0x20) = lVar5;
              FUN_00416304(2,"scan SSID",pvVar11,lVar5);
              uVar9 = uVar9 + 1;
              goto LAB_0040a994;
            }
          }
          FUN_004161dc(2,"Invalid SSID value \'%s\'",pbVar10);
          *param_4 = -1;
          goto LAB_0040a918;
        }
        iVar3 = -1;
        __ptr_00 = pvVar11;
        goto LAB_0040a8e0;
      }
LAB_0040a994:
      pcVar6 = strchr((char *)param_2,0x20);
      if (pcVar6 == (char *)0x0) break;
      param_2 = (byte *)(pcVar6 + 1);
      pvVar11 = __ptr_00;
    } while (param_2 != (byte *)0x0);
  }
  *(uint *)(param_1 + 0x3a8) = uVar9;
  free(*(void **)(param_1 + 0x3a0));
  if (uVar9 == 0) {
    *(undefined8 *)(param_1 + 0x3a0) = 0;
  }
  else {
    *(void **)(param_1 + 0x3a0) = __ptr_00;
    __ptr_00 = (void *)0x0;
  }
  if (bVar1) {
    pcVar7 = FUN_004a7c9c;
  }
  else {
    pcVar7 = *(code **)(param_1 + 0x1e8);
    if (pcVar7 == FUN_004a7c9c) {
      pcVar7 = (code *)0x0;
    }
  }
  if ((*(long *)(param_1 + 0x278) == 0) &&
     (*(uint *)(param_1 + 0x268) < 4 || *(uint *)(param_1 + 0x268) == 9)) {
    *(int *)(param_1 + 0x390) = (int)uVar8;
    *(byte *)(param_1 + 0x330) =
         *(byte *)(param_1 + 0x330) & 0xf8 |
         bVar2 | (byte)((uVar4 & 1) << 1) | (byte)(local_58 << 2);
    memcpy((void *)(param_1 + 0x350),local_40,uVar8 << 2);
    *(code **)(param_1 + 0x1e8) = pcVar7;
    free(*(void **)(param_1 + 800));
    *(undefined4 *)(param_1 + 0x2cc) = 2;
    *(void **)(param_1 + 800) = __ptr;
    *(undefined4 *)(param_1 + 0x33c) = 0;
    *(undefined8 *)(param_1 + 0xe24) = 0;
    FUN_004a66a8(param_1,0,0);
    if ((*(byte *)(param_1 + 0x330) >> 1 & 1) != 0) {
      *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) + 1;
      FUN_0041654c(param_1,2,"Assigned scan id %u");
      iVar3 = snprintf(param_3,0x1000,"%u\n",*(uint *)(param_1 + 0x334));
      *param_4 = iVar3;
    }
  }
  else {
    if (*(int *)(param_1 + 0x27c) == 0) {
      FUN_004161dc(2,"Ongoing scan action - reject new request");
      strcpy(param_3,"FAIL-BUSY\n");
      iVar3 = 10;
LAB_0040a8e0:
      *param_4 = iVar3;
      goto LAB_0040a918;
    }
    *(int *)(param_1 + 0x390) = (int)uVar8;
    *(byte *)(param_1 + 0x330) =
         *(byte *)(param_1 + 0x330) & 0xf8 |
         bVar2 | (byte)((uVar4 & 1) << 1) | (byte)(local_58 << 2);
    memcpy((void *)(param_1 + 0x350),local_40,uVar8 << 2);
    *(code **)(param_1 + 0x1e8) = pcVar7;
    free(*(void **)(param_1 + 800));
    *(void **)(param_1 + 800) = __ptr;
    FUN_004161dc(2,"Stop ongoing sched_scan to allow requested full scan to proceed");
    FUN_004a6840(param_1);
    *(undefined4 *)(param_1 + 0x2cc) = 2;
    FUN_004a66a8(param_1,0,0);
    if ((*(byte *)(param_1 + 0x330) >> 1 & 1) != 0) {
      uVar9 = *(int *)(param_1 + 0x334) + 1;
      *(uint *)(param_1 + 0x334) = uVar9;
      iVar3 = snprintf(param_3,0x1000,"%u\n",uVar9);
      *param_4 = iVar3;
      FUN_0041654c(param_1,2,"Assigned scan id %u",*(undefined4 *)(param_1 + 0x334));
    }
  }
  __ptr = (void *)0x0;
LAB_0040a918:
  free(__ptr);
  free(__ptr_00);
  return;
}

