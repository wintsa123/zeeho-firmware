// 功能：功能未能确认；可见对 strlen、FcPatternCreate 的调用。
// rea decompile_all
// name: FcNameParse
// address: 0x11a230
// body: available
// range: 0x11a230-0x11a6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcNameParse(char *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *__nptr;
  long lVar5;
  undefined8 *puVar6;
  void *__ptr;
  void *__ptr_00;
  long lVar7;
  long lVar8;
  char local_55;
  int local_54;
  char *local_50;
  ulong local_48;
  ulong uStack_40;
  char *local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  ulong local_20 [4];
  
  sVar4 = strlen(param_1);
  __nptr = malloc(sVar4 + 1);
  if (__nptr != (char *)0x0) {
    lVar5 = FcPatternCreate();
    if (lVar5 != 0) {
      do {
        param_1 = (char *)FUN_00119de0(param_1,&DAT_00131037,__nptr,&local_55);
        if ((*__nptr != '\0') && (iVar3 = FcPatternAddString(lVar5,"family",__nptr), iVar3 == 0))
        goto LAB_0011a35c;
      } while (local_55 == ',');
      if (local_55 == '-') {
        do {
          param_1 = (char *)FUN_00119de0(param_1,&DAT_00131037,__nptr,&local_55);
          strtod(__nptr,&local_50);
          if ((local_50 != __nptr) && (iVar3 = FcPatternAddDouble(lVar5,"size"), iVar3 == 0))
          goto LAB_0011a35c;
        } while (local_55 == ',');
      }
switchD_0011a684_caseD_3:
      do {
        do {
          while( true ) {
            do {
              if (local_55 != ':') {
                free(__nptr);
                return lVar5;
              }
              param_1 = (char *)FUN_00119de0(param_1,&DAT_0013103b,__nptr,&local_55);
            } while (*__nptr == '\0');
            if (local_55 != '=' && local_55 != '_') break;
            puVar6 = (undefined8 *)FcNameGetObjectType();
            do {
              param_1 = (char *)FUN_00119de0(param_1,&DAT_00131072,__nptr,&local_55);
              if (puVar6 == (undefined8 *)0x0) goto LAB_0011a638;
              local_30 = *(undefined4 *)(puVar6 + 1);
              switch(local_30) {
              case 1:
                iVar3 = FcNameConstant(__nptr,&local_28);
                if (iVar3 == 0) {
                  iVar3 = atoi(__nptr);
                  local_28 = (char *)CONCAT44(local_28._4_4_,iVar3);
                }
                break;
              case 2:
                local_28 = (char *)strtod(__nptr,(char **)0x0);
                break;
              case 3:
                local_28 = strdup(__nptr);
                goto LAB_0011a474;
              case 4:
                iVar3 = FUN_0011a164(__nptr,&local_28);
                if (iVar3 == 0) {
                  local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
                }
                break;
              case 5:
                local_20[1] = 0;
                local_20[2] = 0;
                local_20[0] = 0x3ff0000000000000;
                local_20[3] = 0x3ff0000000000000;
                sscanf(__nptr,"%lg %lg %lg %lg",local_20,local_20 + 1,local_20 + 2,local_20 + 3);
                local_28 = (char *)FcMatrixCopy(local_20);
                break;
              case 6:
                local_28 = (char *)FUN_0010eb04(__nptr);
                goto LAB_0011a474;
              case 8:
                local_28 = (char *)FUN_00116d3c(__nptr);
LAB_0011a474:
                if (local_28 == (char *)0x0) {
                  local_30 = 0;
                }
                break;
              case 9:
                iVar3 = sscanf(__nptr,"[%lg %lg]",&local_48,&uStack_40);
                if (iVar3 == 2) {
                  local_28 = (char *)FcRangeCreateDouble(local_48,uStack_40);
                }
                else {
                  sVar4 = strlen(__nptr);
                  __ptr = malloc(sVar4 + 1);
                  __ptr_00 = malloc(sVar4 + 1);
                  if ((((__ptr == (void *)0x0 || __ptr_00 == (void *)0x0) ||
                       (iVar3 = sscanf(__nptr,"[%s %[^]]]",__ptr,__ptr_00), iVar3 != 2)) ||
                      (iVar3 = FcNameConstant(__ptr,&local_54), iVar3 == 0)) ||
                     (iVar3 = FcNameConstant(__ptr_00,local_20), iVar3 == 0)) {
                    local_30 = 2;
                    iVar3 = FcNameConstant(__nptr,&local_54);
                    if (iVar3 == 0) {
                      local_28 = (char *)strtod(__nptr,&local_38);
                      if ((local_38 != (char *)0x0) && (*local_38 != '\0')) {
                        local_30 = 0;
                      }
                    }
                    else {
                      local_28 = (char *)(double)local_54;
                    }
                    if (__ptr != (void *)0x0) goto LAB_0011a5b4;
                  }
                  else {
                    local_28 = (char *)FcRangeCreateDouble((double)local_54,(double)(int)local_20[0]
                                                          );
LAB_0011a5b4:
                    free(__ptr);
                  }
                  if (__ptr_00 != (void *)0x0) {
                    free(__ptr_00);
                  }
                }
              }
              pcVar2 = local_28;
              uVar1 = CONCAT44(uStack_2c,local_30);
              iVar3 = FcPatternAdd(lVar5,*puVar6,uVar1,local_28,1);
              if (iVar3 == 0) {
                FcValueDestroy(uVar1,pcVar2);
                goto LAB_0011a35c;
              }
              FcValueDestroy(uVar1,pcVar2);
LAB_0011a638:
            } while (local_55 == ',');
          }
          lVar7 = FcNameGetConstant(__nptr);
        } while (lVar7 == 0);
        lVar8 = FcNameGetObjectType(*(undefined8 *)(lVar7 + 8));
        if (lVar8 == 0) break;
        switch(*(undefined4 *)(lVar8 + 8)) {
        case 1:
        case 2:
        case 9:
          iVar3 = FcPatternAddInteger(lVar5,*(undefined8 *)(lVar7 + 8),*(undefined4 *)(lVar7 + 0x10)
                                     );
          break;
        default:
          goto switchD_0011a684_caseD_3;
        case 4:
          iVar3 = FcPatternAddBool(lVar5,*(undefined8 *)(lVar7 + 8),*(undefined4 *)(lVar7 + 0x10));
        }
      } while (iVar3 != 0);
LAB_0011a35c:
      FcPatternDestroy(lVar5);
    }
    free(__nptr);
  }
  return 0;
}

