// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: FUN_00403210
// address: 0x403210
// body: available
// range: 0x403210-0x40376b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403210(undefined8 param_1,uint param_2,void *param_3,size_t param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  time_t tVar3;
  tm *ptVar4;
  FILE *pFVar5;
  char cVar6;
  FILE *pFVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  size_t sVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  long local_20;
  undefined1 local_18 [24];
  
  uVar12 = (ulong)param_2;
  lVar9 = *(long *)(param_5 + 0x4a0);
  pFVar7 = *(FILE **)(lVar9 + 0x10);
  if (*(char *)(lVar9 + 0x38) == '\0') {
    local_18[0] = 0;
  }
  else {
    auVar14 = FUN_0040fd80();
    if (DAT_0042b3e0 == 0) {
      tVar3 = time((time_t *)0x0);
      DAT_0042b3e8 = tVar3 - auVar14._0_8_;
      DAT_0042b3e0 = 1;
    }
    local_20 = DAT_0042b3e8 + auVar14._0_8_;
    ptVar4 = localtime(&local_20);
    curl_msnprintf(local_18,0x14,"%02d:%02d:%02d.%06ld ",ptVar4->tm_hour,ptVar4->tm_min,
                   ptVar4->tm_sec,auVar14._8_8_);
  }
  if (*(long *)(lVar9 + 0x28) == 0) {
    pcVar8 = *(char **)(lVar9 + 0x20);
    iVar1 = strcmp("-",pcVar8);
    if (iVar1 == 0) {
      pFVar5 = stdout;
    }
    else {
      iVar1 = strcmp("%",pcVar8);
      if (iVar1 != 0) {
        pFVar5 = fopen64(pcVar8,"w");
        *(FILE **)(lVar9 + 0x28) = pFVar5;
        *(undefined1 *)(lVar9 + 0x30) = 1;
        goto LAB_004032e4;
      }
      pFVar5 = *(FILE **)(lVar9 + 0x10);
    }
    *(FILE **)(lVar9 + 0x28) = pFVar5;
  }
LAB_004032e4:
  pFVar5 = *(FILE **)(lVar9 + 0x28);
  if ((pFVar5 == (FILE *)0x0) && (pFVar5 = pFVar7, pFVar7 == (FILE *)0x0)) {
    FUN_00409224(lVar9,"Failed to create/open output");
    return 0;
  }
  iVar1 = *(int *)(lVar9 + 0x34);
  if (iVar1 == 3) {
    switch(uVar12) {
    case 0:
    case 1:
      if (DAT_0042b3f0 == '\0') {
        curl_mfprintf(pFVar5,&DAT_0041083d,local_18,*(undefined8 *)(&DAT_00410778 + uVar12 * 8));
      }
      fwrite(param_3,param_4,1,pFVar5);
      if (param_4 != 0) {
        cVar6 = *(char *)((long)param_3 + (param_4 - 1));
LAB_00403434:
        DAT_0042b3f0 = cVar6 != '\n';
        DAT_0042b3f1 = 0;
        return 0;
      }
      break;
    case 2:
      if (param_4 != 0) {
        uVar12 = 0;
        uVar13 = 0;
        while (uVar12 < param_4 - 1) {
          pcVar8 = (char *)((long)param_3 + uVar12);
          uVar12 = uVar12 + 1;
          if (*pcVar8 == '\n') {
            if (DAT_0042b3f0 == '\0') {
              curl_mfprintf(pFVar5,&DAT_0041083d,local_18,">");
            }
            fwrite((void *)((long)param_3 + uVar13),uVar12 - uVar13,1,pFVar5);
            DAT_0042b3f0 = '\0';
            uVar13 = uVar12;
          }
        }
        if (DAT_0042b3f0 == '\0') {
          curl_mfprintf(pFVar5,&DAT_0041083d,local_18,">");
        }
        fwrite((void *)((long)param_3 + uVar13),param_4 - uVar13,1,pFVar5);
        cVar6 = *(char *)((long)param_3 + (param_4 - 1));
        goto LAB_00403434;
      }
      break;
    case 3:
    case 4:
    case 5:
    case 6:
      if (DAT_0042b3f1 != '\0') {
        return 0;
      }
      if (*(char *)(lVar9 + 0xe) != '\0') {
        if (stderr == pFVar5) {
          return 0;
        }
        if (stdout == pFVar5) {
          return 0;
        }
      }
      if (DAT_0042b3f0 == '\0') {
        curl_mfprintf(pFVar5,&DAT_0041083d,local_18,*(undefined8 *)(&DAT_00410778 + uVar12 * 8));
      }
      curl_mfprintf(pFVar5,"[%zu bytes data]\n",param_4);
      DAT_0042b3f0 = 0;
      DAT_0042b3f1 = 1;
      return 0;
    default:
      DAT_0042b3f0 = 0;
      DAT_0042b3f1 = 0;
      return 0;
    }
    DAT_0042b3f0 = 0;
    DAT_0042b3f1 = 0;
    return 0;
  }
  switch(uVar12) {
  case 0:
    curl_mfprintf(pFVar5,"%s== Info: %s",local_18,param_3);
    return 0;
  case 1:
    pcVar8 = "<= Recv header";
    break;
  case 2:
    pcVar8 = "=> Send header";
    break;
  case 3:
    pcVar8 = "<= Recv data";
    break;
  case 4:
    pcVar8 = "=> Send data";
    break;
  case 5:
    pcVar8 = "<= Recv SSL data";
    break;
  case 6:
    pcVar8 = "=> Send SSL data";
    break;
  default:
    goto switchD_00403568_default;
  }
  uVar2 = 0x40;
  if (iVar1 != 2) {
    uVar2 = 0x10;
  }
  curl_mfprintf(pFVar5,"%s%s, %zu bytes (0x%zx)\n",local_18,pcVar8,param_4,param_4);
  for (uVar12 = 0; uVar12 < param_4; uVar12 = uVar12 + uVar13) {
    curl_mfprintf(pFVar5,"%04zx: ",uVar12);
    uVar13 = (ulong)uVar2;
    if (iVar1 == 1) {
      for (uVar10 = 0; uVar10 < uVar13; uVar10 = uVar10 + 1) {
        if (uVar12 + uVar10 < param_4) {
          curl_mfprintf(pFVar5,"%02x ",*(undefined1 *)((long)param_3 + uVar10 + uVar12));
        }
        else {
          fputs("   ",pFVar5);
        }
      }
    }
    sVar11 = uVar12;
    while( true ) {
      if ((sVar11 == uVar13 + uVar12) || (sVar11 == param_4)) goto LAB_00403758;
      cVar6 = *(char *)((long)param_3 + sVar11);
      if ((iVar1 == 2) &&
         (((sVar11 + 1 < param_4 && (cVar6 == '\r')) &&
          (*(char *)((long)param_3 + sVar11 + 1) == '\n')))) break;
      if (0x5f < (byte)(cVar6 - 0x20U)) {
        cVar6 = '.';
      }
      curl_mfprintf(pFVar5,&DAT_0041a5d3,cVar6);
      if (((iVar1 == 2) && (sVar11 + 2 < param_4)) &&
         ((*(char *)((long)param_3 + sVar11 + 1) == '\r' &&
          (*(char *)((long)param_3 + sVar11 + 2) == '\n')))) {
        lVar9 = sVar11 + 3;
        goto LAB_00403754;
      }
      sVar11 = sVar11 + 1;
    }
    lVar9 = sVar11 + 2;
LAB_00403754:
    uVar12 = lVar9 - uVar13;
LAB_00403758:
    fputc(10,pFVar5);
  }
  fflush(pFVar5);
switchD_00403568_default:
  return 0;
}

