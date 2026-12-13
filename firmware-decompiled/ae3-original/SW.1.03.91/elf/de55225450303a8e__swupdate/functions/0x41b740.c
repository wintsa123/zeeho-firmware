// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// rea decompile_all
// name: FUN_0041b740
// address: 0x41b740
// body: available
// range: 0x41b740-0x41bc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0041b740(long param_1,uint param_2,uint *param_3)

{
  uint *__s1;
  long lVar1;
  FILE *pFVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  size_t sVar8;
  ssize_t sVar9;
  char *pcVar10;
  char acStack_100 [128];
  ulonglong local_40;
  char acStack_38 [56];
  
  memset(param_3 + 1,0,0xfc);
  *param_3 = param_2;
  iVar3 = FUN_0041b6a0(param_1,param_2);
  if (iVar3 == 0) {
    piVar7 = __errno_location();
    *piVar7 = 0x13;
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    uVar4 = FUN_0041d6f4(param_2,param_3);
    return uVar4;
  }
  iVar3 = FUN_0041afb4(param_1 + 0x10,param_2,param_3 + 1,param_3 + 2);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  pcVar10 = *(char **)(param_1 + 0x18);
  sVar8 = strlen(pcVar10);
  lVar1 = -(sVar8 + 0x73 & 0xfffffffffffffff0);
  sprintf(acStack_100 + lVar1 + 0x80,pcVar10,(ulong)param_2);
  iVar3 = FUN_0041a7f4(acStack_100 + lVar1 + 0x80,(long)param_3 + 0x51,0x80);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  __s1 = param_3 + 4;
  *(undefined1 *)((long)param_3 + 0x51 + (long)iVar3 + -1) = 0;
  pcVar10 = *(char **)(param_1 + 0x20);
  sVar8 = strlen(pcVar10);
  lVar1 = -(sVar8 + 0x73 & 0xfffffffffffffff0);
  sprintf(acStack_100 + lVar1 + 0x80,pcVar10,(ulong)param_2);
  iVar3 = FUN_0041a7f4(acStack_100 + lVar1 + 0x80,__s1,0x41);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  *(char *)((long)__s1 + (long)iVar3 + -1) = '\0';
  iVar3 = FUN_0041ab74(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 0x39);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  pcVar10 = *(char **)(param_1 + 0x30);
  sVar8 = strlen(pcVar10);
  lVar1 = -(sVar8 + 0x41 & 0xfffffffffffffff0);
  sprintf(acStack_100 + lVar1 + 0x80,pcVar10,(ulong)param_2);
  iVar3 = FUN_0041a9a8(acStack_100 + lVar1 + 0x80,param_3 + 0x36);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0041ab74(*(undefined8 *)(param_1 + 0x38),param_2,param_3 + 0x3a);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0041ab74(*(undefined8 *)(param_1 + 0x40),param_2,param_3 + 0x3b);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0041ab74(*(undefined8 *)(param_1 + 0x48),param_2,param_3 + 0x3c);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0041ab74(*(undefined8 *)(param_1 + 0x50),param_2,param_3 + 0x3d);
  if (iVar3 != 0) {
    uVar5 = FUN_0041d1c4(param_2);
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    param_3[0x3d] = uVar5;
  }
  iVar3 = FUN_0041ab74(*(undefined8 *)(param_1 + 0x58),param_2,param_3 + 0x3e);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  pcVar10 = *(char **)(param_1 + 0x60);
  sVar8 = strlen(pcVar10);
  lVar1 = -(sVar8 + 0x41 & 0xfffffffffffffff0);
  sprintf(acStack_100 + lVar1 + 0x80,pcVar10,(ulong)param_2);
  iVar3 = open64(acStack_100 + lVar1 + 0x80,0x80000);
  if (iVar3 == -1) {
    return 0xffffffff;
  }
  sVar9 = read(iVar3,acStack_38,0x32);
  iVar6 = (int)sVar9;
  if (iVar6 == -1) {
    piVar7 = __errno_location();
    iVar6 = *piVar7;
    fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",acStack_100 + lVar1 + 0x80);
    pFVar2 = stderr;
    pcVar10 = strerror(iVar6);
    fprintf(pFVar2,"%*serror %d (%s)\n",8,"",iVar6,pcVar10);
    goto LAB_0041ba08;
  }
  if (iVar6 == 0x32) {
    pcVar10 = "%s: error!: contents of \"%s\" is too long\n";
LAB_0041ba30:
    fprintf(stderr,pcVar10,"libmtd",acStack_100 + lVar1 + 0x80);
  }
  else {
    acStack_38[iVar6] = '\0';
    iVar6 = sscanf(acStack_38,"%llx\n",&local_40);
    if (iVar6 != 1) {
      pcVar10 = "%s: error!: cannot read integer from \"%s\"\n\n";
      goto LAB_0041ba30;
    }
    if (-1 < (long)local_40) {
      iVar3 = close(iVar3);
      if (iVar3 != 0) {
        piVar7 = __errno_location();
        iVar3 = *piVar7;
        fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",acStack_100 + lVar1 + 0x80);
        pFVar2 = stderr;
        pcVar10 = strerror(iVar3);
        fprintf(pFVar2,"%*serror %d (%s)\n",8,"",iVar3,pcVar10);
        return 0xffffffff;
      }
      if (0xffffffff < local_40 + 0x80000000) {
        fprintf(stderr,"%s: error!: value %lld read from file \"%s\" is out of range\n","libmtd",
                local_40,acStack_100 + lVar1 + 0x80);
        piVar7 = __errno_location();
        *piVar7 = 0x16;
        return 0xffffffff;
      }
      *(byte *)(param_3 + 0x3f) = (byte)param_3[0x3f] & 0xfe | (byte)((uint)local_40 >> 10) & 1;
      uVar5 = 0;
      if ((long)(int)param_3[0x39] != 0) {
        uVar5 = (uint)(*(long *)(param_3 + 0x36) / (long)(int)param_3[0x39]);
      }
      param_3[0x38] = uVar5;
      iVar3 = strcmp((char *)__s1,"nand");
      if (iVar3 == 0) {
        uVar5 = 4;
      }
      else {
        iVar3 = strcmp((char *)__s1,"mlc-nand");
        if (iVar3 == 0) {
          uVar5 = 8;
        }
        else {
          iVar3 = strcmp((char *)__s1,"nor");
          if (iVar3 == 0) {
            uVar5 = 3;
          }
          else {
            iVar3 = strcmp((char *)__s1,"rom");
            if (iVar3 == 0) {
              uVar5 = 2;
            }
            else {
              iVar3 = strcmp((char *)__s1,"absent");
              uVar5 = 0;
              if (iVar3 != 0) {
                iVar3 = strcmp((char *)__s1,"dataflash");
                if (iVar3 == 0) {
                  uVar5 = 6;
                }
                else {
                  iVar3 = strcmp((char *)__s1,"ram");
                  if (iVar3 == 0) {
                    uVar5 = 1;
                  }
                  else {
                    iVar3 = strcmp((char *)__s1,"ubi");
                    uVar5 = 7;
                    if (iVar3 != 0) {
                      uVar5 = 0xffffffff;
                    }
                  }
                }
              }
            }
          }
        }
      }
      param_3[3] = uVar5;
      *(byte *)(param_3 + 0x3f) =
           (byte)param_3[0x3f] & 0xfc | (byte)param_3[0x3f] & 1 | (uVar5 == 4 || uVar5 == 8) << 1;
      return 0;
    }
    fprintf(stderr,"%s: error!: negative value %lld in \"%s\"\n","libmtd",local_40,
            acStack_100 + lVar1 + 0x80);
  }
  piVar7 = __errno_location();
  *piVar7 = 0x16;
LAB_0041ba08:
  close(iVar3);
  return 0xffffffff;
}

