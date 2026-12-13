// 功能：功能未能确认；可见对 clear、retrieverSetDataSource 的调用。
// rea decompile_all
// name: XRetrieverSetDataSource
// address: 0x1030bc
// body: available
// range: 0x1030bc-0x103353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t XRetrieverSetDataSource(XRetriever *v,char *pUrl,CdxKeyedVectorT *pHeaders)

{
  int32_t iVar1;
  cdx_int32 cVar2;
  XRetriever pvVar3;
  CdxKeyedVectorT *pHeaders_local;
  char *pUrl_local;
  XRetriever *v_local;
  int32_t ret;
  XRetrieverContext *p;
  
  clear(v);
  iVar1 = retrieverSetDataSource((XRetrieverContext *)v,pUrl,pHeaders);
  if (iVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mset datasource fail.\x1b[0m\n",_VideoStreamFrameNum,
             "awplayer","XRetrieverSetDataSource",0x22c);
    }
    iVar1 = -1;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: uri: %s\n",_ReopenVideoEngine,"awplayer","XRetrieverSetDataSource",
             0x230,v[1]);
    }
    pvVar3 = (XRetriever)CdxStreamCreate(v);
    v[0x731] = pvVar3;
    if (v[0x731] == (XRetriever)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mstream creat fail.\x1b[0m\n",_VideoStreamFrameNum,
               "awplayer","XRetrieverSetDataSource",0x236);
      }
      iVar1 = -1;
    }
    else {
      cVar2 = CdxStreamConnect(v[0x731]);
      if (cVar2 < 0) {
        iVar1 = -1;
      }
      else {
        pvVar3 = (XRetriever)CdxParserCreate(v[0x731],1);
        v[0x730] = pvVar3;
        if (v[0x730] == (XRetriever)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mparser creat fail.\x1b[0m\n",_VideoStreamFrameNum,
                   "awplayer","XRetrieverSetDataSource",0x242);
          }
          iVar1 = -2;
        }
        else {
          cVar2 = CdxParserInit(v[0x730]);
          if (cVar2 < 0) {
            iVar1 = -1;
          }
          else {
            memset(v + 6,0,0x3950);
            cVar2 = CdxParserGetMediaInfo(v[0x730],(CdxMediaInfoT *)(v + 6));
            if (cVar2 == 0) {
              if (((*(int *)v[0x730] == 3) || (*(int *)v[0x730] == 10)) || (*(int *)v[0x730] == 7))
              {
                *(undefined4 *)(v + 0x276) = 0;
              }
              else {
                *(undefined4 *)(v + 0x276) = 1;
              }
            }
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}

