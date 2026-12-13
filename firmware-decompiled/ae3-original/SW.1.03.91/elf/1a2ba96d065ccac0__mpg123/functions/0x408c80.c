// 功能：功能未能确认；可见对 strchr、mpg123_add_string 的调用。
// rea decompile_all
// name: FUN_00408c80
// address: 0x408c80
// body: available
// range: 0x408c80-0x408fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408ea0 to 0x403c80 <EXTERNAL>::mpg123_add_string (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00408c80(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  void *__ptr;
  size_t sVar5;
  char *pcVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  
  pcVar6 = "Icy-MetaData: 1\r\n";
  if (DAT_00425c00 == 0) {
    pcVar6 = "Icy-MetaData: 0\r\n";
  }
  pcVar3 = strchr((char *)*param_1,0xd);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    param_1[2] = (long)(pcVar3 + (1 - *param_1));
  }
  pcVar3 = strchr((char *)*param_1,10);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    param_1[2] = (long)(pcVar3 + (1 - *param_1));
  }
  iVar2 = mpg123_add_string(param_1," HTTP/1.0\r\nUser-Agent: ");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = mpg123_add_string(param_1,"mpg123");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = mpg123_add_string(param_1,"/");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = mpg123_add_string(param_1,"1.25.10");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = mpg123_add_string(param_1,&DAT_0040fe23);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2[2] != 0) {
    iVar2 = mpg123_add_string(param_1,"Host: ");
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = mpg123_add_string(param_1,*param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if (*param_5 == 0) {
      iVar2 = mpg123_add_string(param_1,":");
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = mpg123_add_string(param_1,*param_3);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = mpg123_add_string(param_1,&DAT_0040fe23);
    if (iVar2 == 0) {
      return 0;
    }
    if (*param_5 != 0) {
      *param_5 = 0;
    }
  }
  iVar2 = mpg123_add_string(param_1,"Accept: ");
  if (iVar2 == 0) {
    return 0;
  }
  for (lVar9 = 0; plVar8 = (long *)(&PTR_PTR_0040fb88)[lVar9], plVar8 != (long *)0x0;
      lVar9 = lVar9 + 1) {
    while (*plVar8 != 0) {
      iVar2 = mpg123_add_string(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      plVar8 = plVar8 + 1;
      iVar2 = mpg123_add_string(param_1,&DAT_0040fe1d);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  iVar2 = mpg123_add_string(param_1,&DAT_0040fe20);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = mpg123_add_string(param_1,&DAT_00413408);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = mpg123_add_string(param_1,pcVar6);
  if (iVar2 == 0) {
    return 0;
  }
  if ((param_4[2] != 0) || (DAT_00427080 != (char *)0x0)) {
    iVar2 = mpg123_add_string(param_1,"Authorization: Basic ");
    pcVar6 = DAT_00427080;
    if (iVar2 == 0) {
      return 0;
    }
    uVar7 = param_4[2];
    if (uVar7 == 0) {
      sVar5 = strlen(DAT_00427080);
      if (0x3ffffffffffffffb < sVar5) {
        return 0;
      }
      __ptr = malloc((sVar5 + 1) * 4);
      if (__ptr == (void *)0x0) {
        pcVar6 = "[src/httpget.c:%i] error: malloc() for http auth failed, out of memory.\n";
        uVar4 = 0x1c1;
        goto LAB_00408f18;
      }
    }
    else {
      if (0x3fffffffffffffff < uVar7) {
        return 0;
      }
      __ptr = malloc(uVar7 << 2);
      if (__ptr == (void *)0x0) {
        pcVar6 = "[src/httpget.c:%i] error: malloc() failed for http auth, out of memory.\n";
        uVar4 = 0x1b7;
LAB_00408f18:
        fprintf(stderr,pcVar6,uVar4);
        return 0;
      }
      pcVar6 = (char *)*param_4;
    }
    FUN_004087a8(pcVar6,__ptr);
    iVar2 = mpg123_add_string(param_1,__ptr);
    bVar1 = false;
    if (iVar2 != 0) {
      iVar2 = mpg123_add_string(param_1,&DAT_0040fe23);
      bVar1 = iVar2 != 0;
    }
    free(__ptr);
    if (!bVar1) {
      return 0;
    }
  }
  uVar4 = mpg123_add_string(param_1,&DAT_0040fe23);
  return uVar4;
}

