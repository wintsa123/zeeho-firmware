// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: glblProcessTimezone
// address: 0x4106c8
// body: available
// range: 0x4106c8-0x41098b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x410798 to 0x40dd80 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x0048b214 : 0x0041095c */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void glblProcessTimezone(long param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  size_t sVar8;
  ushort **ppuVar9;
  void *__ptr;
  ulong __size;
  ushort *puVar10;
  char *__s;
  long lVar11;
  long lVar12;
  char *__s_00;
  
  lVar6 = nvlstGetParams(*(undefined8 *)(param_1 + 8),&DAT_00484c80,0);
  if (Debug != 0) {
    dbgprintf("timezone param blk after glblProcessTimezone:\n");
    cnfparamsPrint(&DAT_00484c80,lVar6);
  }
  __s = (char *)0x0;
  __s_00 = (char *)0x0;
  for (lVar11 = 0; (int)lVar11 < (int)(uint)DAT_00484c82; lVar11 = lVar11 + 1) {
    lVar12 = lVar11 * 0x18;
    if (*(char *)(lVar6 + lVar12 + 0x10) != '\0') {
      pcVar7 = *(char **)(PTR_PTR_00484c88 + lVar11 * 0x10);
      iVar5 = strcmp(pcVar7,"id");
      if (iVar5 == 0) {
        __s_00 = (char *)es_str2cstr(*(undefined8 *)(lVar6 + lVar12),0);
      }
      else {
        iVar5 = strcmp(pcVar7,"offset");
        if (iVar5 == 0) {
          __s = (char *)es_str2cstr(*(undefined8 *)(lVar6 + lVar12),0);
        }
        else {
          dbgprintf("glblProcessTimezone: program error, non-handled param \'%s\'\n",pcVar7);
        }
      }
    }
  }
  if (__s == (char *)0x0) {
    pcVar7 = "offset parameter missing (logic error?), timezone config ignored";
  }
  else if (__s_00 == (char *)0x0) {
    pcVar7 = "id parameter missing (logic error?), timezone config ignored";
  }
  else {
    sVar8 = strlen(__s);
    if ((sVar8 == 6) && (cVar2 = *__s, cVar2 == '-' || cVar2 == '+')) {
      ppuVar9 = __ctype_b_loc();
      puVar10 = *ppuVar9;
      if ((((puVar10[(byte)__s[1]] >> 0xb & 1) != 0) &&
          ((((puVar10[(byte)__s[2]] >> 0xb & 1) != 0 && (__s[3] == ':')) &&
           ((puVar10[(byte)__s[4]] >> 0xb & 1) != 0)))) && ((puVar10[(byte)__s[5]] >> 0xb & 1) != 0)
         ) {
        cVar3 = (__s[5] - 0x30U) + (__s[4] - 0x30U) * '\n';
        cVar4 = (__s[2] - 0x30U) + (__s[1] - 0x30U) * '\n';
        if (cVar3 < '<' && cVar4 < '\r') {
          uVar1 = DAT_0048aad8 + 1;
          __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
          __ptr = realloc(tzinfos,__size);
          if (__ptr != (void *)0x0) {
            pcVar7 = strdup(__s_00);
            *(char **)((long)__ptr + (__size - 0x10)) = pcVar7;
            if (pcVar7 == (char *)0x0) {
              free(__ptr);
              if (Debug != 0) {
                dbgprintf("addTimezoneInfo: strdup failed with OOM\n");
              }
            }
            else {
              *(char *)((long)__ptr + (__size - 8)) = cVar2;
              *(char *)((long)__ptr + (__size - 7)) = cVar4;
              *(char *)((long)__ptr + (__size - 6)) = cVar3;
              DAT_0048aad8 = uVar1;
              tzinfos = __ptr;
            }
          }
          goto LAB_00410768;
        }
        pcVar7 = "timezone offset outside of supported range (hours 0..12, minutes 0..59)";
        goto LAB_00410764;
      }
    }
    pcVar7 = "timezone offset has invalid format. Must be +/-hh:mm, e.g. \"-07:00\".";
  }
LAB_00410764:
  parser_errmsg(pcVar7);
LAB_00410768:
  cnfparamvalsDestruct(lVar6,&DAT_00484c80);
  free(__s_00);
  free(__s);
  return;
}

