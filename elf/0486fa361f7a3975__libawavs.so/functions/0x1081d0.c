// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: AvsSearchStuffbits
// address: 0x1081d0
// body: available
// range: 0x1081d0-0x108457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 AvsSearchStuffbits(u8 *pStartPtr,u32 nSearchSize,u32 *pStuffByte)

{
  u8 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  u32 uVar5;
  u32 *pStuffByte_local;
  u32 nSearchSize_local;
  u8 *pStartPtr_local;
  u8 bFlag2;
  u8 bFlag1;
  u32 uNextWord;
  u8 bFindStartCode;
  u32 nStuffbyteLen;
  u32 i;
  
  nStuffbyteLen = 0;
  bVar4 = false;
  if (pStartPtr == (u8 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpStartPtr == NULL!!!!\x1b[0m\n",_FbmDestroy,"cedarc",
             "AvsSearchStuffbits",0x59e);
    }
    uVar5 = 0xffffffff;
  }
  else {
    for (i = 0; i < nSearchSize; i = i + 1) {
      if (pStartPtr[i] == '\0') {
        nStuffbyteLen = nStuffbyteLen + 1;
      }
      else if (pStartPtr[i] == '\x01') {
        if ((((1 < i) && (i < nSearchSize - 1)) && (pStartPtr[i - 1] == '\0')) &&
           (pStartPtr[i - 2] == '\0')) {
          uVar1 = pStartPtr[i + 1];
          if (((uVar1 == 0xb0) || (uVar1 == 0xb3)) || (uVar1 == 0xb6)) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if ((uVar1 == 0xb2) || (uVar1 == 0xb5)) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          if (2 < nStuffbyteLen) {
            if ((bVar2) || (bVar3)) {
              nStuffbyteLen = nStuffbyteLen - 2;
              pStuffByte[1] = nStuffbyteLen;
              pStuffByte[3] = i - 2;
              bVar4 = true;
              break;
            }
            *pStuffByte = nStuffbyteLen - 2;
            pStuffByte[2] = i - 2;
          }
        }
        nStuffbyteLen = 0;
      }
      else {
        nStuffbyteLen = 0;
      }
    }
    if (!bVar4) {
      pStuffByte[1] = nStuffbyteLen;
      pStuffByte[3] = i;
    }
    uVar5 = 0;
  }
  return uVar5;
}

