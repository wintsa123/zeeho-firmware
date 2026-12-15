// 功能：功能未能确认；可见对 GenerateIterator、strlen 的调用。
// rea decompile_all
// name: __id3GetAlbumArt
// address: 0x117ca4
// body: available
// range: 0x117ca4-0x117fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * __id3GetAlbumArt(void *hself,size_t *length,StringCtn *mime)

{
  kbool kVar1;
  int iVar2;
  cdx_uint8 *pcVar3;
  char *id;
  size_t sVar4;
  size_t sVar5;
  _func_kbool_void_ptr_char_ptr_size_t *p_Var6;
  StringCtn *mime_local;
  size_t *length_local;
  void *hself_local;
  size_t size;
  Iterator *it;
  size_t mimeLen;
  size_t descLen;
  cdx_uint8 picType;
  cdx_uint8 encoding;
  size_t descLen_1;
  cdx_uint8 encoding_1;
  cdx_uint8 *data;
  ID3 *id3;
  
  it = (Iterator *)0x0;
  if (hself == (void *)0x0) {
    pcVar3 = (cdx_uint8 *)0x0;
  }
  else {
    *length = 0;
    id3 = hself;
    (*mime->setTo8)(mime,"",1);
    if ((id3->mVersion == ID3_V2_3) || (id3->mVersion == ID3_V2_4)) {
      id = "APIC";
    }
    else {
      id = "PIC";
    }
    it = GenerateIterator(id3,id);
    kVar1 = (*it->done)(it);
    if (kVar1 == kfalse) {
      data = (*it->getData)(it,&size);
      if ((id3->mVersion == ID3_V2_3) || (id3->mVersion == ID3_V2_4)) {
        encoding = *data;
        picType = '\0';
        descLen = 0;
        mimeLen = 0;
        p_Var6 = mime->setTo8;
        pcVar3 = data + 1;
        sVar4 = strlen((char *)(data + 1));
        (*p_Var6)(mime,(char *)pcVar3,sVar4);
        sVar4 = strlen((char *)(data + 1));
        mimeLen = sVar4 + 1;
        picType = data[sVar4 + 2];
        sVar5 = CdxStringSize(data + sVar4 + 3,encoding);
        *length = ((size - mimeLen) - sVar5) - 2;
        pcVar3 = data + mimeLen + sVar5 + 2;
      }
      else {
        encoding_1 = *data;
        descLen_1 = 0;
        iVar2 = memcmp(data + 1,&DAT_001d3de0,3);
        if (iVar2 == 0) {
          (*mime->setTo8)(mime,"image/png",10);
        }
        else {
          iVar2 = memcmp(data + 1,&DAT_001d3df8,3);
          if (iVar2 == 0) {
            (*mime->setTo8)(mime,"image/jpeg",0xb);
          }
          else {
            iVar2 = memcmp(data + 1,&DAT_001d3e10,3);
            if (iVar2 != 0) {
              return (void *)0x0;
            }
            (*mime->setTo8)(mime,"text/plain",0xb);
          }
        }
        sVar5 = CdxStringSize(data + 5,encoding_1);
        *length = (size - sVar5) - 5;
        pcVar3 = data + sVar5 + 5;
      }
    }
    else {
      EraseIterator(&it);
      pcVar3 = (cdx_uint8 *)0x0;
    }
  }
  return pcVar3;
}

