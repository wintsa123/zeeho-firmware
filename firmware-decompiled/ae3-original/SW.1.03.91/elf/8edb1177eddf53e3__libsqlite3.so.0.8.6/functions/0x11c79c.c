// 功能：功能未能确认；可见对 sqlite3_strnicmp 的调用。
// rea decompile_all
// name: sqlite3_complete
// address: 0x11c79c
// body: available
// range: 0x11c79c-0x11ca73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool sqlite3_complete(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  char *pcVar6;
  ulong uVar7;
  uint uVar8;
  
  uVar8 = 0;
  do {
    bVar1 = *param_1;
    if (bVar1 == 0) {
LAB_0011c8d4:
      return uVar8 == 1;
    }
    uVar2 = (uint)bVar1;
    if (bVar1 == 0x22) goto LAB_0011c988;
    if (bVar1 < 0x23) {
      if (uVar2 < 0xe) {
        if ((uVar2 < 0xc) && (1 < uVar2 - 9)) {
LAB_0011c7f8:
          if (((&DAT_001aa320)[(int)uVar2] & 0x46) == 0) goto LAB_0011c97c;
          uVar7 = 1;
          while (((&DAT_001aa320)[param_1[uVar7]] & 0x46) != 0) {
            uVar7 = uVar7 + 1;
          }
          uVar2 = uVar2 - 0x43 & 0xff;
          if (0x31 < uVar2) goto LAB_0011c87c;
          uVar4 = 1L << ((ulong)uVar2 & 0x3f);
          iVar3 = (int)uVar7;
          if ((uVar4 & 0x400000004) == 0) {
            if ((uVar4 & 0x2000000020000) == 0) {
              if ((((uVar4 & 0x100000001) == 0) || (iVar3 != 6)) ||
                 (iVar3 = sqlite3_strnicmp(param_1,"create",uVar7 & 0xffffffff), iVar3 != 0))
              goto LAB_0011c87c;
              iVar3 = 4;
            }
            else if (iVar3 == 7) {
              iVar3 = sqlite3_strnicmp(param_1,"trigger",uVar7 & 0xffffffff);
              if (iVar3 != 0) goto LAB_0011c87c;
              iVar3 = 6;
            }
            else {
              if (iVar3 == 4) {
                pcVar6 = "temp";
              }
              else {
                if (iVar3 != 9) goto LAB_0011c87c;
                pcVar6 = "temporary";
              }
              iVar3 = sqlite3_strnicmp(param_1,pcVar6,uVar7 & 0xffffffff);
              if (iVar3 != 0) goto LAB_0011c87c;
              iVar3 = 5;
            }
          }
          else if (iVar3 == 3) {
            iVar3 = sqlite3_strnicmp(param_1,&DAT_001b12b3,uVar7 & 0xffffffff);
            if (iVar3 == 0) {
              iVar3 = 7;
            }
            else {
LAB_0011c87c:
              iVar3 = 2;
            }
          }
          else {
            if ((iVar3 != 7) ||
               (iVar3 = sqlite3_strnicmp(param_1,"explain",uVar7 & 0xffffffff), iVar3 != 0))
            goto LAB_0011c87c;
            iVar3 = 3;
          }
          param_1 = param_1 + (uVar7 - 1);
          goto LAB_0011c90c;
        }
      }
      else if (uVar2 != 0x20) goto LAB_0011c7f8;
LAB_0011c894:
      iVar3 = 1;
    }
    else {
      if (bVar1 == 0x2f) {
        if (param_1[1] == 0x2a) {
          pbVar5 = param_1 + 2;
          while( true ) {
            if (*pbVar5 == 0) {
              return false;
            }
            param_1 = pbVar5 + 1;
            if ((*pbVar5 == 0x2a) && (pbVar5[1] == 0x2f)) break;
            pbVar5 = param_1;
          }
          goto LAB_0011c894;
        }
      }
      else if (bVar1 < 0x30) {
        if (uVar2 == 0x27) {
LAB_0011c988:
          do {
            param_1 = param_1 + 1;
            if (*param_1 == 0) {
              return false;
            }
          } while (*param_1 != uVar2);
        }
        else {
          if (uVar2 != 0x2d) goto LAB_0011c7f8;
          if (param_1[1] == 0x2d) {
            for (; bVar1 = *param_1, bVar1 != 0 && bVar1 != 10; param_1 = param_1 + 1) {
            }
            if (bVar1 != 0) goto LAB_0011c894;
            goto LAB_0011c8d4;
          }
        }
      }
      else {
        if (bVar1 != 0x5b) {
          if (uVar2 == 0x60) goto LAB_0011c988;
          if (uVar2 != 0x3b) goto LAB_0011c7f8;
          iVar3 = 0;
          goto LAB_0011c90c;
        }
        do {
          param_1 = param_1 + 1;
          bVar1 = *param_1;
        } while (bVar1 != 0x5d && bVar1 != 0);
        if (bVar1 == 0) {
          return false;
        }
      }
LAB_0011c97c:
      iVar3 = 2;
    }
LAB_0011c90c:
    param_1 = param_1 + 1;
    uVar8 = (uint)(byte)(&UNK_001aac60)[(long)iVar3 + (long)(int)uVar8 * 8];
  } while( true );
}

