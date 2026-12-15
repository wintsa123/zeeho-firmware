// 功能：功能未能确认；可见对 getopt、snprintf 的调用。
// rea decompile_all
// name: FUN_00401e00
// address: 0x401e00
// body: available
// range: 0x401e00-0x4021ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e201021cfaf4507192a1e1a05379fac9258bd437b3dc0756f136c9df0a6860e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00401e00(int param_1,char **param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  FILE *pFVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  char *pcVar8;
  char *__s1;
  uint uVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulong uVar16;
  undefined4 local_84;
  char acStack_80 [128];
  
  pcVar13 = *param_2;
  uVar9 = 0;
  uVar15 = 0;
  uVar14 = 0;
LAB_00401e4c:
  iVar4 = getopt(param_1,param_2,"ceghl:no:rst");
  if (iVar4 != -1) {
    switch(iVar4) {
    case 99:
      uVar9 = uVar9 | 4;
      goto LAB_00401e4c;
    default:
      snprintf(acStack_80,0x80,"invalid option -%c",(uchar)optopt);
      pcVar8 = acStack_80;
      break;
    case 0x65:
      uVar9 = uVar9 | 2;
      goto LAB_00401e4c;
    case 0x67:
      DAT_004166b4 = 0;
      goto LAB_00401e4c;
    case 0x68:
      pcVar8 = (char *)0x0;
      break;
    case 0x6c:
      goto switchD_00401e9c_caseD_6c;
    case 0x6e:
      uVar9 = uVar9 | 1;
      goto LAB_00401e4c;
    case 0x6f:
      uVar15 = strtoull(optarg,(char **)0x0,10);
      goto LAB_00401e4c;
    case 0x72:
      DAT_004166b4 = 0x40;
      goto LAB_00401e4c;
    case 0x73:
      DAT_004166b4 = 0x80;
      goto LAB_00401e4c;
    case 0x74:
      goto switchD_00401e9c_caseD_74;
    }
LAB_00401ebc:
    FUN_00403424(pcVar13,pcVar8);
switchD_00401e9c_caseD_6c:
    uVar14 = strtoull(optarg,(char **)0x0,10);
    goto LAB_00401e4c;
  }
  if (param_1 + -1 <= optind) {
    pcVar8 = "too few arguments";
    goto LAB_00401ebc;
  }
  pcVar13 = param_2[optind];
  uVar2 = optind + 1;
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  zip_error_init(acStack_80);
  if (uVar14 == 0 && uVar15 == 0) {
    iVar4 = strcmp(pcVar13,"/dev/stdin");
    if (iVar4 == 0) {
      lVar5 = zip_fdopen(0,uVar9 & 0xfffffffe);
    }
    else {
      lVar5 = zip_open(pcVar13,uVar9,&local_84);
    }
    if (lVar5 != 0) {
LAB_00402050:
      DAT_00416738 = lVar5;
      zip_error_fini(acStack_80);
      do {
        if (param_1 <= (int)uVar2) {
          uVar10 = 0;
LAB_00402074:
          iVar4 = zip_close(DAT_00416738);
          pFVar3 = stderr;
          if (iVar4 == -1) {
            pcVar8 = (char *)zip_strerror(DAT_00416738);
            fprintf(pFVar3,"can\'t close zip archive \'%s\': %s\n",pcVar13,pcVar8);
            return 1;
          }
          lVar12 = 0;
          while ((uint)lVar12 < DAT_004166b0) {
            puVar1 = &DAT_004166b8 + lVar12;
            lVar12 = lVar12 + 1;
            iVar4 = zip_close(*puVar1);
            if (iVar4 < 0) {
              uVar10 = 1;
            }
          }
          return uVar10;
        }
        uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        uVar16 = 0;
        pcVar8 = *(char **)((long)param_2 + uVar7);
        while( true ) {
          uVar11 = uVar16 & 0xffffffff;
          __s1 = (&PTR_DAT_00416220)[uVar16 * 5];
          iVar4 = strcmp(__s1,pcVar8);
          if (iVar4 == 0) break;
          uVar16 = uVar16 + 1;
          if (uVar16 == 0x1c) {
            fprintf(stderr,"unknown command \'%s\'\n",pcVar8);
            goto LAB_0040211c;
          }
        }
        iVar4 = (param_1 - uVar2) + -1;
        if (iVar4 < (int)(&DAT_00416228)[uVar11 * 10]) {
          fprintf(stderr,"not enough arguments for command \'%s\': %d available, %d needed\n",__s1,
                  iVar4,(&DAT_00416228)[uVar11 * 10]);
LAB_0040211c:
          uVar10 = 1;
          goto LAB_00402074;
        }
        iVar4 = (*(code *)(&PTR_FUN_00416240)[uVar11 * 5])(iVar4,(long)param_2 + uVar7 + 8);
        if ((iVar4 != 0) || ((&DAT_00416228)[uVar11 * 10] + 1 < 1)) goto LAB_0040211c;
        uVar2 = uVar2 + (&DAT_00416228)[uVar11 * 10] + 1;
      } while( true );
    }
    piVar6 = __errno_location();
    iVar4 = *piVar6;
  }
  else {
    if (-1 < (long)uVar14) {
      lVar12 = zip_source_file_create(pcVar13,uVar15,uVar14,acStack_80);
      if ((lVar12 != 0) && (lVar5 = zip_open_from_source(lVar12,uVar9,acStack_80), lVar5 != 0))
      goto LAB_00402050;
      zip_source_free(lVar12);
      goto LAB_00401fa0;
    }
    iVar4 = 0;
    local_84 = 0x12;
  }
  zip_error_set(acStack_80,local_84,iVar4);
LAB_00401fa0:
  pFVar3 = stderr;
  DAT_00416738 = 0;
  pcVar8 = (char *)zip_error_strerror(acStack_80);
  fprintf(pFVar3,"can\'t open zip archive \'%s\': %s\n",pcVar13,pcVar8);
  zip_error_fini(acStack_80);
  return 1;
switchD_00401e9c_caseD_74:
  uVar9 = uVar9 | 8;
  goto LAB_00401e4c;
}

