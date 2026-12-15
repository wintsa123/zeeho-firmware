// 功能：功能未能确认；可见对 trakGetTkhdTagSize、writeBe32Stream 的调用。
// rea decompile_all
// name: trakWriteTkhdTag
// address: 0x10b0c8
// body: available
// range: 0x10b0c8-0x10b3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 trakWriteTkhdTag(CdxFsWriter *pb,MOVTrack *track)

{
  int iVar1;
  cdx_uint32 val;
  cdx_int64 cVar2;
  MOVTrack *track_local;
  CdxFsWriter *pb_local;
  int degrees;
  cdx_uint32 tkhd_tag_size;
  cdx_int32 version;
  cdx_int64 duration;
  cdx_uint32 d;
  cdx_uint32 c;
  cdx_uint32 b;
  cdx_uint32 a;
  
  cVar2 = track->track_duration;
  val = trakGetTkhdTagSize();
  writeBe32Stream(pb,val);
  writeTagStream(pb,"tkhd");
  writeByteStream(pb,0);
  writeBe24Stream(pb,0xf);
  writeBe32Stream(pb,track->time);
  writeBe32Stream(pb,track->time);
  writeBe32Stream(pb,track->track_id);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,(cdx_uint32)cVar2);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  if ((track->enc).codec_type == CODEC_TYPE_AUDIO) {
    writeBe16Stream(pb,0x100);
  }
  else {
    writeBe16Stream(pb,0);
  }
  writeBe16Stream(pb,0);
  iVar1 = (track->enc).rotate_degree;
  a = 0x10000;
  b = 0;
  c = 0;
  d = 0x10000;
  if (iVar1 == 0x5a) {
    a = 0;
    b = 0x10000;
    c = 0xffff0000;
    d = 0;
    goto LAB_0010b2d0;
  }
  if (iVar1 < 0x5b) {
    if (iVar1 == 0) goto LAB_0010b2d0;
  }
  else {
    if (iVar1 == 0xb4) {
      a = 0xffff0000;
      d = 0xffff0000;
      goto LAB_0010b2d0;
    }
    if (iVar1 == 0x10e) {
      a = 0;
      b = 0xffff0000;
      c = 0x10000;
      d = 0;
      goto LAB_0010b2d0;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mShould never reach this unknown rotation\x1b[0m\n",
           _pthread_cond_wait,"awplayer","trakWriteTkhdTag",0x4bc);
  }
LAB_0010b2d0:
  writeBe32Stream(pb,a);
  writeBe32Stream(pb,b);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,c);
  writeBe32Stream(pb,d);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0x40000000);
  if ((track->enc).codec_type == CODEC_TYPE_VIDEO) {
    writeBe32Stream(pb,(track->enc).width << 0x10);
    writeBe32Stream(pb,(track->enc).height << 0x10);
  }
  else {
    writeBe32Stream(pb,0);
    writeBe32Stream(pb,0);
  }
  return val;
}

