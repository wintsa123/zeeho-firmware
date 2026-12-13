// 功能：读取 DCsizeLum。
// rea decompile_all
// name: getDCsizeLum
// address: 0x111978
// body: available
// range: 0x111978-0x111b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 getDCsizeLum(Mp4Stream *_ld)

{
  int iVar1;
  s32 sVar2;
  Mp4Stream *_ld_local;
  s32 code;
  Mp4Stream *ld;
  
  iVar1 = Mp4Showbits(_ld,0xb);
  if (iVar1 == 1) {
    Mp4Flushbits(_ld,0xb);
    sVar2 = 0xc;
  }
  else {
    iVar1 = Mp4Showbits(_ld,10);
    if (iVar1 == 1) {
      Mp4Flushbits(_ld,10);
      sVar2 = 0xb;
    }
    else {
      iVar1 = Mp4Showbits(_ld,9);
      if (iVar1 == 1) {
        Mp4Flushbits(_ld,9);
        sVar2 = 10;
      }
      else {
        iVar1 = Mp4Showbits(_ld,8);
        if (iVar1 == 1) {
          Mp4Flushbits(_ld,8);
          sVar2 = 9;
        }
        else {
          iVar1 = Mp4Showbits(_ld,7);
          if (iVar1 == 1) {
            Mp4Flushbits(_ld,7);
            sVar2 = 8;
          }
          else {
            iVar1 = Mp4Showbits(_ld,6);
            if (iVar1 == 1) {
              Mp4Flushbits(_ld,6);
              sVar2 = 7;
            }
            else {
              iVar1 = Mp4Showbits(_ld,5);
              if (iVar1 == 1) {
                Mp4Flushbits(_ld,5);
                sVar2 = 6;
              }
              else {
                iVar1 = Mp4Showbits(_ld,4);
                if (iVar1 == 1) {
                  Mp4Flushbits(_ld,4);
                  sVar2 = 5;
                }
                else {
                  iVar1 = Mp4Showbits(_ld,3);
                  if (iVar1 == 1) {
                    Mp4Flushbits(_ld,3);
                    sVar2 = 4;
                  }
                  else if (iVar1 == 2) {
                    Mp4Flushbits(_ld,3);
                    sVar2 = 3;
                  }
                  else if (iVar1 == 3) {
                    Mp4Flushbits(_ld,3);
                    sVar2 = 0;
                  }
                  else {
                    iVar1 = Mp4Showbits(_ld,2);
                    if (iVar1 == 2) {
                      Mp4Flushbits(_ld,2);
                      sVar2 = 2;
                    }
                    else if (iVar1 == 3) {
                      Mp4Flushbits(_ld,2);
                      sVar2 = 1;
                    }
                    else {
                      sVar2 = 0;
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
  return sVar2;
}

