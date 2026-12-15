// 功能：功能未能确认；可见对 CdxStreamRead、GetBE32 的调用。
// rea decompile_all
// name: MmfInit
// address: 0x1c8708
// body: available
// range: 0x1c8708-0x1c8b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MmfInit(CdxParserT *parameter)

{
  int iVar1;
  int iVar2;
  CdxParserOpsS *pCVar3;
  cdx_int32 cVar4;
  cdx_uint32 cVar5;
  cdx_uint32 cVar6;
  CdxParserOpsS *pCVar7;
  cdx_int64 cVar8;
  long lVar9;
  CdxParserT *parameter_local;
  cdx_uint8 data_7 [4];
  cdx_uint8 data_6;
  cdx_uint8 data_5;
  cdx_uint8 data_4;
  cdx_uint8 data_3;
  cdx_uint8 data_2;
  cdx_uint8 data_1;
  cdx_uint8 data [4];
  MMFObjectT MMFObject;
  MmfParserImplS *impl;
  cdx_int32 channel;
  cdx_int32 params;
  cdx_int32 rate;
  cdx_int64 size;
  cdx_int32 ret;
  cdx_int64 headerSize;
  
  cVar4 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),&MMFObject,8);
  headerSize = 8;
  if ((cVar4 == 8) && (MMFObject.UID == 0x444d4d4d)) {
    while( true ) {
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),&MMFObject,4);
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),data,4);
      cVar5 = GetBE32(data);
      headerSize = headerSize + (ulong)cVar5 + 8;
      if ((MMFObject.UID != 0x49544e43) && (MMFObject.UID != 0x4144504f)) break;
      CdxStreamSkip(*(CdxStreamT **)(parameter + 1),cVar5);
    }
    if ((MMFObject.UID & 0xffffffU) == 0x525441) {
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),&data_1,1);
      GetU8(&data_1);
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),&data_2,1);
      GetU8(&data_2);
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),&data_3,1);
      cVar6 = GetU8(&data_3);
      iVar1 = ((int)cVar6 >> 7) + 1;
      cVar4 = mmf_sample_rate(cVar6 & 0xf);
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),&data_4,1);
      GetU8(&data_4);
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),&data_5,1);
      GetU8(&data_5);
      CdxStreamRead(*(CdxStreamT **)(parameter + 1),&data_6,1);
      GetU8(&data_6);
      headerSize = (headerSize - (ulong)cVar5) + 6;
      while( true ) {
        CdxStreamRead(*(CdxStreamT **)(parameter + 1),&MMFObject,4);
        CdxStreamRead(*(CdxStreamT **)(parameter + 1),data_7,4);
        cVar5 = GetBE32(data_7);
        pCVar7 = (CdxParserOpsS *)(ulong)cVar5;
        headerSize = (long)&pCVar7->prefetch + headerSize;
        if ((MMFObject.UID != 0x71737441) && (MMFObject.UID != 0x49707341)) break;
        CdxStreamSkip(*(CdxStreamT **)(parameter + 1),cVar5);
      }
      if ((MMFObject.UID & 0xffffffU) == 0x617741) {
        *(cdx_int64 *)(parameter + 8) = headerSize - (long)pCVar7;
        parameter[8].ops = pCVar7;
        cVar8 = CdxStreamSize(*(CdxStreamT **)(parameter + 1));
        *(cdx_int64 *)(parameter + 5) = cVar8;
        *(undefined2 *)&parameter[6].type = CDX_PARSER_MMS;
        *(short *)((long)&parameter[6].type + 2) = (short)iVar1;
        *(cdx_int32 *)&parameter[6].field_0x4 = cVar4;
        *(undefined4 *)&parameter[6].ops = 4;
        *(int *)((long)&parameter[6].ops + 4) = *(int *)&parameter[6].ops * cVar4;
        iVar1 = iVar1 * 0x10;
        iVar2 = iVar1 + 7;
        if (-1 < iVar1) {
          iVar2 = iVar1;
        }
        *(short *)&parameter[7].type = (short)(iVar2 >> 3);
        lVar9 = (long)*(int *)((long)&parameter[6].ops + 4);
        pCVar3 = (CdxParserOpsS *)0x0;
        if (lVar9 != 0) {
          pCVar3 = (CdxParserOpsS *)(((long)pCVar7 * 8000) / lVar9);
        }
        parameter[4].ops = pCVar3;
        *(undefined4 *)&parameter[5].ops = 0;
        pthread_cond_signal((pthread_cond_t *)&parameter[1].ops);
        return 0;
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mMmfOpenThread fail!!!\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","MmfInit",0x6c);
  }
  *(undefined4 *)&parameter[5].ops = 2;
  pthread_cond_signal((pthread_cond_t *)&parameter[1].ops);
  return -1;
}

