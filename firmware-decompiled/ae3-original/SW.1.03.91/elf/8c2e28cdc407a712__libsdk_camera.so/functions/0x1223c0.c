// 功能：读取 WordIndex。
// rea decompile_all
// name: getWordIndex
// address: 0x1223c0
// body: available
// range: 0x1223c0-0x122657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getWordIndex(char *data,int len)

{
  int iVar1;
  int len_local;
  char *data_local;
  
  if (len == 1) {
    if (((byte)*data < 0x30) || (0x39 < (byte)*data)) {
      if (((byte)*data < 0x41) || (0x5a < (byte)*data)) {
        if (*data == ' ') {
          iVar1 = 0x13;
        }
        else if (*data == '-') {
          iVar1 = 0x14;
        }
        else if (*data == ':') {
          iVar1 = 0x15;
        }
        else if (*data == '.') {
          iVar1 = 10;
        }
        else if (*data == '/') {
          iVar1 = 0x30;
        }
        else {
          iVar1 = 0x13;
        }
      }
      else {
        iVar1 = (byte)*data - 0x2b;
      }
    }
    else {
      iVar1 = (byte)*data - 0x30;
    }
  }
  else if (len == 2) {
    iVar1 = 0x13;
  }
  else if (len == 3) {
    iVar1 = memcmp(data,&DAT_00150cd0,3);
    if (iVar1 == 0) {
      iVar1 = 10;
    }
    else {
      iVar1 = memcmp(data,&DAT_00150cd8,3);
      if (iVar1 == 0) {
        iVar1 = 0xb;
      }
      else {
        iVar1 = memcmp(data,&DAT_00150ce0,3);
        if (iVar1 == 0) {
          iVar1 = 0xc;
        }
        else {
          iVar1 = memcmp(data,&DAT_00150ce8,3);
          if (iVar1 == 0) {
            iVar1 = 0xd;
          }
          else {
            iVar1 = memcmp(data,&DAT_00150cf0,3);
            if (iVar1 == 0) {
              iVar1 = 0xe;
            }
            else {
              iVar1 = memcmp(data,&DAT_00150cf8,3);
              if (iVar1 == 0) {
                iVar1 = 0xf;
              }
              else {
                iVar1 = memcmp(data,&DAT_00150d00,3);
                if (iVar1 == 0) {
                  iVar1 = 0x10;
                }
                else {
                  iVar1 = memcmp(data,&DAT_00150d08,3);
                  if (iVar1 == 0) {
                    iVar1 = 0x11;
                  }
                  else {
                    iVar1 = memcmp(data,&DAT_00150d10,3);
                    if (iVar1 == 0) {
                      iVar1 = 0x12;
                    }
                    else {
                      iVar1 = 0x13;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = 0x13;
  }
  return iVar1;
}

