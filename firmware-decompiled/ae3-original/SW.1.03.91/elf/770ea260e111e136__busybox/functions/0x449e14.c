// 功能：功能未能确认；可见对 strcmp、strcspn 的调用。
// rea decompile_all
// name: FUN_00449e14
// address: 0x449e14
// body: available
// range: 0x449e14-0x44a33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00449e14(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int __fd;
  ulong uVar5;
  size_t sVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  void *__ptr;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  long *plVar16;
  char *local_90;
  long local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_90 = (char *)0x0;
  *DAT_004be030 = 0;
  uVar5 = FUN_00449b24(param_1[3],&local_90);
  if (((char *)param_1[2] != (char *)0x0) && (iVar4 = strcmp((char *)param_1[2],"auto"), iVar4 == 0)
     ) {
    param_1[2] = 0;
  }
  pcVar15 = (char *)param_1[2];
  if ((pcVar15 == (char *)0x0) || (iVar4 = strcmp(pcVar15,"cifs"), iVar4 == 0)) {
    pcVar13 = (char *)*param_1;
    cVar2 = *pcVar13;
    if ((cVar2 != '/' && cVar2 != '\\') || (pcVar13[1] != cVar2)) {
      if (pcVar15 != (char *)0x0) goto LAB_0044a0a4;
      goto LAB_00449ff0;
    }
    pcVar13 = pcVar13 + 2;
    sVar6 = strcspn(pcVar13,"/\\");
    lVar8 = (long)(int)sVar6 + 1;
    pcVar15 = pcVar13 + lVar8;
    if ((((int)sVar6 != 0) && (cVar2 = pcVar15[-1], cVar2 != '\0')) && (pcVar13[lVar8] != '\0')) {
      pcVar15[-1] = '\0';
      sVar6 = strcspn(pcVar15,"/\\");
      pcVar14 = "unc=\\\\%s\\%.*s";
      if (pcVar15[(int)sVar6] != '\0') {
        pcVar14 = "unc=\\\\%s\\%.*s,prefixpath=%s";
      }
      uVar7 = FUN_00408f08(pcVar14,pcVar13,sVar6 & 0xffffffff,pcVar15,pcVar15 + (long)(int)sVar6 + 1
                          );
      FUN_00449b24(uVar7,&local_90);
      lVar8 = FUN_00486ba8(pcVar13,0);
      pcVar15[-1] = cVar2;
      if (lVar8 != 0) {
        lVar9 = FUN_00407d64(local_90,&DAT_004a7184);
        if ((lVar9 == 0) && (pcVar15 = strstr(local_90,",ip="), pcVar15 == (char *)0x0)) {
          uVar7 = FUN_00486db8(lVar8 + 4);
          uVar7 = FUN_00408f08("ip=%s",uVar7);
          FUN_00449b24(uVar7,&local_90);
        }
        param_1[2] = &DAT_004a717b;
        pcVar15 = local_90;
        goto LAB_00449fac;
      }
    }
    iVar4 = -1;
  }
  else {
LAB_0044a0a4:
    lVar8 = FUN_00407d64(pcVar15,&DAT_004a718e);
    if (lVar8 != 0) {
LAB_00449ff0:
      pcVar14 = (char *)*param_1;
      pcVar13 = strchr(pcVar14,0x3a);
      pcVar15 = local_90;
      if (pcVar13 != (char *)0x0) {
        if (param_1[2] == 0) {
          param_1[2] = &DAT_004a718e;
        }
        pcVar13 = strchr(pcVar14,0x5d);
        if ((pcVar13 == (char *)0x0) || (pcVar13[1] != ':')) {
          pcVar13 = strchr(pcVar14,0x3a);
        }
        else {
          pcVar13 = pcVar13 + 1;
        }
        *pcVar13 = '\0';
        lVar8 = FUN_00486bb4(*param_1,0);
        *pcVar13 = ':';
        uVar7 = FUN_00486db8(lVar8 + 4);
        if (pcVar15 == (char *)0x0) {
          pcVar15 = "";
          pcVar13 = "";
        }
        else {
          pcVar13 = ",";
        }
        pcVar15 = (char *)FUN_00408f08("%s%saddr=%s",pcVar15,pcVar13,uVar7);
LAB_00449fac:
        iVar4 = FUN_00449d80(param_1,uVar5,pcVar15);
        goto LAB_00449fbc;
      }
    }
    iVar4 = FUN_004076b0(*param_1,auStack_80);
    if ((iVar4 == 0) && ((uVar5 & 0x3020) == 0)) {
      if ((local_70 & 0xf000) != 0x8000) {
        if (((local_70 & 0xf000) == 0x4000) && (param_1[2] == 0)) {
          uVar5 = uVar5 | 0x1000;
        }
        goto LAB_0044a184;
      }
      lVar8 = FUN_00484e58(*param_1);
      *param_1 = 0;
      __fd = FUN_00480df0(param_1,lVar8,0,(uint)uVar5 & 1 | 4);
      piVar3 = DAT_004be030;
      if (__fd < 0) {
        if (*DAT_004be030 == 1 || *DAT_004be030 == 0xd) {
          FUN_00408420("permission denied (are you root?)");
        }
        else {
          FUN_0040801c("can\'t setup loop device");
        }
        return *piVar3;
      }
    }
    else {
LAB_0044a184:
      lVar8 = 0;
      __fd = -1;
    }
    if ((param_1[2] == 0) && ((uVar5 & 0x3020) == 0)) {
      if (DAT_004be068 == 0) {
        lVar9 = 0;
        local_88 = 0;
        while( true ) {
          lVar10 = FUN_004860d0("/etc/filesystems" + lVar9 * 0x12);
          if (lVar10 != 0) {
            while (__ptr = (void *)FUN_0047bedc(lVar10), __ptr != (void *)0x0) {
              lVar11 = FUN_00407d64(__ptr,"nodev");
              if ((lVar11 == 0) ||
                 (bVar1 = *(char *)((long)__ptr + 5) - 9, bVar1 != 0x17 && 4 < bVar1)) {
                pbVar12 = (byte *)FUN_00484ef4(__ptr);
                if ((0x2a < *pbVar12) || ((0x40800000001U >> ((ulong)*pbVar12 & 0x3f) & 1) == 0)) {
                  uVar7 = FUN_00408bb4();
                  FUN_004809d0(&local_88,uVar7);
                }
              }
              free(__ptr);
            }
          }
          if (lVar9 != 0) break;
          lVar9 = 1;
        }
        DAT_004be068 = local_88;
      }
      iVar4 = -1;
      for (plVar16 = (long *)DAT_004be068; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
        param_1[2] = plVar16[1];
        iVar4 = FUN_00449d80(param_1,uVar5,local_90);
        if (iVar4 == 0) break;
      }
    }
    else {
      while( true ) {
        pcVar15 = (char *)0x0;
        if (((char *)param_1[2] != (char *)0x0) &&
           (pcVar15 = strchr((char *)param_1[2],0x2c), pcVar15 != (char *)0x0)) {
          *pcVar15 = '\0';
        }
        iVar4 = FUN_00449d80(param_1,uVar5,local_90);
        if (iVar4 == 0 || pcVar15 == (char *)0x0) break;
        param_1[2] = pcVar15 + 1;
      }
    }
    if (iVar4 != 0 && lVar8 != 0) {
      FUN_00480da8(*param_1);
    }
    if (__fd != -1) {
      close(__fd);
    }
  }
LAB_00449fbc:
  if (*DAT_004be030 != 0x10) {
    if (*DAT_004be030 != 2) goto LAB_00449fd4;
    param_2 = (uint)uVar5 >> 0x1c & 1;
  }
  if (param_2 != 0) {
    return 0;
  }
LAB_00449fd4:
  if (iVar4 != 0) {
    FUN_0040801c("mounting %s on %s failed",*param_1,param_1[1]);
  }
  return iVar4;
}

