// 功能：功能未能确认；可见对 strcmp、getpid 的调用。
// rea decompile_all
// name: blkid_get_dev
// address: 0x10c200
// body: available
// range: 0x10c200-0x10c4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * blkid_get_dev(undefined8 *param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  char *pcVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char *__s1;
  
  if (param_1 == (undefined8 *)0x0 || param_2 == (char *)0x0) {
    return (undefined8 *)0x0;
  }
  for (puVar9 = (undefined8 *)*param_1; param_1 != puVar9; puVar9 = (undefined8 *)*puVar9) {
    iVar2 = strcmp((char *)puVar9[5],param_2);
    if (iVar2 == 0) {
      puVar8 = puVar9;
      goto LAB_0010c314;
    }
  }
  pcVar4 = (char *)FUN_00124dbc(param_2);
  pcVar5 = pcVar4;
  if (pcVar4 != (char *)0x0) {
    iVar2 = strcmp(pcVar4,param_2);
    pFVar1 = _stderr;
    if (iVar2 == 0) {
      pcVar5 = (char *)0x0;
      free(pcVar4);
    }
    else {
      if ((DAT_00150b0c >> 5 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
        FUN_0010c164("search canonical %s",pcVar4);
      }
      for (puVar8 = (undefined8 *)*param_1; puVar9 != puVar8; puVar8 = (undefined8 *)*puVar8) {
        iVar2 = strcmp((char *)puVar8[5],pcVar4);
        if (iVar2 == 0) {
          free((void *)puVar8[6]);
          pcVar5 = strdup(param_2);
          puVar8[6] = pcVar5;
          goto LAB_0010c360;
        }
      }
    }
  }
  if ((param_3 & 1) == 0) {
    puVar8 = (undefined8 *)0x0;
    pcVar4 = pcVar5;
  }
  else {
    iVar2 = access(param_2,0);
    if (iVar2 < 0) {
      puVar8 = (undefined8 *)0x0;
      goto LAB_0010c4c8;
    }
    puVar8 = (undefined8 *)FUN_0010bcec();
    if (puVar8 == (undefined8 *)0x0) goto LAB_0010c4c8;
    puVar8[10] = 0xffffffff80000000;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup(param_2);
      puVar8[5] = pcVar5;
    }
    else {
      puVar8[5] = pcVar5;
      pcVar5 = strdup(param_2);
      puVar8[6] = pcVar5;
    }
    plVar6 = (long *)param_1[1];
    puVar8[4] = param_1;
    param_1[1] = puVar8;
    *puVar8 = puVar9;
    puVar8[1] = plVar6;
    *plVar6 = (long)puVar8;
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 4;
LAB_0010c314:
    pcVar4 = (char *)0x0;
  }
LAB_0010c360:
  pcVar5 = pcVar4;
  if ((param_3 >> 1 & 1) == 0) {
    if (puVar8 == (undefined8 *)0x0) goto LAB_0010c4c8;
  }
  else {
    puVar8 = (undefined8 *)blkid_verify(param_1,puVar8);
    if (puVar8 == (undefined8 *)0x0) goto LAB_0010c4c8;
    if ((*(uint *)(puVar8 + 0xc) & 1) != 0) {
      puVar9 = (undefined8 *)*param_1;
      puVar10 = *(undefined8 **)*param_1;
      while (param_1 != puVar9) {
        if (((((((*(uint *)(puVar9 + 0xc) & 1) == 0) && ((char *)puVar8[7] != (char *)0x0)) &&
              ((char *)puVar9[7] != (char *)0x0)) &&
             (iVar2 = strcmp((char *)puVar8[7],(char *)puVar9[7]), iVar2 == 0)) &&
            (((pcVar4 = (char *)puVar8[0xd], pcVar4 == (char *)0x0 ||
              ((char *)puVar9[0xd] == (char *)0x0)) ||
             (iVar2 = strcmp(pcVar4,(char *)puVar9[0xd]), iVar2 == 0)))) &&
           (((__s1 = (char *)puVar8[0xe], __s1 == (char *)0x0 ||
             ((char *)puVar9[0xe] == (char *)0x0)) ||
            (iVar2 = strcmp(__s1,(char *)puVar9[0xe]), iVar2 == 0)))) {
          if (pcVar4 == (char *)0x0) {
            if (puVar9[0xd] == 0) goto LAB_0010c490;
          }
          else if (puVar9[0xd] != 0) {
LAB_0010c490:
            if (__s1 == (char *)0x0) {
              if (puVar9[0xe] == 0) goto LAB_0010c49c;
            }
            else if (puVar9[0xe] != 0) {
LAB_0010c49c:
              lVar7 = blkid_verify(param_1,puVar9);
              if ((lVar7 != 0) && ((*(uint *)(lVar7 + 0x60) & 1) == 0)) {
                FUN_0010bd7c();
              }
            }
          }
        }
        puVar9 = puVar10;
        puVar10 = (undefined8 *)*puVar10;
      }
    }
  }
  pFVar1 = _stderr;
  if ((DAT_00150b0c >> 5 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","DEVNAME");
    FUN_0010c164("%s requested, found %s in cache",param_2,puVar8[5]);
  }
LAB_0010c4c8:
  free(pcVar5);
  return puVar8;
}

