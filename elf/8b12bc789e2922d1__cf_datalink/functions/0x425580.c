// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_00425580
// address: 0x425580
// body: available
// range: 0x425580-0x425a8f inclusive
// range: 0x425af8-0x425aff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00425580(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  byte *pbVar11;
  char *pcVar12;
  long *plVar13;
  char *pcVar14;
  long lVar15;
  bool bVar16;
  char *pcVar17;
  char *pcVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  byte *local_8a0;
  long lStack_898;
  byte local_890 [16];
  undefined1 *local_880 [2];
  undefined1 auStack_870 [16];
  undefined1 *local_860 [2];
  undefined1 auStack_850 [16];
  long *local_840;
  char *local_838;
  long local_830;
  ulong local_828;
  char *local_820;
  ulong local_818;
  char local_810;
  undefined7 uStack_80f;
  char local_800 [2048];
  
  local_820 = &local_810;
  local_838 = local_800;
  uVar19 = 0;
  local_830 = 0x800;
  local_810 = '\0';
  local_840 = param_1;
LAB_004255d8:
  do {
    local_828 = 0;
    local_818 = 0;
    lVar15 = 0;
    *local_820 = '\0';
    cVar5 = '\0';
    while( true ) {
      uVar8 = local_828;
      if (local_818 != 0) {
        uVar8 = local_818;
      }
      if (0x7fff < uVar8) goto LAB_004259a0;
                    /* try { // try from 00425674 to 004258bb has its CatchHandler @ 00425b00 */
      lVar7 = (**(code **)(*local_840 + 0x30))(local_840,local_880,1);
      if (lVar7 < 0) goto LAB_004259a0;
      if (lVar7 == 0) break;
      cVar3 = (char)local_880[0];
      if (local_828 < local_830 - 1U) {
        local_838[local_828] = (char)local_880[0];
        local_838[local_828 + 1] = '\0';
        local_828 = local_828 + 1;
      }
      else {
        if (local_818 == 0) {
          std::__cxx11::string::_M_replace((string *)&local_820,0,0,local_838,local_828);
        }
        uVar4 = local_818;
        uVar8 = local_818 + 1;
        uVar1 = CONCAT71(uStack_80f,local_810);
        if (local_820 == &local_810) {
          uVar1 = 0xf;
        }
        if (uVar1 < uVar8) {
          std::__cxx11::string::_M_mutate((string *)&local_820,local_818,0,(char *)0x0,1);
        }
        local_820[uVar4] = cVar3;
        local_820[uVar8] = '\0';
        local_818 = uVar8;
      }
      if ((cVar5 == '\r') && ((char)local_880[0] == '\n')) goto LAB_004256c8;
      lVar15 = lVar15 + 1;
      cVar5 = (char)local_880[0];
    }
    if (lVar15 == 0) {
      bVar16 = false;
      goto LAB_00425850;
    }
LAB_004256c8:
    if (local_818 == 0) {
      uVar8 = local_828;
      pcVar17 = local_838;
    }
    else {
      uVar8 = local_818;
      pcVar17 = local_820;
    }
  } while (((uVar8 < 2) || (pcVar17[uVar8 - 2] != '\r')) || (pcVar17[uVar8 - 1] != '\n'));
  if (uVar8 == 2) {
                    /* try { // try from 004259dc to 004259df has its CatchHandler @ 00425b00 */
    FUN_0040cdd8(local_860,"Content-Length");
    auVar20 = FUN_00419b78(param_2,local_860);
    plVar10 = auVar20._8_8_;
    plVar9 = auVar20._0_8_;
    if (local_860[0] != auStack_850) {
      operator_delete(local_860[0]);
    }
    bVar16 = true;
    if ((plVar10 == plVar9) || (plVar13 = (long *)*plVar9, plVar13 == plVar10)) goto LAB_00425850;
    uVar19 = plVar9[6];
    if (uVar19 == plVar13[6]) {
      pcVar17 = (char *)plVar9[5];
      goto LAB_00425a34;
    }
  }
  else {
    bVar16 = 99 < uVar19 || 0x2000 < uVar8;
    if (99 >= uVar19 && 0x2000 >= uVar8) {
      pcVar12 = pcVar17 + (uVar8 - 2);
      pcVar14 = pcVar17;
      if (pcVar17 < pcVar12) {
        do {
          if (pcVar12[-1] != ' ' && pcVar12[-1] != '\t') {
            if (*pcVar17 != ':') goto LAB_00425760;
            goto LAB_00425778;
          }
          pcVar12 = pcVar12 + -1;
        } while (pcVar12 != pcVar17);
        pcVar14 = pcVar12;
      }
      goto LAB_00425778;
    }
  }
  goto LAB_004259a0;
  while (*pcVar14 != ':') {
LAB_00425760:
    pcVar14 = pcVar14 + 1;
    if (pcVar12 <= pcVar14) break;
  }
LAB_00425778:
  local_8a0 = local_890;
  FUN_0040bb60(&local_8a0,pcVar17,pcVar14);
  if (lStack_898 != 0) {
    if (local_8a0 + lStack_898 != local_8a0) {
      pbVar11 = local_8a0;
      do {
        bVar2 = *pbVar11;
        if (((9 < (byte)(bVar2 - 0x30)) && (0x19 < (byte)(bVar2 + 0xbf))) &&
           ((bVar2 != 0x21 && 4 < (byte)(bVar2 - 0x23) &&
            ((((1 < (byte)(bVar2 - 0x2a) && (1 < (byte)(bVar2 - 0x2d))) &&
              (0x1c < (byte)(bVar2 + 0xa2))) && ((bVar2 & 0xfd) != 0x7c)))))) goto LAB_00425990;
        pbVar11 = pbVar11 + 1;
      } while (local_8a0 + lStack_898 != pbVar11);
    }
    if ((pcVar14 != pcVar12) && (*pcVar14 == ':')) {
      pcVar18 = pcVar14 + 1;
      if (pcVar18 < pcVar12) {
        if (pcVar14[1] == ' ' || pcVar14[1] == '\t') {
          do {
            pcVar18 = pcVar18 + 1;
            if (pcVar18 == pcVar12) break;
          } while (*pcVar18 == ' ' || *pcVar18 == '\t');
        }
      }
      else if (pcVar12 < pcVar18) goto LAB_00425840;
      if (pcVar14 == pcVar17) {
LAB_00425990:
        if (local_8a0 == local_890) goto LAB_00425850;
        operator_delete(local_8a0);
        goto LAB_004259a0;
      }
      local_880[0] = auStack_870;
                    /* try { // try from 0042591c to 0042591f has its CatchHandler @ 00425b08 */
      FUN_0040bb60(local_880,pcVar17,pcVar14);
      local_860[0] = auStack_850;
                    /* try { // try from 00425938 to 0042593b has its CatchHandler @ 00425a90 */
      FUN_0040bb60(local_860,pcVar18,pcVar12);
      cVar5 = FUN_0040db78(local_860);
      if (cVar5 != '\0') {
                    /* try { // try from 00425a78 to 00425a7b has its CatchHandler @ 00425ad8 */
        FUN_004206e0(param_2,0,local_880,local_860);
      }
      if (local_860[0] != auStack_850) {
        operator_delete(local_860[0]);
      }
      if (local_880[0] != auStack_870) {
        operator_delete(local_880[0]);
      }
      if (local_8a0 != local_890) {
        operator_delete(local_8a0);
      }
      if (cVar5 == '\0') goto LAB_004259a0;
      uVar19 = uVar19 + 1;
      goto LAB_004255d8;
    }
  }
LAB_00425840:
  if (local_8a0 != local_890) {
    operator_delete(local_8a0);
  }
  goto LAB_00425850;
LAB_004259a0:
  bVar16 = false;
  goto LAB_00425850;
  while( true ) {
    plVar13 = (long *)*plVar13;
    if (plVar10 == plVar13) {
      bVar16 = true;
      goto LAB_00425850;
    }
    if (plVar13[6] != uVar19) break;
LAB_00425a34:
    iVar6 = std::char_traits<char>::compare((char *)plVar13[5],pcVar17,uVar19);
    if (iVar6 != 0) goto LAB_004259a0;
  }
  bVar16 = false;
LAB_00425850:
  if (local_820 != &local_810) {
    operator_delete(local_820);
  }
  return bVar16;
}

