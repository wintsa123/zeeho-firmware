// 功能：功能未能确认；可见对 MoovGetBe64、MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseMvhd
// address: 0x12d104
// body: available
// range: 0x12d104-0x12d36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseMvhd(MOVContext *c,MOV_atom_t a)

{
  uint uVar1;
  int iVar2;
  uint param5;
  cdx_uint32 cVar3;
  cdx_uint8 *pcVar4;
  MOV_atom_t a_local;
  MOVContext *c_local;
  cdx_int32 version;
  int err;
  uint total_size;
  uint8_t *buffer;
  cdx_uint64 duration;
  cdx_uint64 date;
  uint offset;
  
  offset = a.offset;
  pcVar4 = c->moov_buffer;
  a_local.size = a.size;
  iVar2 = offset + a_local.size;
  date = 0;
  for (; offset < iVar2 - 8U; offset = offset + 0x50) {
    param5 = (uint)pcVar4[offset];
    uVar1 = offset + 4;
    if (param5 == 1) {
      date = MoovGetBe64(pcVar4 + uVar1);
      offset = offset + 0x14;
    }
    else if (param5 == 0) {
      cVar3 = MoovGetBe32(pcVar4 + uVar1);
      date = (cdx_uint64)cVar3;
      offset = offset + 0xc;
    }
    else {
      offset = uVar1;
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: version<%d> is not support!\n",_usleep,"awplayer","_MovParseMvhd",
               0xab4,param5);
      }
    }
    cVar3 = MoovGetBe32(pcVar4 + offset);
    c->time_scale = cVar3;
    if (param5 == 1) {
      duration = MoovGetBe64(pcVar4 + (offset + 4));
      c->duration = (cdx_int32)duration;
      offset = offset + 0xc;
    }
    else {
      cVar3 = MoovGetBe32(pcVar4 + (offset + 4));
      duration = (cdx_uint64)cVar3;
      c->duration = cVar3;
      offset = offset + 8;
    }
    if ((c->duration != 0) && (c->time_scale != 0)) {
      cVar3 = 0;
      if ((long)c->time_scale != 0) {
        cVar3 = (cdx_uint32)((duration * 1000) / (ulong)(long)c->time_scale);
      }
      c->mvhd_total_time = cVar3;
    }
    movConvertTimeToDate(date,c->date);
  }
  return 0;
}

