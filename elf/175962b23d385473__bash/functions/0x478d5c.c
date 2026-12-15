// 功能：功能未能确认；可见对 strchrnul、mbsnrtowcs 的调用。
// rea decompile_all
// name: xdupmbstowcs
// address: 0x478d5c
// body: available
// range: 0x478d5c-0x47906b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong xdupmbstowcs(undefined8 *param_1,undefined8 *param_2,mbstate_t param_3)

{
  ulong uVar1;
  wchar_t *__dst;
  mbstate_t mVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  void *pvVar7;
  void *pvVar8;
  void *__ptr;
  ulong uVar9;
  void *__ptr_00;
  size_t sVar10;
  ulong uVar11;
  mbstate_t local_20;
  mbstate_t local_18;
  mbstate_t local_10;
  mbstate_t local_8;
  
  if (param_3 == (mbstate_t)0x0 || param_1 == (undefined8 *)0x0) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = 0;
    }
    if (param_2 == (undefined8 *)0x0) {
      return 0xffffffffffffffff;
    }
  }
  else {
    if (param_2 == (undefined8 *)0x0) {
      uVar11 = 0;
      local_18.__count = 0;
      local_18.__value.__wch = 0;
      uVar9 = 0;
      pvVar8 = (void *)0x0;
      local_20 = param_3;
      do {
        mVar2 = local_20;
        pcVar5 = strchrnul((char *)local_20,0x5c);
        sVar10 = (long)pcVar5 - (long)mVar2;
        if (*pcVar5 == '\0') {
          sVar10 = sVar10 + 1;
        }
        local_10 = local_18;
        local_8 = mVar2;
        if ((sVar10 == 0) && (*(byte *)mVar2 == 0x5c)) {
          sVar10 = 1;
          sVar6 = 1;
        }
        else {
          sVar6 = mbsnrtowcs((wchar_t *)0x0,(char **)&local_8,sVar10,0,&local_10);
          if (sVar6 == 0) {
            sVar6 = 1;
            local_8 = local_20;
            local_10 = local_18;
          }
          else if (sVar6 == 0xffffffffffffffff) {
            free(pvVar8);
            *param_1 = 0;
            return 0xffffffffffffffff;
          }
        }
        uVar1 = uVar9 + sVar6;
        pvVar7 = pvVar8;
        if (uVar11 < uVar1 + 1) {
          do {
            uVar11 = uVar11 + 0x20;
          } while (uVar11 < uVar1 + 1);
          pvVar7 = realloc(pvVar8,uVar11 * 4);
          if (pvVar7 == (void *)0x0) {
            free(pvVar8);
            *param_1 = 0;
            return 0xffffffffffffffff;
          }
        }
        __dst = (wchar_t *)((long)pvVar7 + uVar9 * 4);
        sVar10 = mbsnrtowcs(__dst,(char **)&local_20,sVar10,uVar11 - uVar9,&local_18);
        if (sVar10 == 0) {
          if (local_20 == (mbstate_t)0x0) {
            *__dst = L'\0';
            break;
          }
          bVar3 = sVar6 == 1;
LAB_00478ee8:
          if (bVar3) {
            local_18 = local_10;
            *__dst = (uint)*(byte *)local_8;
            if (*(byte *)local_8 == 0) break;
            local_20 = (mbstate_t)((long)local_8 + 1);
            uVar1 = uVar9 + 1;
          }
        }
        else if (sVar6 == 1) {
          bVar3 = sVar10 == 0xffffffffffffffff;
          goto LAB_00478ee8;
        }
        uVar9 = uVar1;
        iVar4 = mbsinit(&local_18);
        if (((iVar4 != 0) && (local_20 != (mbstate_t)0x0)) && (*(byte *)local_20 == 0x5c)) {
          *(undefined4 *)((long)pvVar7 + uVar9 * 4) = 0x5c;
          uVar9 = uVar9 + 1;
          local_20 = (mbstate_t)((long)local_20 + 1);
        }
        pvVar8 = pvVar7;
      } while (local_20 != (mbstate_t)0x0);
      *param_1 = pvVar7;
      return uVar9;
    }
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    pvVar8 = malloc(0x80);
    if (pvVar8 != (void *)0x0) {
      pvVar7 = malloc(0x100);
      if (pvVar7 != (void *)0x0) {
        uVar11 = 0x20;
        uVar9 = 0;
        __ptr_00 = pvVar8;
        do {
          pvVar8 = pvVar7;
          iVar4 = mbsinit(&local_8);
          if (iVar4 == 0) {
LAB_00478fe4:
            sVar10 = mbrtowc(&local_10.__count,(char *)param_3,0x10,&local_8);
          }
          else {
            if (*(byte *)param_3 == 0) {
              local_10 = (mbstate_t)((ulong)local_10.__value.__wch << 0x20);
            }
            else {
              if (*(byte *)param_3 != 0x5c) goto LAB_00478fe4;
              local_10.__count = 0x5c;
            }
            sVar10 = 1;
          }
          if (0xfffffffffffffffd < sVar10) {
LAB_00478fbc:
            __ptr = __ptr_00;
LAB_00478fc0:
            free(__ptr);
            break;
          }
          pvVar7 = pvVar8;
          __ptr = __ptr_00;
          if (uVar11 < uVar9 + 1) {
            uVar11 = uVar11 + 0x20;
            __ptr = realloc(__ptr_00,uVar11 * 4);
            if (__ptr == (void *)0x0) goto LAB_00478fbc;
            pvVar7 = realloc(pvVar8,uVar11 * 8);
            if (pvVar7 != (void *)0x0) goto LAB_00479044;
            goto LAB_00478fc0;
          }
LAB_00479044:
          *(mbstate_t *)((long)pvVar7 + uVar9 * 8) = param_3;
          param_3 = (mbstate_t)((long)param_3 + sVar10);
          *(int *)((long)__ptr + uVar9 * 4) = local_10.__count;
          if (local_10.__count == 0) {
            *param_1 = __ptr;
            *param_2 = pvVar7;
            return uVar9;
          }
          uVar9 = uVar9 + 1;
          __ptr_00 = __ptr;
        } while( true );
      }
      free(pvVar8);
    }
    *param_1 = 0;
  }
  *param_2 = 0;
  return 0xffffffffffffffff;
}

