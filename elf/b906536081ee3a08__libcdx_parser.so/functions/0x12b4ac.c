// 功能：功能未能确认；可见对 MoovGetBe64、MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseTkhd
// address: 0x12b4ac
// body: available
// range: 0x12b4ac-0x12ba4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseTkhd(MOVContext *c,MOV_atom_t a)

{
  cdx_uint8 cVar1;
  cdx_uint32 cVar2;
  int iVar3;
  cdx_uint32 cVar4;
  MOVStreamContext *pMVar5;
  cdx_uint8 *pcVar6;
  uint uVar7;
  MOV_atom_t a_local;
  MOVContext *c_local;
  cdx_int32 display_matrix [3] [2];
  cdx_int32 height;
  cdx_int32 width;
  cdx_int32 a11;
  cdx_int32 a10;
  cdx_int32 a01;
  cdx_int32 a00;
  cdx_int32 version;
  uint8_t *buffer;
  MOVStreamContext *st;
  cdx_uint32 rotationDegrees;
  uint offset;
  cdx_int32 i;
  
  uVar7 = a.offset;
  pMVar5 = c->streams[c->nb_streams + -1];
  pcVar6 = c->moov_buffer;
  cVar1 = pcVar6[uVar7];
  if (cVar1 == '\x01') {
    MoovGetBe64(pcVar6 + (uVar7 + 4));
    MoovGetBe64(pcVar6 + (uVar7 + 0xc));
    offset = uVar7 + 0x14;
  }
  else {
    MoovGetBe32(pcVar6 + (uVar7 + 4));
    MoovGetBe32(pcVar6 + (uVar7 + 8));
    offset = uVar7 + 0xc;
  }
  cVar2 = MoovGetBe32(pcVar6 + offset);
  pMVar5->id = cVar2;
  MoovGetBe32(pcVar6 + (offset + 4));
  uVar7 = offset + 8;
  if (cVar1 == '\x01') {
    MoovGetBe64(pcVar6 + uVar7);
    iVar3 = 8;
  }
  else {
    MoovGetBe32(pcVar6 + uVar7);
    iVar3 = 4;
  }
  offset = uVar7 + iVar3 + 0x10;
  for (i = 0; i < 3; i = i + 1) {
    cVar2 = MoovGetBe32(pcVar6 + offset);
    display_matrix[i][0] = cVar2;
    cVar2 = MoovGetBe32(pcVar6 + (offset + 4));
    display_matrix[i][1] = cVar2;
    MoovGetBe32(pcVar6 + (offset + 8));
    offset = offset + 0xc;
  }
  if ((((display_matrix[0][0] == 0x10000) && (display_matrix[0][1] == 0)) &&
      (display_matrix[1][0] == 0)) && (display_matrix[1][1] == 0x10000)) {
    rotationDegrees = 0;
    pMVar5->rotate[0] = '0';
    pMVar5->rotate[1] = '\0';
  }
  else if (((display_matrix[0][0] == 0) && (display_matrix[0][1] == 0x10000)) &&
          ((display_matrix[1][0] == -0x10000 && (display_matrix[1][1] == 0)))) {
    rotationDegrees = 0x5a;
    pMVar5->rotate[0] = '9';
    pMVar5->rotate[1] = '0';
    pMVar5->rotate[2] = '\0';
  }
  else if (((display_matrix[0][0] == 0) && (display_matrix[0][1] == -0x10000)) &&
          ((display_matrix[1][0] == 0x10000 && (display_matrix[1][1] == 0)))) {
    rotationDegrees = 0x10e;
    builtin_memcpy(pMVar5->rotate,"270",4);
  }
  else if ((((display_matrix[0][0] == -0x10000) && (display_matrix[0][1] == 0)) &&
           (display_matrix[1][0] == 0)) && (display_matrix[1][1] == -0x10000)) {
    rotationDegrees = 0xb4;
    builtin_memcpy(pMVar5->rotate,"180",4);
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: We only support 0,90,180,270 degree rotation matrices\n",_usleep,
             "awplayer","_MovParseTkhd",0x883);
    }
    pMVar5->rotate[0] = '0';
    pMVar5->rotate[1] = '\0';
    rotationDegrees = 0;
  }
  if ((rotationDegrees != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: nRotation variable is not in vFormat\n",_MD5_Final,"awplayer",
           "_MovParseTkhd",0x889);
  }
  cVar2 = MoovGetBe32(pcVar6 + offset);
  cVar4 = MoovGetBe32(pcVar6 + (offset + 4));
  pMVar5->width = (int)cVar2 >> 0x10;
  pMVar5->height = (int)cVar4 >> 0x10;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: tkhd width = %d, height = %d\n",_pthread_join,"awplayer","_MovParseTkhd"
           ,0x894,pMVar5->width,pMVar5->height);
  }
  return 0;
}

