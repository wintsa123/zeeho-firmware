// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x77d8 处的操作。
// rea decompile_all
// name: CdxMpgParserControl
// address: 0x1a0f7c
// body: available
// range: 0x1a0f7c-0x1a1293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CdxMpgParserControl(CdxParserT *parser,int cmd,void *param)

{
  int iVar1;
  long lVar2;
  CdxParserOpsS *pCVar3;
  void *param_local;
  int cmd_local;
  CdxParserT *parser_local;
  cdx_int32 nSubIdx;
  cdx_int32 nAudIdx;
  DvdIfoT *pDvdInfoT;
  MpgParserContextT *pMpgParserContextT;
  CdxMpgParserT *pCdxMpgParserT;
  cdx_uint32 i;
  
  if ((cmd != 3) && (cmd < 4)) {
    if (cmd == 1) {
      iVar1 = *(int *)param;
      lVar2 = *(long *)(parser + 1);
      pCVar3 = parser[1].ops;
      if ((((*(int *)&pCVar3->control != 0) && (iVar1 < *(short *)((long)&parser[4].ops + 4))) &&
          (-1 < iVar1)) &&
         (*(ushort *)&parser[5].field_0x4 =
               (ushort)*(byte *)((long)&pCVar3[6].prefetch + (long)iVar1 + 1),
         *(undefined2 *)&parser[5].field_0x4 != *(undefined2 *)((long)&parser[5].type + 2))) {
        for (i = 0; i < *(byte *)&pCVar3[6].prefetch; i = i + 1) {
          if ((ushort)*(byte *)((long)&pCVar3[6].prefetch + (ulong)i + 1) ==
              *(ushort *)&parser[5].field_0x4) {
            *(undefined2 *)((long)&parser[5].type + 2) = *(undefined2 *)&parser[5].field_0x4;
            *(int *)(lVar2 + 0x76f8) = (int)*(short *)&parser[5].field_0x4;
            *(undefined2 *)&parser[5].field_0x6 = 1;
            return 0;
          }
        }
      }
    }
    else if (((cmd < 2) && (cmd == 0)) &&
            ((iVar1 = *(int *)param, iVar1 < *(short *)((long)&parser[4].ops + 2) && (-1 < iVar1))))
    {
      lVar2 = *(long *)(parser + 1);
      pCVar3 = parser[1].ops;
      if (*(char *)(lVar2 + 0x77f9) == '\0') {
        if (*(int *)&pCVar3->control == 1) {
          *(uint *)(lVar2 + 0x76f4) =
               (uint)*(ushort *)((long)&pCVar3[5].getMediaInfo + (long)iVar1 * 2 + 4);
          *(uint *)(lVar2 + 0x76fc) = (uint)*(byte *)((long)&pCVar3[1].attribute + (long)iVar1 + 4);
        }
        else {
          *(undefined4 *)(lVar2 + 0x76f4) = *(undefined4 *)(lVar2 + ((long)iVar1 + 0x1d84) * 4);
          *(uint *)(lVar2 + 0x76fc) = (uint)*(byte *)(lVar2 + iVar1 + 0x7690);
        }
        *(undefined1 *)&parser[2].ops = 1;
      }
      else {
        *(undefined1 *)&parser[2].ops = 0;
      }
      *(undefined2 *)&parser[8].field_0x6 = 0;
      *(undefined2 *)&parser[2].field_0x6 = 0;
      *(undefined4 *)(lVar2 + 0x77d8) = 0;
    }
  }
  return 0;
}

