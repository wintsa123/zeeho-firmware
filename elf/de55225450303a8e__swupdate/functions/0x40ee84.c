// 功能：功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040ee84
// address: 0x40ee84
// body: available
// range: 0x40ee84-0x40f3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040ee84(long param_1,long param_2)

{
  char *pcVar1;
  int *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  int *__ptr;
  long lVar12;
  long lVar13;
  ulong local_860;
  longlong local_858;
  int local_850;
  undefined4 uStack_84c;
  char *local_848;
  char acStack_840 [64];
  char acStack_800 [2048];
  
  puVar5 = (undefined8 *)FUN_00408624();
  lVar6 = FUN_00408624();
  iVar2 = strcmp((char *)(param_1 + 0x718),"static");
  pcVar1 = (char *)(param_1 + 0x518);
  iVar2 = (iVar2 == 0) + 3;
  iVar3 = FUN_00411da4(pcVar1);
  if (((iVar3 < 0) && (iVar3 = FUN_00411ee0(pcVar1), iVar3 < 0)) ||
     (iVar4 = FUN_0041b6a0(*(undefined8 *)(lVar6 + 8),iVar3), iVar4 == 0)) {
    if (0 < DAT_004374f8) {
      if (DAT_004374f8 < 4) {
        snprintf(acStack_800,0x800,"ERROR : %s does not exist: partitioning not possible",pcVar1);
      }
      else {
        snprintf(acStack_800,0x800,
                 "ERROR %s : %s : %d : %s does not exist: partitioning not possible",
                 "handlers/ubivol_handler.c","resize_volume",0x104,pcVar1);
      }
      FUN_0040a164(4,0,1,acStack_800);
    }
    return -0x13;
  }
  lVar13 = puVar5[7];
  lVar12 = (long)iVar3 * 0x188;
  lVar6 = lVar13 + lVar12;
  for (__ptr = *(int **)(lVar6 + 0x58); __ptr != (int *)0x0; __ptr = *(int **)(__ptr + 0x2e)) {
    __s1 = __ptr + 0xd;
    iVar3 = strcmp((char *)__s1,(char *)(param_1 + 0x418));
    if (iVar3 == 0) {
      if (*(int *)(lVar6 + 0x3c) == 0) {
        return -0xe;
      }
      lVar8 = (long)*(int *)(lVar6 + 0x3c);
      lVar9 = 0;
      if (lVar8 != 0) {
        lVar9 = param_2 / lVar8;
      }
      iVar3 = (int)lVar9;
      if (param_2 != lVar9 * lVar8) {
        iVar3 = iVar3 + 1;
      }
      iVar4 = 0;
      if (lVar8 != 0) {
        iVar4 = (int)(*(long *)(__ptr + 8) / lVar8);
      }
      if ((iVar3 == iVar4) && (__ptr[4] == iVar2)) {
        if (DAT_004374f8 < 5) {
          return 0;
        }
        snprintf(acStack_800,0x800,"[%s] : skipping volume %s (same size and type)","resize_volume",
                 (char *)__s1);
        iVar3 = 0;
        goto LAB_0040f118;
      }
      snprintf(acStack_840,0x40,"/dev/ubi%d",*__ptr);
      iVar3 = FUN_00419734(*puVar5,acStack_840,__ptr[1]);
      if (iVar3 != 0) {
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            snprintf(acStack_800,0x800,"ERROR : Volume %s cannot be dropped",(char *)__s1);
          }
          else {
            snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Volume %s cannot be dropped",
                     "handlers/ubivol_handler.c","resize_volume",0x12d,(char *)__s1);
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
        return -1;
      }
      if (4 < DAT_004374f8) {
        snprintf(acStack_800,0x800,"[%s] : Removed UBI Volume %s","resize_volume",(char *)__s1);
        FUN_0040a164(2,0,5,acStack_800);
      }
      lVar9 = *(long *)(__ptr + 0x2e);
      if (lVar9 != 0) {
        *(undefined8 *)(lVar9 + 0xc0) = *(undefined8 *)(__ptr + 0x30);
      }
      **(long **)(__ptr + 0x30) = lVar9;
      free(__ptr);
      break;
    }
  }
  snprintf(acStack_840,0x40,"/dev/ubi%d",*(int *)(lVar13 + lVar12));
  uStack_84c = 0;
  local_860 = 0x1ffffffff;
  local_858 = param_2;
  local_850 = iVar2;
  local_848 = (char *)(param_1 + 0x418);
  iVar3 = FUN_004195fc(*puVar5,acStack_840,&local_860);
  if (iVar3 < 0) {
    if (DAT_004374f8 < 1) {
      return iVar3;
    }
    if (DAT_004374f8 < 4) {
      pcVar1 = "static";
      if (iVar2 == 3) {
        pcVar1 = "dynamic";
      }
      snprintf(acStack_800,0x800,"ERROR : cannot create %s UBI volume %s of %lld bytes",pcVar1,
               local_848,local_858);
    }
    else {
      pcVar1 = "static";
      if (iVar2 == 3) {
        pcVar1 = "dynamic";
      }
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : cannot create %s UBI volume %s of %lld bytes"
               ,"handlers/ubivol_handler.c","resize_volume",0x147,pcVar1,local_848,local_858);
    }
  }
  else {
    pvVar10 = calloc(1,200);
    if (pvVar10 == (void *)0x0) {
      if (0 < DAT_004374f8) {
        if (DAT_004374f8 < 4) {
          strcpy(acStack_800,"ERROR : No memory: malloc failed");
        }
        else {
          snprintf(acStack_800,0x800,"ERROR %s : %s : %d : No memory: malloc failed",
                   "handlers/ubivol_handler.c","resize_volume",0x14d);
        }
        FUN_0040a164(4,0,1,acStack_800);
      }
      return -0xc;
    }
    iVar3 = FUN_00419f4c(*puVar5,*(undefined4 *)(lVar13 + lVar12),local_860 & 0xffffffff,pvVar10);
    if (iVar3 == 0) {
      lVar12 = *(long *)(lVar6 + 0x58);
      *(long *)((long)pvVar10 + 0xb8) = lVar12;
      if (lVar12 != 0) {
        *(long *)(lVar12 + 0xc0) = (long)pvVar10 + 0xb8;
      }
      *(undefined8 *)(lVar6 + 0x58) = pvVar10;
      iVar4 = DAT_004374f8;
      *(undefined8 **)((long)pvVar10 + 0xc0) = (undefined8 *)(lVar6 + 0x58);
      if (iVar4 < 5) {
        return 0;
      }
      pcVar1 = "static";
      if (iVar2 == 3) {
        pcVar1 = "dynamic";
      }
      snprintf(acStack_800,0x800,"[%s] : Created %s UBI volume %s of %lld bytes (old size %lld)",
               "resize_volume",pcVar1,local_848,local_858,*(longlong *)((long)pvVar10 + 0x20));
LAB_0040f118:
      uVar11 = 5;
      uVar7 = 2;
      goto LAB_0040f014;
    }
    if (DAT_004374f8 < 1) {
      return iVar3;
    }
    if (DAT_004374f8 < 4) {
      strcpy(acStack_800,"ERROR : cannot get information about newly created UBI volume");
    }
    else {
      snprintf(acStack_800,0x800,
               "ERROR %s : %s : %d : cannot get information about newly created UBI volume",
               "handlers/ubivol_handler.c","resize_volume",0x155);
    }
  }
  uVar11 = 1;
  uVar7 = 4;
LAB_0040f014:
  FUN_0040a164(uVar7,0,uVar11,acStack_800);
  return iVar3;
}

