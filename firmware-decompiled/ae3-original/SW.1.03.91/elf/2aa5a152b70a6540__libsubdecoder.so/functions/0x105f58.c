// 功能：功能未能确认；可见对 stream_read_line、sub_stristr 的调用。
// rea decompile_all
// name: probe_smi_language
// address: 0x105f58
// body: available
// range: 0x105f58-0x10615f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void probe_smi_language(int fd,CDX_S64 offset,CDX_S64 len,CDX_S8 (*lang) [64],CDX_S32 *num,
                       CDX_S32 max_num,OMX_S32 utf16)

{
  int iVar1;
  OMX_U8 *pOVar2;
  CDX_U8 *pCVar3;
  CDX_U8 *line_00;
  size_t __n;
  CDX_U8 *haystack;
  CDX_U8 *pCVar4;
  uint uVar5;
  CDX_U8 language [32];
  CDX_U8 line [1024];
  CDX_U8 buf [1024];
  
                    /* Unresolved local var: CDX_U8 * ptr@[???]
                       Unresolved local var: CDX_U8 * ptr1@[???]
                       Unresolved local var: CDX_U8 * orgPtr@[???] */
LAB_00105fc0:
  pOVar2 = stream_read_line(fd,offset,len,line,0x400,utf16);
  if (pOVar2 == (OMX_U8 *)0x0) {
    return;
  }
  pCVar3 = sub_stristr(line,"CC");
  line_00 = sub_stristr(line,(CDX_U8 *)".SUBTTL");
  pCVar4 = line;
  do {
    if ((pCVar3 == (CDX_U8 *)0x0) || (pCVar3 < pCVar4 + 3)) {
      if (line_00 == (CDX_U8 *)0x0) break;
LAB_00106030:
      language[0x18] = '\0';
      language[0x19] = '\0';
      language[0x1a] = '\0';
      language[0x1b] = '\0';
      language[0x1c] = '\0';
      language[0x1d] = '\0';
      language[0x1e] = '\0';
      language[0x1f] = '\0';
      language[0x10] = '\0';
      language[0x11] = '\0';
      language[0x12] = '\0';
      language[0x13] = '\0';
      language[0x14] = '\0';
      language[0x15] = '\0';
      language[0x16] = '\0';
      language[0x17] = '\0';
      language[8] = '\0';
      language[9] = '\0';
      language[10] = '\0';
      language[0xb] = '\0';
      language[0xc] = '\0';
      language[0xd] = '\0';
      language[0xe] = '\0';
      language[0xf] = '\0';
      language[0] = '\0';
      language[1] = '\0';
      language[2] = '\0';
      language[3] = '\0';
      language[4] = '\0';
      language[5] = '\0';
      language[6] = '\0';
      language[7] = '\0';
      pCVar3 = remove_strim_blank_data(line_00);
      iVar1 = sscanf((char *)pCVar3,".%1024[^{]{Name:%1024[^;];%1024[lL]ang:%32[^;]",buf,buf,buf,
                     language);
      if (0 < iVar1) goto LAB_00106058;
LAB_0010610c:
      iVar1 = *num;
    }
    else {
      language[0] = '\0';
      language[1] = '\0';
      language[2] = '\0';
      language[3] = '\0';
      language[4] = '\0';
      language[5] = '\0';
      language[6] = '\0';
      language[7] = '\0';
      language[8] = '\0';
      language[9] = '\0';
      language[10] = '\0';
      language[0xb] = '\0';
      language[0xc] = '\0';
      language[0xd] = '\0';
      language[0xe] = '\0';
      language[0xf] = '\0';
      language[0x10] = '\0';
      language[0x11] = '\0';
      language[0x12] = '\0';
      language[0x13] = '\0';
      language[0x14] = '\0';
      language[0x15] = '\0';
      language[0x16] = '\0';
      language[0x17] = '\0';
      language[0x18] = '\0';
      language[0x19] = '\0';
      language[0x1a] = '\0';
      language[0x1b] = '\0';
      language[0x1c] = '\0';
      language[0x1d] = '\0';
      language[0x1e] = '\0';
      language[0x1f] = '\0';
      if (line_00 != (CDX_U8 *)0x0) goto LAB_00106030;
      pCVar3 = remove_strim_blank_data(pCVar3 + -3);
      iVar1 = sscanf((char *)pCVar3,".%1024[^C]CC{Name:%1024[^;];%1024[lL]ang:%32[^;]",buf,buf,buf,
                     language);
      if (iVar1 < 4) goto LAB_0010610c;
LAB_00106058:
      if (lang != (CDX_S8 (*) [64])0x0) {
        uVar5 = *num;
        __n = strlen((char *)language);
        strncpy(*lang + (-(ulong)(uVar5 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar5 << 6),
                (char *)language,__n);
      }
      iVar1 = *num + 1;
      *num = iVar1;
    }
    if (max_num <= iVar1) {
      return;
    }
    haystack = sub_stristr(pCVar3,"}");
    if (haystack == (CDX_U8 *)0x0) break;
    pCVar3 = sub_stristr(haystack,"CC");
    line_00 = sub_stristr(haystack,(CDX_U8 *)".SUBTTL");
    pCVar4 = haystack;
  } while( true );
  pCVar4 = sub_stristr(pCVar4,(CDX_U8 *)"</STYLE");
  if (pCVar4 != (CDX_U8 *)0x0) {
    return;
  }
  goto LAB_00105fc0;
}

