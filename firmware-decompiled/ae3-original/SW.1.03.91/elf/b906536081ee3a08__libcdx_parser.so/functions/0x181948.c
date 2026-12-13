// 功能：功能未能确认；可见对 memcpy、asc2byte 的调用。
// rea decompile_all
// name: e843419@0028_000001c7_3898
// address: 0x181948
// body: available
// range: 0x181948-0x18194f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 e843419_0028_000001c7_3898(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long unaff_x29;
  
  uVar4 = *param_1;
  do {
    if (uVar4 < 3) {
      printf("%s: %s <%s:%u>: ***************************************\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b7);
    }
    if (*(int *)(*(long *)(unaff_x29 + 0x38) + ((long)*(int *)(unaff_x29 + 0x5c) + 0x1a4) * 4 + 4)
        == 0x100) {
      *(undefined8 *)(unaff_x29 + 0x50) =
           *(undefined8 *)
            (*(long *)(*(long *)(unaff_x29 + 0x38) + ((long)*(int *)(unaff_x29 + 0x34) + 4) * 8 + 8)
            + 0x10);
      *(undefined4 *)(unaff_x29 + 0x4c) =
           *(undefined4 *)
            (*(long *)(*(long *)(unaff_x29 + 0x38) + ((long)*(int *)(unaff_x29 + 0x34) + 4) * 8 + 8)
            + 0x18);
      *(undefined4 *)
       (*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1408) = 1;
      *(undefined4 *)
       (*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x140c) = 0x10;
      while (0x86 < *(int *)(unaff_x29 + 0x4c)) {
        if (((((**(char **)(unaff_x29 + 0x50) == 'p') &&
              (*(char *)(*(long *)(unaff_x29 + 0x50) + 1) == 'a')) &&
             (*(char *)(*(long *)(unaff_x29 + 0x50) + 2) == 'l')) &&
            ((*(char *)(*(long *)(unaff_x29 + 0x50) + 3) == 'e' &&
             (*(char *)(*(long *)(unaff_x29 + 0x50) + 4) == 't')))) &&
           ((*(char *)(*(long *)(unaff_x29 + 0x50) + 5) == 't' &&
            ((*(char *)(*(long *)(unaff_x29 + 0x50) + 6) == 'e' &&
             (*(char *)(*(long *)(unaff_x29 + 0x50) + 7) == ':')))))) {
          *(long *)(unaff_x29 + 0x50) = *(long *)(unaff_x29 + 0x50) + 9;
          *(undefined4 *)(unaff_x29 + 0x58) = 0;
          goto LAB_00181260;
        }
        *(long *)(unaff_x29 + 0x50) = *(long *)(unaff_x29 + 0x50) + 1;
        *(int *)(unaff_x29 + 0x4c) = *(int *)(unaff_x29 + 0x4c) + -1;
      }
    }
LAB_0018129c:
    *(int *)(unaff_x29 + 0x5c) = *(int *)(unaff_x29 + 0x5c) + 1;
    if (*(int *)(*(long *)(unaff_x29 + 0x20) + 0x3c) <= *(int *)(unaff_x29 + 0x5c)) {
      *(undefined4 *)(*(long *)(unaff_x29 + 0x40) + 0x78) = 1;
      return 0;
    }
    *(uint *)(unaff_x29 + 0x34) =
         (uint)*(byte *)(*(long *)(unaff_x29 + 0x38) + (long)*(int *)(unaff_x29 + 0x5c) + 0x654);
    *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1390)
         = *(undefined4 *)(unaff_x29 + 0x5c);
    *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x13fc)
         = *(undefined4 *)(*(long *)(unaff_x29 + 0x40) + 0xa8c);
    *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1400)
         = *(undefined4 *)(*(long *)(unaff_x29 + 0x40) + 0xa90);
    *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1404)
         = *(undefined4 *)(*(long *)(unaff_x29 + 0x40) + 0xa94);
    *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x13f8)
         = *(undefined4 *)
            (*(long *)(unaff_x29 + 0x38) + ((long)*(int *)(unaff_x29 + 0x5c) + 0x1e4) * 4 + 4);
    *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x13f4)
         = *(undefined4 *)
            (*(long *)(unaff_x29 + 0x38) + ((long)*(int *)(unaff_x29 + 0x5c) + 0x1a4) * 4 + 4);
    memcpy((void *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1394)
           ,(void *)(*(long *)(unaff_x29 + 0x38) + (long)*(int *)(unaff_x29 + 0x5c) * 0x40 + 0x8d4),
           0x40);
    *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1490)
         = *(undefined4 *)
            (*(long *)(*(long *)(unaff_x29 + 0x38) + ((long)*(int *)(unaff_x29 + 0x34) + 4) * 8 + 8)
            + 0x18);
    *(undefined8 *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1498)
         = *(undefined8 *)
            (*(long *)(*(long *)(unaff_x29 + 0x38) + ((long)*(int *)(unaff_x29 + 0x34) + 4) * 8 + 8)
            + 0x10);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***********subtitle %d****************\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3af,(ulong)*(uint *)(unaff_x29 + 0x5c));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****streamindex:   %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b0,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110
                             + 0x1390));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****width:         %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b1,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110
                             + 0x13fc));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****height:        %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b2,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110
                             + 0x1400));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****TextFormat:    %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b3,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110
                             + 0x13f8));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****eCodecFormat:  %x\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b4,
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110
                             + 0x13f4));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****Language:      %s\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b5,
             *(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x110 + 0x1394);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ****extradataSize: %d\n",_pthread_join,"awplayer",
             "__CdxMkvParserGetMediaInfo",0x3b6,
             (ulong)*(uint *)(*(long *)(*(long *)(unaff_x29 + 0x38) +
                                        ((long)*(int *)(unaff_x29 + 0x34) + 4) * 8 + 8) + 0x18));
    }
    uVar4 = _GLOBAL_LOG_LEVEL;
  } while( true );
LAB_00181260:
  if (0x1f < *(int *)(unaff_x29 + 0x58)) goto LAB_0018129c;
  bVar1 = asc2byte(**(cdx_uint8 **)(unaff_x29 + 0x50),
                   *(cdx_uint8 *)(*(long *)(unaff_x29 + 0x50) + 1));
  bVar2 = asc2byte(*(cdx_uint8 *)(*(long *)(unaff_x29 + 0x50) + 2),
                   *(cdx_uint8 *)(*(long *)(unaff_x29 + 0x50) + 3));
  bVar3 = asc2byte(*(cdx_uint8 *)(*(long *)(unaff_x29 + 0x50) + 4),
                   *(cdx_uint8 *)(*(long *)(unaff_x29 + 0x50) + 5));
  *(uint *)(*(long *)(unaff_x29 + 0x20) +
            ((long)*(int *)(unaff_x29 + 0x5c) * 0x44 + (long)*(int *)(unaff_x29 + 0x58) + 0x500) * 4
           + 0x10) = (uint)bVar1 * 0x10000 + (uint)bVar2 * 0x100 + (uint)bVar3;
  if (*(char *)(*(long *)(unaff_x29 + 0x50) + 6) != ',') goto LAB_0018129c;
  *(long *)(unaff_x29 + 0x50) = *(long *)(unaff_x29 + 0x50) + 8;
  *(int *)(unaff_x29 + 0x58) = *(int *)(unaff_x29 + 0x58) + 1;
  goto LAB_00181260;
}

