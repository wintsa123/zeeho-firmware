// 功能：QIPAddressUtils：解析 Ip6。
// rea decompile_all
// name: QIPAddressUtils::parseIp6
// address: 0x25d9a8
// body: available
// range: 0x25d9a8-0x25dc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIPAddressUtils::parseIp6(unsigned char (&) [16], QChar const*, QChar const*) */

QChar * QIPAddressUtils::parseIp6(unsigned_char *param_1,QChar *param_2,QChar *param_3)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  QChar *pQVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char local_5d;
  undefined1 local_5c [4];
  char *local_58;
  undefined1 auStack_50 [8];
  char *local_48;
  
  FUN_0025dfe0(auStack_50,0);
                    /* try { // try from 0025d9ec to 0025dbab has its CatchHandler @ 0025dc10 */
  pQVar5 = (QChar *)FUN_0025d698(auStack_50,param_2,param_3);
  if (pQVar5 != (QChar *)0x0) goto LAB_0025da40;
  iVar8 = 0;
  iVar4 = 0;
  for (pcVar7 = local_48; cVar2 = *pcVar7, cVar2 != '\0'; pcVar7 = pcVar7 + 1) {
    if (cVar2 == ':') {
      iVar4 = iVar4 + 1;
    }
    else if (cVar2 == '.') {
      iVar8 = iVar8 + 1;
    }
  }
  if (iVar8 == 0 || iVar8 == 3) {
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    if ((iVar4 == 2) && ((long)param_3 - (long)param_2 == 4)) goto LAB_0025da40;
    if (((*local_48 == ':') && (local_48[1] == ':')) ||
       ((lVar6 = (long)param_3 - (long)param_2 >> 1, local_48[lVar6 + -2] == ':' &&
        (local_48[lVar6 + -1] == ':')))) {
      iVar9 = 9;
    }
    else {
      if (5 < iVar4 - 2U) goto LAB_0025da3c;
      iVar9 = 8;
    }
    iVar9 = (iVar9 - iVar4) - (uint)(iVar8 != 0);
    iVar8 = 0;
    pcVar7 = local_48;
    do {
      if (*pcVar7 != ':') {
        uVar3 = FUN_001ea364(pcVar7,&local_58,0x10,&local_5d);
        if ((local_5d == '\0') || (pcVar7 + 4 < local_58)) {
LAB_0025daf4:
          lVar6 = (long)pcVar7 - (long)local_48;
        }
        else {
          if (*local_58 == '.') {
            if ((iVar8 != 0xc) || (cVar2 = FUN_0025d79c(local_5c,pcVar7,0), cVar2 == '\0'))
            goto LAB_0025daf4;
            param_1[0xf] = local_5c[0];
            param_1[0xc] = local_5c[3];
            param_1[0xd] = local_5c[2];
            param_1[0xe] = local_5c[1];
            goto LAB_0025da40;
          }
          iVar1 = iVar8 + 1;
          param_1[iVar8] = SUB21((ushort)uVar3 >> 8,0);
          iVar8 = iVar8 + 2;
          param_1[iVar1] = SUB21(uVar3,0);
          if (*local_58 == '\0') break;
          if (*local_58 == ':') {
            pcVar7 = local_58;
            goto LAB_0025db44;
          }
          lVar6 = (long)local_58 - (long)local_48;
        }
        pQVar5 = param_2 + lVar6 * 2;
        goto LAB_0025da40;
      }
      if (iVar9 < 1) goto LAB_0025daf4;
      if ((iVar8 == 0) || (iVar4 << 1 == iVar8)) {
        if (pcVar7[1] != ':') goto LAB_0025daf4;
        pcVar7 = pcVar7 + 1;
      }
      iVar8 = iVar8 + iVar9 * 2;
      iVar9 = 0;
LAB_0025db44:
      pcVar7 = pcVar7 + 1;
    } while (iVar8 < 0xf);
    if (iVar8 == 0x10) goto LAB_0025da40;
  }
LAB_0025da3c:
  pQVar5 = param_3;
LAB_0025da40:
  FUN_0025e038(auStack_50);
  return pQVar5;
}

