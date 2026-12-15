// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264PrintRegister
// address: 0x10457c
// body: available
// range: 0x10457c-0x104efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264PrintRegister(H264DecCtx *h264DecCtx)

{
  void *pvVar1;
  long lVar2;
  byte *pbVar3;
  H264DecCtx *h264DecCtx_local;
  u8 *p;
  H264Dec *h264Dec;
  u32 *reg_base;
  s32 nCurPoc;
  H264Context *hCtx;
  u32 i;
  
  pvVar1 = h264DecCtx->pH264Dec;
  if (*(char *)((long)pvVar1 + 0x30) == '\0') {
    hCtx = *(H264Context **)((long)pvVar1 + 0x20);
  }
  else {
    hCtx = *(H264Context **)((long)pvVar1 + 0x28);
  }
  if (hCtx->nPicStructure == '\x03') {
    nCurPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nPoc;
  }
  else {
    nCurPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc
              [(int)(uint)(hCtx->nPicStructure == '\x02')];
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  ---h264 reg info, nCurFrmNum: %d, header frame num: %d, poc: %d ----\n"
           ,___gmon_start__,"cedarc","H264PrintRegister",0x42,hCtx->nCurFrmNum,hCtx->nFrmNum,nCurPoc
          );
  }
  lVar2 = *(long *)((long)pvVar1 + 0x18);
  pbVar3 = (hCtx->vbvInfo).pReadPtr;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  bit stream[ 0- 7]: %x, %x, %x, %x,   %x, %x, %x, %x\n",___gmon_start__,
           "cedarc","H264PrintRegister",0x56,(uint)*pbVar3,(uint)pbVar3[1],(uint)pbVar3[2],
           (uint)pbVar3[3],(uint)pbVar3[4],(uint)pbVar3[5],(uint)pbVar3[6],(uint)pbVar3[7]);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  bit stream[ 8-15]: %x, %x, %x, %x,   %x, %x, %x, %x\n",___gmon_start__,
           "cedarc","H264PrintRegister",0x59,(uint)pbVar3[8],(uint)pbVar3[9],(uint)pbVar3[10],
           (uint)pbVar3[0xb],(uint)pbVar3[0xc],(uint)pbVar3[0xd],(uint)pbVar3[0xe],(uint)pbVar3[0xf]
          );
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  bit stream[16-23]: %x, %x, %x, %x,   %x, %x, %x, %x\n",___gmon_start__,
           "cedarc","H264PrintRegister",0x5c,(uint)pbVar3[0x10],(uint)pbVar3[0x11],
           (uint)pbVar3[0x12],(uint)pbVar3[0x13],(uint)pbVar3[0x14],(uint)pbVar3[0x15],
           (uint)pbVar3[0x16],(uint)pbVar3[0x17]);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  bit stream[24-31]: %x, %x, %x, %x,   %x, %x, %x, %x\n",___gmon_start__,
           "cedarc","H264PrintRegister",0x5f,(uint)pbVar3[0x18],(uint)pbVar3[0x19],
           (uint)pbVar3[0x1a],(uint)pbVar3[0x1b],(uint)pbVar3[0x1c],(uint)pbVar3[0x1d],
           (uint)pbVar3[0x1e],(uint)pbVar3[0x1f]);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  bit stream[32-39]: %x, %x, %x, %x,   %x, %x, %x, %x\n",___gmon_start__,
           "cedarc","H264PrintRegister",0x62,(uint)pbVar3[0x20],(uint)pbVar3[0x21],
           (uint)pbVar3[0x22],(uint)pbVar3[0x23],(uint)pbVar3[0x24],(uint)pbVar3[0x25],
           (uint)pbVar3[0x26],(uint)pbVar3[0x27]);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  bit stream[40-47]: %x, %x, %x, %x,   %x, %x, %x, %x\n",___gmon_start__,
           "cedarc","H264PrintRegister",0x65,(uint)pbVar3[0x28],(uint)pbVar3[0x29],
           (uint)pbVar3[0x2a],(uint)pbVar3[0x2b],(uint)pbVar3[0x2c],(uint)pbVar3[0x2d],
           (uint)pbVar3[0x2e],(uint)pbVar3[0x2f]);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  bit stream[48-55]: %x, %x, %x, %x,   %x, %x, %x, %x\n",___gmon_start__,
           "cedarc","H264PrintRegister",0x68,(uint)pbVar3[0x30],(uint)pbVar3[0x31],
           (uint)pbVar3[0x32],(uint)pbVar3[0x33],(uint)pbVar3[0x34],(uint)pbVar3[0x35],
           (uint)pbVar3[0x36],(uint)pbVar3[0x37]);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:   \n",___gmon_start__,"cedarc","H264PrintRegister",0x69);
  }
  for (i = 0; i < 0x10; i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: %02x, 0x%08x 0x%08x 0x%08x 0x%08x \n\n",___gmon_start__,"cedarc",
             "H264PrintRegister",0x6f,i,*(uint *)(lVar2 + (ulong)(i << 2) * 4),
             *(uint *)(lVar2 + (ulong)(i * 4 + 1) * 4),*(uint *)(lVar2 + (ulong)(i * 4 + 2) * 4),
             *(uint *)(lVar2 + (ulong)(i * 4 + 3) * 4));
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:   \n",___gmon_start__,"cedarc","H264PrintRegister",0x71);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:   \n",___gmon_start__,"cedarc","H264PrintRegister",0x72);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:   \n",___gmon_start__,"cedarc","H264PrintRegister",0x73);
  }
  return;
}

