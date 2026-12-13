// 功能：功能未能确认；检查函数指针 DAT_00126520 是否为空。
// rea decompile_all
// name: FUN_00110284
// address: 0x110284
// body: available
// range: 0x110284-0x1107f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110414 to 0x103c90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110284(long *param_1,uint param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  long *plVar14;
  char local_8 [8];
  
  FUN_00104268();
  FUN_0010fa04(0,"\n",0);
  pcVar6 = (char *)FUN_001100dc(0x2a);
  if ((pcVar6 != (char *)0x0) && (*pcVar6 == '1')) {
    pcVar6 = (char *)FUN_001100dc(0x28);
    FUN_0010fa04(1,pcVar6,0);
    if ((*pcVar6 != '\0') && (sVar7 = strlen(pcVar6), pcVar6[sVar7] != '\n')) {
      FUN_0010fa04(1,"\n",0);
    }
  }
  uVar8 = FUN_001100dc(0x29);
  FUN_0010fa04(0,uVar8,"\n",0);
  if (*(long *)(*param_1 + 0x18) != 0) {
    iVar11 = 0;
    for (plVar14 = param_1; piVar13 = (int *)*plVar14, *piVar13 != 0; plVar14 = plVar14 + 1) {
      if ((*(char **)(piVar13 + 2) != (char *)0x0) &&
         ((pcVar6 = *(char **)(piVar13 + 6), pcVar6 == (char *)0x0 || (*pcVar6 != '@')))) {
        sVar7 = strlen(*(char **)(piVar13 + 2));
        iVar4 = (int)sVar7;
        if ((pcVar6 != (char *)0x0) && (*pcVar6 == '|')) {
          if (DAT_00126528 == 0) {
            pcVar6 = (char *)FUN_001100dc(8);
            if (((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) ||
               (iVar4 = strcmp(pcVar6,"utf-8"), iVar4 == 0)) {
              DAT_00126528 = 1;
            }
            DAT_00126528 = DAT_00126528 | 0x80;
          }
          pbVar10 = (byte *)(*(long *)(piVar13 + 6) + 1);
          if (*(char *)(*(long *)(piVar13 + 6) + 1) != '=') {
            sVar7 = sVar7 + 1;
          }
          while( true ) {
            iVar4 = (int)sVar7;
            bVar2 = *pbVar10;
            if (bVar2 == 0x7c || bVar2 == 0) break;
            if (((DAT_00126528 & 1) != 0) && ((bVar2 & 0xc0) != 0x80)) {
              sVar7 = sVar7 + 1;
            }
            pbVar10 = pbVar10 + 1;
          }
        }
        if ((iVar11 < iVar4) && (iVar4 < 0x23)) {
          iVar11 = iVar4;
        }
      }
    }
    iVar11 = iVar11 + 10;
    if (**(char **)(*param_1 + 0x18) != '@') {
      FUN_0010fa04(0,"Options:","\n",0);
    }
    for (; *(int *)*param_1 != 0; param_1 = param_1 + 1) {
      pcVar6 = *(char **)((int *)*param_1 + 6);
      if (DAT_00126520 != (code *)0x0) {
        pcVar6 = (char *)(*DAT_00126520)(pcVar6);
      }
      if ((pcVar6 == (char *)0x0) || (*pcVar6 != '@')) {
        if (*(int *)*param_1 < 0x100) {
          local_8[0] = (char)*(int *)*param_1;
          local_8[1] = 0;
          FUN_0010fa04(0,&DAT_00115bb9,local_8,0);
          if ((*(long *)(*param_1 + 8) != 0) || (pcVar6 == (char *)0x0)) goto LAB_0011074c;
          iVar4 = 3;
          if (*pcVar6 == '|') {
            iVar4 = 4;
            FUN_0010fa04(0,&DAT_00115bbe,0);
            pcVar12 = pcVar6;
            while( true ) {
              pcVar6 = pcVar12 + 1;
              cVar3 = *pcVar6;
              if (cVar3 == '|' || cVar3 == '\0') break;
              local_8[1] = 0;
              local_8[0] = cVar3;
              FUN_0010fa04(0,local_8,0);
              iVar4 = iVar4 + 1;
              pcVar12 = pcVar6;
            }
            if (cVar3 != '\0') {
              pcVar6 = pcVar12 + 2;
            }
          }
        }
        else {
          FUN_0010fa04(0,&DAT_00115bbc,0);
LAB_0011074c:
          iVar4 = 3;
        }
        lVar9 = *(long *)((int *)*param_1 + 2);
        if (lVar9 != 0) {
          local_8[0] = ',';
          if (0xff < *(int *)*param_1) {
            local_8[0] = ' ';
          }
          local_8[1] = 0;
          iVar5 = FUN_0010fa04(0,local_8,&DAT_00115bc0,lVar9,0);
          iVar4 = iVar4 + iVar5;
          if ((pcVar6 != (char *)0x0) && (*pcVar6 == '|')) {
            if (pcVar6[1] != '=') {
              iVar4 = iVar4 + 1;
              FUN_0010fa04(0,&DAT_00115bbe,0);
            }
            pcVar12 = pcVar6;
            while( true ) {
              pcVar6 = pcVar12 + 1;
              cVar3 = *pcVar6;
              if (cVar3 == '|' || cVar3 == '\0') break;
              local_8[1] = 0;
              local_8[0] = cVar3;
              FUN_0010fa04(0,local_8,0);
              iVar4 = iVar4 + 1;
              pcVar12 = pcVar6;
            }
            if (cVar3 != '\0') {
              pcVar6 = pcVar12 + 2;
            }
          }
          iVar4 = iVar4 + 3;
          FUN_0010fa04(0,&DAT_00115bbc,0);
        }
        for (; iVar4 < iVar11; iVar4 = iVar4 + 1) {
          FUN_0010fa04(0,&DAT_00115bbe,0);
        }
        if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
          if (iVar11 < iVar4) {
            FUN_0010fa04(0,"\n",0);
            for (iVar4 = 0; iVar4 < iVar11; iVar4 = iVar4 + 1) {
              FUN_0010fa04(0,&DAT_00115bbe,0);
            }
          }
          for (; cVar3 = *pcVar6, cVar3 != '\0'; pcVar6 = pcVar6 + 1) {
            if (cVar3 == '\n') {
              if (pcVar6[1] != '\0') {
                FUN_0010fa04(0,"\n",0);
                for (iVar4 = 0; iVar4 < iVar11; iVar4 = iVar4 + 1) {
                  FUN_0010fa04(0,&DAT_00115bbe,0);
                }
              }
            }
            else {
              local_8[1] = 0;
              local_8[0] = cVar3;
              FUN_0010fa04(0,local_8,0);
            }
          }
        }
LAB_0011053c:
        FUN_0010fa04(0,"\n",0);
      }
      else if (pcVar6[1] != '\0') {
LAB_00110534:
        pcVar12 = pcVar6 + 1;
        cVar3 = *pcVar12;
        if (cVar3 != '\0') {
          if (cVar3 == '\n') goto code_r0x0011055c;
          local_8[1] = 0;
          pcVar6 = local_8;
          local_8[0] = cVar3;
          goto LAB_0011056c;
        }
        goto LAB_0011053c;
      }
    }
    if ((param_2 >> 5 & 1) != 0) {
      FUN_0010fa04(0,"\n(A single dash may be used instead of the double ones)\n",0);
    }
  }
  lVar9 = FUN_001100dc(0x13);
  if (lVar9 != 0) {
    FUN_0010fa04(0,"\n",0);
    FUN_0010fa04(0,lVar9,0);
  }
  FUN_0010fc98(0);
                    /* WARNING: Subroutine does not return */
  exit(0);
code_r0x0011055c:
  pcVar1 = pcVar6 + 2;
  pcVar6 = pcVar12;
  if (*pcVar1 != '\0') {
    pcVar6 = "\n";
LAB_0011056c:
    FUN_0010fa04(0,pcVar6,0);
    pcVar6 = pcVar12;
  }
  goto LAB_00110534;
}

