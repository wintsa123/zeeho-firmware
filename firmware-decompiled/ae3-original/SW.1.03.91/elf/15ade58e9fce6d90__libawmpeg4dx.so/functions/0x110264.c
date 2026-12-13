// 功能：功能未能确认；可见对 init_h263_dc_for_msmpeg4、init_vlc_sparse 的调用。
// rea decompile_all
// name: Mp4InitMSMPEGV1V2Table
// address: 0x110264
// body: available
// range: 0x110264-0x110717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mp4InitMSMPEGV1V2Table(Mp4Divx311DecState *s)

{
  Mp4Divx311DecState *s_local;
  
  init_h263_dc_for_msmpeg4();
  (s->pDivx311Inf->v2_dc_lum_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_0::table;
  (s->pDivx311Inf->v2_dc_lum_vlc).table_allocated = 0x5c0;
  init_vlc_sparse(&s->pDivx311Inf->v2_dc_lum_vlc,9,0x200,v2_dc_lum_table[0] + 1,8,4,v2_dc_lum_table,
                  8,4,(void *)0x0,0,0,4);
  (s->pDivx311Inf->v2_dc_chroma_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_1::table_1;
  (s->pDivx311Inf->v2_dc_chroma_vlc).table_allocated = 0x5e2;
  init_vlc_sparse(&s->pDivx311Inf->v2_dc_chroma_vlc,9,0x200,v2_dc_chroma_table[0] + 1,8,4,
                  v2_dc_chroma_table,8,4,(void *)0x0,0,0,4);
  (s->pDivx311Inf->h263_cbpy_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_2::table_2;
  (s->pDivx311Inf->h263_cbpy_vlc).table_allocated = 0x40;
  init_vlc_sparse(&s->pDivx311Inf->h263_cbpy_vlc,6,0x10,h263_cbpy_tab[0] + 1,2,1,h263_cbpy_tab,2,1,
                  (void *)0x0,0,0,4);
  (s->pDivx311Inf->v2_intra_cbpc_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_3::table_3;
  (s->pDivx311Inf->v2_intra_cbpc_vlc).table_allocated = 8;
  init_vlc_sparse(&s->pDivx311Inf->v2_intra_cbpc_vlc,3,4,v2_intra_cbpc[0] + 1,2,1,v2_intra_cbpc,2,1,
                  (void *)0x0,0,0,4);
  (s->pDivx311Inf->v2_mb_type_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_4::table_4;
  (s->pDivx311Inf->v2_mb_type_vlc).table_allocated = 0x80;
  init_vlc_sparse(&s->pDivx311Inf->v2_mb_type_vlc,7,8,v2_mb_type[0] + 1,2,1,v2_mb_type,2,1,
                  (void *)0x0,0,0,4);
  (s->pDivx311Inf->v2_mv_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_5::table_5;
  (s->pDivx311Inf->v2_mv_vlc).table_allocated = 0x21a;
  init_vlc_sparse(&s->pDivx311Inf->v2_mv_vlc,9,0x21,mvtab[0] + 1,2,1,mvtab,2,1,(void *)0x0,0,0,4);
  (s->pDivx311Inf->h263_intra_MCBPC_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_6::table_6;
  (s->pDivx311Inf->h263_intra_MCBPC_vlc).table_allocated = 0x48;
  init_vlc_sparse(&s->pDivx311Inf->h263_intra_MCBPC_vlc,6,9,"\x01\x03\x03\x03\x04\x06\x06\x06\t",1,1
                  ,"\x01\x01\x02\x03\x01\x01\x02\x03\x01",1,1,(void *)0x0,0,0,4);
  (s->pDivx311Inf->h263_inter_MCBPC_vlc).table = Mp4InitMSMPEGV1V2Table::lexical_block_7::table_7;
  (s->pDivx311Inf->h263_inter_MCBPC_vlc).table_allocated = 0xc6;
  init_vlc_sparse(&s->pDivx311Inf->h263_inter_MCBPC_vlc,7,0x1c,
                  "\x01\x04\x04\x06\x05\b\b\a\x03\a\a\t\x06\t\t\t\x03\a\a\b\t",1,1,
                  "\x01\x03\x02\x05\x03\x04\x03\x03\x03\a\x06\x05\x04\x04\x03\x02\x02\x05\x04\x05\x01"
                  ,1,1,(void *)0x0,0,0,4);
  return;
}

