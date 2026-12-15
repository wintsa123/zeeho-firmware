// 功能：功能未能确认；可见对 memcmp、CdxParseSyncsafeInteger 的调用。
// rea decompile_all
// name: __id3RemoveUnsynchronizationV2_4
// address: 0x11700c
// body: available
// range: 0x11700c-0x1173db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


kbool __id3RemoveUnsynchronizationV2_4(void *hself,kbool iTunesHack)

{
  int iVar1;
  cdx_uint32 cVar2;
  kbool kVar3;
  kbool iTunesHack_local;
  void *hself_local;
  size_t dataSize;
  cdx_uint16 prevFlags;
  size_t oldSize;
  ID3 *id3;
  size_t i;
  size_t writeOffset;
  size_t readOffset;
  cdx_uint16 flags;
  size_t offset;
  
  offset = 0;
  if (hself == (void *)0x0) {
    kVar3 = kfalse;
  }
  else {
    oldSize = *(size_t *)((long)hself + 0x10);
    id3 = hself;
    while ((offset + 10 <= id3->mSize &&
           (iVar1 = memcmp(id3->mData + offset,&DAT_001d3ab0,4), iVar1 != 0))) {
      if (iTunesHack == kfalse) {
        kVar3 = CdxParseSyncsafeInteger(id3->mData + offset + 4,&dataSize);
        if (kVar3 == kfalse) {
          return kfalse;
        }
      }
      else {
        cVar2 = U32_AT(id3->mData + offset + 4);
        dataSize = (size_t)cVar2;
      }
      if (id3->mSize < dataSize + offset + 10) {
        return kfalse;
      }
      prevFlags = U16_AT(id3->mData + offset + 8);
      flags = prevFlags;
      if ((prevFlags & 1) != 0) {
        memmove(id3->mData + offset + 10,id3->mData + offset + 0xe,(id3->mSize - offset) - 0xe);
        id3->mSize = id3->mSize - 4;
        dataSize = dataSize - 4;
        flags = flags & 0xfffe;
      }
      if ((flags & 2) != 0) {
        writeOffset = offset + 0xb;
        readOffset = offset + 0xb;
        for (i = 0; i + 1 < dataSize; i = i + 1) {
          if ((id3->mData[readOffset - 1] == 0xff) && (id3->mData[readOffset] == '\0')) {
            readOffset = readOffset + 1;
            id3->mSize = id3->mSize - 1;
            dataSize = dataSize - 1;
          }
          id3->mData[writeOffset] = id3->mData[readOffset];
          writeOffset = writeOffset + 1;
          readOffset = readOffset + 1;
        }
        memmove(id3->mData + writeOffset,id3->mData + readOffset,oldSize - readOffset);
        flags = flags & 0xfffd;
      }
      if ((flags != prevFlags) || (iTunesHack != kfalse)) {
        CdxWriteSyncsafeInteger(id3->mData + offset + 4,dataSize);
        id3->mData[offset + 8] = (cdx_uint8)(flags >> 8);
        id3->mData[offset + 9] = (cdx_uint8)flags;
      }
      offset = dataSize + offset + 10;
    }
    memset(id3->mData + id3->mSize,0,oldSize - id3->mSize);
    kVar3 = ktrue;
  }
  return kVar3;
}

