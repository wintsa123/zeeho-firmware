// 功能：功能未能确认；可见对 memcmp、CdxParseSyncsafeInteger 的调用。
// rea decompile_all
// name: __id3ParseV2
// address: 0x1174dc
// body: available
// range: 0x1174dc-0x117b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

kbool __id3ParseV2(void *hself)

{
  cdx_uint16 cVar1;
  int iVar2;
  kbool kVar3;
  cdx_uint32 cVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  void *hself_local;
  size_t ext_size;
  size_t size;
  id3_header header;
  size_t paddingSize;
  cdx_uint16 extendedFlags;
  size_t extendedHeaderSize;
  void *copy;
  ID3 *id3;
  kbool success;
  
  if (hself == (void *)0x0) {
    kVar3 = kfalse;
  }
  else {
    lVar5 = (**(code **)((long)hself + 0x98))(hself,&header,10);
    if (lVar5 == 10) {
      iVar2 = memcmp(&header,&DAT_001d3ce0,3);
      if (iVar2 == 0) {
        if ((header.version_major == 0xff) || (header.version_minor == 0xff)) {
          kVar3 = kfalse;
        }
        else {
          if (header.version_major == '\x02') {
            if ((header.flags & 0x3f) != 0) {
              return kfalse;
            }
            if ((header.flags & 0x40) != 0) {
              return kfalse;
            }
          }
          else if (header.version_major == '\x03') {
            if (((header.flags & 0x1f) != 0) && (header.flags != '\x0f')) {
              return kfalse;
            }
          }
          else {
            if (header.version_major != '\x04') {
              return kfalse;
            }
            if ((header.flags & 0xf) != 0) {
              return kfalse;
            }
          }
          kVar3 = CdxParseSyncsafeInteger(header.enc_size,&size);
          if (kVar3 == kfalse) {
            kVar3 = kfalse;
          }
          else if (size < 0x10000001) {
            pvVar6 = malloc(size);
            *(void **)((long)hself + 8) = pvVar6;
            if (*(long *)((long)hself + 8) == 0) {
              kVar3 = kfalse;
            }
            else {
              *(size_t *)((long)hself + 0x10) = size;
              *(long *)((long)hself + 0x28) = *(long *)((long)hself + 0x10) + 10;
              lVar5 = (**(code **)((long)hself + 0x98))
                                (hself,*(undefined8 *)((long)hself + 8),
                                 *(undefined8 *)((long)hself + 0x10));
              if (lVar5 == *(long *)((long)hself + 0x10)) {
                if (header.version_major == '\x04') {
                  pvVar6 = malloc(size);
                  memcpy(pvVar6,*(void **)((long)hself + 8),size);
                  success = (**(code **)((long)hself + 0x68))(hself,0);
                  if (success == kfalse) {
                    memcpy(*(void **)((long)hself + 8),pvVar6,size);
                    *(size_t *)((long)hself + 0x10) = size;
                    success = (**(code **)((long)hself + 0x68))(hself,1);
                    if ((success != kfalse) && (_GLOBAL_LOG_LEVEL < 3)) {
                      printf("%s: %s <%s:%u>: Had to apply the iTunes hack to parse this ID3 tag\n",
                             _pthread_join,"awplayer","__id3ParseV2",800);
                    }
                  }
                  free(pvVar6);
                  if (success == kfalse) {
                    free(*(void **)((long)hself + 8));
                    *(undefined8 *)((long)hself + 8) = 0;
                    return kfalse;
                  }
                }
                else if ((char)header.flags < '\0') {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: removing unsynchronization\n",_pthread_join,"awplayer",
                           "__id3ParseV2",0x32d);
                  }
                  (**(code **)((long)hself + 0x60))(hself);
                }
                *(undefined8 *)((long)hself + 0x18) = 0;
                if ((header.version_major == '\x03') && ((header.flags & 0x40) != 0)) {
                  if (*(ulong *)((long)hself + 0x10) < 4) {
                    free(*(void **)((long)hself + 8));
                    *(undefined8 *)((long)hself + 8) = 0;
                    return kfalse;
                  }
                  cVar4 = U32_AT(*(cdx_uint8 **)((long)hself + 8));
                  uVar7 = (ulong)(cVar4 + 4);
                  if (*(ulong *)((long)hself + 0x10) < uVar7) {
                    free(*(void **)((long)hself + 8));
                    *(undefined8 *)((long)hself + 8) = 0;
                    return kfalse;
                  }
                  *(ulong *)((long)hself + 0x18) = uVar7;
                  if (5 < uVar7) {
                    cVar1 = U16_AT((cdx_uint8 *)(*(long *)((long)hself + 8) + 4));
                    if (9 < uVar7) {
                      cVar4 = U32_AT((cdx_uint8 *)(*(long *)((long)hself + 8) + 6));
                      if (*(ulong *)((long)hself + 0x10) <
                          *(long *)((long)hself + 0x18) + (ulong)cVar4) {
                        free(*(void **)((long)hself + 8));
                        *(undefined8 *)((long)hself + 8) = 0;
                        return kfalse;
                      }
                      *(ulong *)((long)hself + 0x10) = *(long *)((long)hself + 0x10) - (ulong)cVar4;
                    }
                    if (((short)cVar1 < 0) && (_GLOBAL_LOG_LEVEL < 3)) {
                      printf("%s: %s <%s:%u>: have crc\n",_pthread_join,"awplayer","__id3ParseV2",
                             0x359);
                    }
                  }
                }
                else if ((header.version_major == '\x04') && ((header.flags & 0x40) != 0)) {
                  if (*(ulong *)((long)hself + 0x10) < 4) {
                    free(*(void **)((long)hself + 8));
                    *(undefined8 *)((long)hself + 8) = 0;
                    return kfalse;
                  }
                  kVar3 = CdxParseSyncsafeInteger(*(cdx_uint8 **)((long)hself + 8),&ext_size);
                  if (kVar3 == kfalse) {
                    free(*(void **)((long)hself + 8));
                    *(undefined8 *)((long)hself + 8) = 0;
                    return kfalse;
                  }
                  if ((ext_size < 6) || (*(ulong *)((long)hself + 0x10) < ext_size)) {
                    free(*(void **)((long)hself + 8));
                    *(undefined8 *)((long)hself + 8) = 0;
                    return kfalse;
                  }
                  *(size_t *)((long)hself + 0x18) = ext_size;
                }
                if (header.version_major == '\x02') {
                  *(undefined4 *)((long)hself + 0x20) = 3;
                }
                else if (header.version_major == '\x03') {
                  *(undefined4 *)((long)hself + 0x20) = 4;
                }
                else {
                  *(undefined4 *)((long)hself + 0x20) = 5;
                }
                kVar3 = ktrue;
              }
              else {
                free(*(void **)((long)hself + 8));
                *(undefined8 *)((long)hself + 8) = 0;
                kVar3 = kfalse;
              }
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mskipping huge ID3 metadata of size %zu\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","__id3ParseV2",0x300,size);
            }
            kVar3 = kfalse;
          }
        }
      }
      else {
        kVar3 = kfalse;
      }
    }
    else {
      kVar3 = kfalse;
    }
  }
  return kVar3;
}

