// 功能：功能未能确认；可见对 __ctype_b_loc、putchar 的调用。
// rea decompile_all
// name: FUN_00415f1c
// address: 0x415f1c
// body: available
// range: 0x415f1c-0x4161db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415f88 to 0x404870 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4160e8 to 0x4052b0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00415f1c(char *param_1,long param_2,ulong param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  ushort **ppuVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  
  FUN_00415d8c();
  if (DAT_0051d048 == (FILE *)0x0) {
    if (param_4 == 0) {
      pcVar5 = "%s - hexdump_ascii(len=%lu): [REMOVED]\n";
    }
    else {
      if (param_2 != 0) {
        iVar2 = printf("%s - hexdump_ascii(len=%lu):\n",param_1,param_3);
        for (; param_3 != 0; param_3 = param_3 - uVar7) {
          uVar7 = 0;
          uVar6 = param_3;
          if (0x10 < param_3) {
            uVar6 = 0x10;
          }
          printf("    ");
          do {
            pbVar1 = (byte *)(param_2 + uVar7);
            uVar7 = uVar7 + 1;
            printf(" %02x",(uint)*pbVar1);
          } while (uVar6 != uVar7);
          for (uVar6 = uVar7; uVar6 != 0x10; uVar6 = uVar6 + 1) {
            printf("   ");
          }
          printf("   ");
          uVar6 = 0;
          ppuVar3 = __ctype_b_loc();
          do {
            uVar4 = (ulong)*(byte *)(param_2 + uVar6);
            if (((*ppuVar3)[uVar4] >> 0xe & 1) == 0) {
              uVar4 = 0x5f;
            }
            putchar((int)uVar4);
            uVar6 = uVar6 + 1;
          } while (uVar7 != uVar6);
          for (uVar6 = uVar7; uVar6 != 0x10; uVar6 = uVar6 + 1) {
            putchar(0x20);
          }
          param_2 = param_2 + uVar7;
          iVar2 = putchar(10);
        }
        return iVar2;
      }
      pcVar5 = "%s - hexdump_ascii(len=%lu): [NULL]\n";
    }
    iVar2 = printf(pcVar5,param_1,param_3);
    return iVar2;
  }
  if (param_4 == 0) {
    pcVar5 = "%s - hexdump_ascii(len=%lu): [REMOVED]\n";
  }
  else {
    if (param_2 != 0) {
      iVar2 = fprintf(DAT_0051d048,"%s - hexdump_ascii(len=%lu):\n",param_1,param_3);
      for (; param_3 != 0; param_3 = param_3 - uVar6) {
        uVar7 = param_3;
        if (0x10 < param_3) {
          uVar7 = 0x10;
        }
        uVar6 = 0;
        fputs("    ",DAT_0051d048);
        do {
          pbVar1 = (byte *)(param_2 + uVar6);
          uVar6 = uVar6 + 1;
          fprintf(DAT_0051d048," %02x",(uint)*pbVar1);
        } while (uVar7 != uVar6);
        for (uVar7 = uVar6; uVar7 != 0x10; uVar7 = uVar7 + 1) {
          fputs("   ",DAT_0051d048);
        }
        fputs("   ",DAT_0051d048);
        ppuVar3 = __ctype_b_loc();
        uVar7 = 0;
        do {
          uVar4 = (ulong)*(byte *)(param_2 + uVar7);
          if (((*ppuVar3)[uVar4] >> 0xe & 1) == 0) {
            uVar4 = 0x5f;
          }
          fputc((int)uVar4,DAT_0051d048);
          uVar7 = uVar7 + 1;
        } while (uVar6 != uVar7);
        for (uVar7 = uVar6; uVar7 != 0x10; uVar7 = uVar7 + 1) {
          fputc(0x20,DAT_0051d048);
        }
        param_2 = param_2 + uVar6;
        iVar2 = fputc(10,DAT_0051d048);
      }
      return iVar2;
    }
    pcVar5 = "%s - hexdump_ascii(len=%lu): [NULL]\n";
  }
  iVar2 = fprintf(DAT_0051d048,pcVar5,param_1,param_3);
  return iVar2;
}

