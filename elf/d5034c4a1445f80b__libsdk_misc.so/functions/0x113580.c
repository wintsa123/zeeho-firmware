// 功能：功能未能确认；可见对 sprintf、makehexdigit 的调用。
// rea decompile_all
// name: android::printHexData
// address: 0x113580
// body: available
// range: 0x113580-0x113cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::printHexData
               (int32_t indent,void *buf,size_t length,size_t bytesPerLine,
               int32_t singleLineBytesCutoff,size_t alignment,bool cStyle,debugPrintFunc func,
               void *cookie)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  byte bVar5;
  long lVar6;
  debugPrintFunc func_local;
  bool cStyle_local;
  size_t alignment_local;
  size_t bytesPerLine_local;
  size_t length_local;
  void *buf_local;
  int32_t singleLineBytesCutoff_local;
  int32_t indent_local;
  char buf_1 [64];
  char buffer [256];
  uchar val_2;
  uchar val;
  uchar val_1;
  ssize_t dir;
  size_t startIndex;
  bool oneLine;
  size_t word;
  size_t index;
  char *c;
  long remain;
  bool newLine;
  uchar *pos;
  size_t offset;
  
  alignment_local = alignment;
  if (alignment == 0) {
    if (bytesPerLine < 0x10) {
      if (bytesPerLine < 8) {
        alignment_local = 1;
      }
      else {
        alignment_local = 2;
      }
    }
    else {
      alignment_local = 4;
    }
  }
  func_local = func;
  if (func == (debugPrintFunc)0x0) {
    func_local = defaultPrintFunc;
  }
  if (buf == (void *)0x0) {
    if (singleLineBytesCutoff < 0) {
      (*func_local)(cookie,"\n");
    }
    (*func_local)(cookie,"(NULL)");
  }
  else if (length == 0) {
    if (singleLineBytesCutoff < 0) {
      (*func_local)(cookie,"\n");
    }
    (*func_local)(cookie,"(empty)");
  }
  else if ((int)length < 0) {
    if (singleLineBytesCutoff < 0) {
      (*func_local)(cookie,"\n");
    }
    sprintf(buf_1,"(bad length: %zu)",length);
    (*func_local)(cookie,buf_1);
  }
  else {
    bytesPerLine_local = bytesPerLine;
    if (0x3c < bytesPerLine) {
      bytesPerLine_local = 0x3c;
    }
    bVar1 = singleLineBytesCutoff < (int)length;
    bVar2 = false;
    if (cStyle) {
      indent_local = indent + 1;
      (*func_local)(cookie,"{\n");
      bVar2 = true;
    }
    else {
      indent_local = indent;
      if (bVar1) {
        (*func_local)(cookie,"\n");
        bVar2 = true;
      }
    }
    offset = 0;
    length_local = length;
    pos = buf;
    while( true ) {
      remain = length_local;
      c = buffer;
      if ((bVar1) && (!cStyle)) {
        sprintf(c,"0x%08x: ",(uint)offset);
        c = buffer + 0xc;
      }
      for (word = 0; word < bytesPerLine_local; word = word + index) {
        for (index = 0;
            (index < alignment_local || ((alignment_local == 0 && (index < bytesPerLine_local))));
            index = index + 1) {
          if (cStyle) {
            if (0 < remain) {
              if ((index == 0) && (word != 0)) {
                pcVar4 = c + 1;
                *c = ',';
                c = c + 2;
                *pcVar4 = ' ';
              }
              if (index == 0) {
                pcVar4 = c + 1;
                *c = '0';
                c = c + 2;
                *pcVar4 = 'x';
              }
              bVar5 = pos[index + word];
              pcVar4 = c + 1;
              cVar3 = makehexdigit((int)(uint)bVar5 >> 4);
              *c = cVar3;
              c = c + 2;
              cVar3 = makehexdigit((uint)bVar5);
              *pcVar4 = cVar3;
              remain = remain + -1;
            }
          }
          else {
            if (((index == 0) && (word != 0)) && (alignment_local != 0)) {
              *c = ' ';
              c = c + 1;
            }
            lVar6 = remain + -1;
            if (remain < 1) {
              remain = lVar6;
              if (bVar1) {
                pcVar4 = c + 1;
                *c = ' ';
                c = c + 2;
                *pcVar4 = ' ';
              }
            }
            else {
              bVar5 = pos[index + word];
              pcVar4 = c + 1;
              cVar3 = makehexdigit((int)(uint)bVar5 >> 4);
              *c = cVar3;
              c = c + 2;
              cVar3 = makehexdigit((uint)bVar5);
              *pcVar4 = cVar3;
              remain = lVar6;
            }
          }
        }
      }
      if (cStyle) {
        if (0 < remain) {
          *c = ',';
          c = c + 1;
        }
        *c = '\n';
        pcVar4 = c + 1;
      }
      else {
        remain = length_local;
        pcVar4 = c + 1;
        *c = ' ';
        c = c + 2;
        *pcVar4 = '\'';
        for (index = 0; index < bytesPerLine_local; index = index + 1) {
          if (remain < 1) {
            if (bVar1) {
              *c = ' ';
              c = c + 1;
            }
          }
          else {
            bVar5 = pos[index];
            if ((bVar5 < 0x20) || (0x7e < bVar5)) {
              bVar5 = 0x2e;
            }
            *c = bVar5;
            c = c + 1;
          }
          remain = remain + -1;
        }
        *c = '\'';
        pcVar4 = c + 1;
        if (bytesPerLine_local < length_local) {
          c[1] = '\n';
          pcVar4 = c + 2;
        }
      }
      c = pcVar4;
      if ((bVar2) && (indent_local != 0)) {
        pcVar4 = stringForIndent(indent_local);
        (*func_local)(cookie,pcVar4);
      }
      *c = '\0';
      (*func_local)(cookie,buffer);
      bVar2 = true;
      if (length_local <= bytesPerLine_local) break;
      length_local = length_local - bytesPerLine_local;
      offset = offset + bytesPerLine_local;
      pos = pos + bytesPerLine_local;
    }
    if (cStyle) {
      if (0 < indent_local) {
        pcVar4 = stringForIndent(indent_local + -1);
        (*func_local)(cookie,pcVar4);
      }
      (*func_local)(cookie,"};");
    }
  }
  return;
}

