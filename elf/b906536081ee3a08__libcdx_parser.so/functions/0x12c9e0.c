// 功能：功能未能确认；可见对 strncmp、MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseUdta
// address: 0x12c9e0
// body: available
// range: 0x12c9e0-0x12d03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseUdta(MOVContext *c,MOV_atom_t a)

{
  uint uVar1;
  uint uVar2;
  MOV_atom_t MVar3;
  bool bVar4;
  int iVar5;
  cdx_uint32 cVar6;
  cdx_uint32 cVar7;
  cdx_uint8 *pcVar8;
  float fVar9;
  MOV_atom_t a_local;
  MOVContext *c_local;
  uint framerate_val;
  uint data_type;
  uint data_offset;
  int length;
  int err;
  uint total_size;
  uint8_t *buffer;
  int i;
  int android_capture_fps_flag;
  uint next;
  uint offset;
  
  offset = a.offset;
  a_local.size = a.size;
  pcVar8 = c->moov_buffer;
  uVar2 = (offset + a_local.size) - 8;
  bVar4 = false;
  for (i = 0; i < 5; i = i + 1) {
    iVar5 = strncmp((char *)(c->extend_android_mdta + i),"com.android.capture.fps",0x17);
    if (iVar5 == 0) {
      bVar4 = true;
      offset = offset + 8;
      break;
    }
  }
  do {
    if (uVar2 <= offset) {
      return 0;
    }
    cVar6 = MoovGetBe32(pcVar8 + offset);
    cVar7 = MoovGetLe32(pcVar8 + (offset + 4));
    uVar1 = offset + 8;
    next = cVar6 - 8;
    if (uVar2 < next) {
      return 0;
    }
    if (cVar7 == 0x65726e67) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ---- gnre, care\n",_pthread_join,"awplayer","_MovParseUdta",0xa4d);
      }
      movParseGnre(pcVar8 + uVar1,c->genre,0x20);
    }
    else if (cVar7 < 0x65726e68) {
      if (cVar7 == 0x61746164) {
        cVar7 = MoovGetBe32(pcVar8 + uVar1);
        if ((cVar7 == 0x17) && (bVar4)) {
          cVar6 = MoovGetBe32(pcVar8 + (offset + 0x10));
          if (cVar6 != 0) {
            fVar9 = uintToFloat(cVar6);
            c->android_capture_fps = fVar9;
          }
        }
        else {
          next = cVar6;
        }
      }
      else if (cVar7 < 0x61746165) {
        if (cVar7 == 0x54524161) {
          iVar5 = cVar6 - 0xd;
          movParseUdtaString2(pcVar8 + uVar1,c->albumArtistic,0x20);
          if (0x1f < iVar5) {
            iVar5 = 0x1f;
          }
          c->albumArtistic[iVar5] = '\0';
        }
        else if (cVar7 == 0x545241a9) {
LAB_0012ccf0:
          iVar5 = cVar6 - 0xd;
          movParseUdtaString2(pcVar8 + uVar1,c->artist,0x20);
          if (0x1f < iVar5) {
            iVar5 = 0x1f;
          }
          c->artist[iVar5] = '\0';
        }
      }
      else if (cVar7 == 0x6174656d) {
        MVar3.size = cVar6;
        MVar3.type = 0x6174656d;
        MVar3.offset = uVar1;
        (*s_mov_moov_parser[7].movParserFunc)(c,MVar3);
      }
      else if (cVar7 == 0x626c61a9) {
        iVar5 = cVar6 - 0xd;
        movParseUdtaString2(pcVar8 + uVar1,c->album,0x20);
        if (0x1f < iVar5) {
          iVar5 = 0x1f;
        }
        c->album[iVar5] = '\0';
      }
    }
    else if (cVar7 == 0x747277a9) {
      iVar5 = cVar6 - 0xd;
      movParseUdtaString2(pcVar8 + uVar1,c->writer,0x20);
      if (0x1f < iVar5) {
        iVar5 = 0x1f;
      }
      c->writer[iVar5] = '\0';
    }
    else if (cVar7 < 0x747277aa) {
      if (cVar7 == 0x6d616ea9) {
        iVar5 = cVar6 - 0xd;
        movParseUdtaString2(pcVar8 + uVar1,c->title,0x20);
        if (0x1f < iVar5) {
          iVar5 = 0x1f;
        }
        c->title[iVar5] = '\0';
      }
      else if (cVar7 == 0x6e6567a9) {
        iVar5 = cVar6 - 0xd;
        movParseUdtaString2(pcVar8 + uVar1,c->genre,0x20);
        if (0x1f < iVar5) {
          iVar5 = 0x1f;
        }
        c->genre[iVar5] = '\0';
      }
    }
    else if (cVar7 == 0x796164a9) {
      iVar5 = cVar6 - 0xd;
      movParseUdtaString2(pcVar8 + uVar1,c->date,0x20);
      if (0x1f < iVar5) {
        iVar5 = 0x1f;
      }
      c->date[iVar5] = '\0';
    }
    else if (cVar7 == 0x7a7978a9) {
      iVar5 = cVar6 - 0xc;
      movParseUdtaString2(pcVar8 + uVar1,c->location,0x20);
      if (0x1f < iVar5) {
        iVar5 = 0x1f;
      }
      c->location[iVar5] = '\0';
    }
    else if (cVar7 == 0x747561a9) goto LAB_0012ccf0;
    offset = uVar1 + next;
  } while( true );
}

