// 功能：功能未能确认；可见对 strvec_create、strlen 的调用。
// rea decompile_all
// name: FUN_00458e00
// address: 0x458e00
// body: available
// range: 0x458e00-0x458ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00458e00(byte *param_1,int param_2)

{
  byte *__s;
  long lVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  byte *__s2;
  char *__s_00;
  int iVar6;
  long lVar7;
  int iVar8;
  
  if (param_2 == 0) {
    iVar8 = 0;
    if (DAT_004b2720 != (void *)0x0) {
      free(DAT_004b2720);
    }
    DAT_004b272c = (uint)*param_1;
    DAT_004b2720 = (void *)0x0;
    DAT_004b2728 = (uint)(DAT_004b272c == 0x40);
    lVar7 = (long)(int)DAT_004b2728;
    __s = param_1 + lVar7;
    if (hostname_list_initialized == 0) {
      FUN_00458da8();
    }
    if (hostname_list_initialized == 0) {
      pvVar3 = (void *)0x0;
    }
    else if (param_1[lVar7] == 0) {
      pvVar3 = (void *)strvec_create(DAT_004b2708 + 1);
      lVar1 = DAT_004b2710;
      iVar8 = DAT_004b2708;
      for (lVar7 = 0; (int)lVar7 < iVar8; lVar7 = lVar7 + 1) {
        *(undefined8 *)((long)pvVar3 + lVar7 * 8) = *(undefined8 *)(lVar1 + lVar7 * 8);
      }
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      *(undefined8 *)((long)pvVar3 + (long)iVar8 * 8) = 0;
    }
    else {
      sVar4 = strlen((char *)__s);
      iVar6 = 0;
      pvVar3 = (void *)0x0;
      for (lVar7 = 0; (int)lVar7 < DAT_004b2708; lVar7 = lVar7 + 1) {
        if (((int)sVar4 == 0) ||
           ((__s2 = *(byte **)(DAT_004b2710 + lVar7 * 8), *__s == *__s2 &&
            (iVar2 = strncmp((char *)__s,(char *)__s2,(long)(int)sVar4), iVar2 == 0)))) {
          if (iVar8 + -1 <= iVar6) {
            iVar8 = iVar8 + 0x10;
            pvVar3 = (void *)strvec_resize(pvVar3,iVar8);
          }
          *(undefined8 *)((long)pvVar3 + (long)iVar6 * 8) =
               *(undefined8 *)(DAT_004b2710 + lVar7 * 8);
          iVar6 = iVar6 + 1;
        }
      }
      if (iVar6 != 0) {
        *(undefined8 *)((long)pvVar3 + (long)iVar6 * 8) = 0;
      }
    }
    DAT_004b2730 = 0;
    DAT_004b2720 = pvVar3;
  }
  if (DAT_004b2720 == (void *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
  else {
    __s_00 = *(char **)((long)DAT_004b2720 + (long)DAT_004b2730 * 8);
    puVar5 = (undefined1 *)0x0;
    if (__s_00 != (char *)0x0) {
      sVar4 = strlen(__s_00);
      puVar5 = (undefined1 *)xmalloc(sVar4 + 2);
      iVar8 = DAT_004b2730;
      pvVar3 = DAT_004b2720;
      *puVar5 = (char)DAT_004b272c;
      strcpy(puVar5 + (int)DAT_004b2728,*(char **)((long)pvVar3 + (long)iVar8 * 8));
      DAT_004b2730 = iVar8 + 1;
    }
  }
  return puVar5;
}

