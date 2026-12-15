// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_004400cc
// address: 0x4400cc
// body: available
// range: 0x4400cc-0x4403cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004400cc(long param_1,int *param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  size_t sVar10;
  long lVar11;
  ulong uVar12;
  void *__ptr;
  ulong uVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  mbstate_t local_38;
  int local_c;
  mbstate_t local_8;
  
  iVar4 = *param_2;
  bVar7 = false;
  iVar14 = 0;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar10 = strlen((char *)(param_1 + iVar4));
  uVar1 = param_3 & 0x800;
  lVar11 = xmalloc(sVar10 + 1);
  bVar5 = false;
  iVar16 = *param_2;
  bVar6 = false;
LAB_0044014c:
  do {
    lVar15 = (long)iVar16;
    lVar17 = (long)iVar14;
    bVar2 = *(byte *)(param_1 + lVar15);
    uVar8 = (uint)bVar2;
    if (bVar2 == 0) {
LAB_00440168:
      *(undefined1 *)(lVar11 + lVar17) = 0;
      if (uVar8 != 0) {
        iVar16 = iVar16 + 1;
      }
      *param_2 = iVar16;
      return lVar11;
    }
    if (bVar5) {
      if ((uVar8 != 0x22 && uVar1 == 0) ||
         ((uVar1 != 0 && ((!bVar7 || (((uint)(&sh_syntaxtab)[(int)uVar8] >> 6 & 1) != 0)))))) {
        iVar14 = iVar14 + 1;
        *(undefined1 *)(lVar11 + lVar17) = 0x5c;
      }
      goto LAB_004401d0;
    }
    if (bVar2 == 0x5c) {
      iVar16 = iVar16 + 1;
      bVar5 = true;
      goto LAB_0044014c;
    }
    if (!bVar6) {
      if (bVar2 == 0x60) {
        iVar14 = iVar14 + 1;
        *(undefined1 *)(lVar11 + lVar17) = 0x60;
        iVar16 = iVar16 + 1;
        bVar6 = true;
        bVar5 = false;
        goto LAB_0044014c;
      }
      if (bVar2 == 0x24) {
        cVar3 = *(char *)(param_1 + lVar15 + 1);
        if (!(cVar3 == '(' || cVar3 == '{')) goto LAB_004401d0;
        local_c = iVar16 + 2;
        if (cVar3 == '(') {
          __ptr = (void *)extract_command_subst(param_1,&local_c,param_3 & 0x400);
        }
        else {
          __ptr = (void *)FUN_0043f408(param_1,&local_c,1,0);
        }
        *(undefined1 *)(lVar11 + lVar17) = 0x24;
        iVar16 = iVar14 + 2;
        *(undefined1 *)(lVar11 + (iVar14 + 1)) = *(undefined1 *)(param_1 + lVar15 + 1);
        if ((__ptr == (void *)0x0) && (no_longjmp_on_fatal_error != 0)) {
          bVar5 = false;
          __ptr = (void *)(param_1 + lVar15 + 2);
        }
        else {
          bVar5 = true;
        }
        lVar15 = (long)iVar16;
        while( true ) {
          cVar3 = *(char *)((long)__ptr + (lVar15 - iVar16));
          iVar14 = (int)lVar15;
          if (cVar3 == '\0') break;
          *(char *)(lVar11 + lVar15) = cVar3;
          lVar15 = lVar15 + 1;
        }
        *(undefined1 *)(lVar11 + lVar15) = *(undefined1 *)(param_1 + local_c);
        iVar16 = local_c;
        if (*(char *)(param_1 + local_c) != '\0') {
          iVar14 = iVar14 + 1;
          iVar16 = local_c + 1;
        }
        if (!bVar5) {
          bVar6 = false;
          bVar5 = false;
          goto LAB_0044014c;
        }
        free(__ptr);
      }
      else if (bVar2 == 0x22) {
        if (uVar1 == 0) goto LAB_00440168;
        bVar7 = (bool)(bVar7 ^ 1);
        iVar16 = iVar16 + 1;
      }
      else {
LAB_004401d0:
        if (locale_mb_cur_max < 2) {
          *(undefined1 *)(lVar11 + iVar14) = *(undefined1 *)(param_1 + lVar15);
          iVar16 = iVar16 + 1;
          iVar14 = iVar14 + 1;
        }
        else {
          iVar9 = FUN_0043db6c();
          if (iVar9 == 0) {
            local_38 = local_8;
            uVar12 = mbrlen((char *)(param_1 + lVar15),((long)iVar4 + sVar10) - lVar15,&local_8);
          }
          else {
            uVar12 = 1;
          }
          if (uVar12 < 0xfffffffffffffffe) {
            if (uVar12 == 0) {
              uVar12 = 1;
            }
          }
          else {
            local_8 = local_38;
            uVar12 = 1;
          }
          for (uVar13 = 0; uVar12 != uVar13; uVar13 = uVar13 + 1) {
            *(char *)(lVar11 + iVar14 + uVar13) = ((char *)(param_1 + lVar15))[uVar13];
          }
          iVar14 = iVar14 + (int)uVar12;
          iVar16 = iVar16 + (int)uVar12;
        }
      }
      bVar5 = false;
      goto LAB_0044014c;
    }
    iVar14 = iVar14 + 1;
    *(byte *)(lVar11 + lVar17) = bVar2;
    iVar16 = iVar16 + 1;
    bVar6 = bVar2 != 0x60;
  } while( true );
}

