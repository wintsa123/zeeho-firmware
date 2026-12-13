// 功能：功能未能确认；可见对 _mcount、simple_strtoul 的调用。
// rea decompile_all
// name: FUN_00102964
// address: 0x102964
// body: available
// range: 0x102964-0x102967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102964(long param_1,ulong *param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  char *pcVar4;
  ulong uVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  char *pcStack_8;
  
  _mcount();
  uVar2 = *(ushort *)(param_1 + 0x350);
  uVar3 = *(ushort *)(param_1 + 0x352);
  pcStack_8 = &DAT_00110880;
  do {
    if (*pcStack_8 == '\0') {
      return;
    }
    uVar5 = simple_strtoul(pcStack_8,&pcStack_8,0x10);
    cVar1 = *pcStack_8;
    pcVar4 = pcStack_8;
    if ((uVar2 == uVar5) && (cVar1 == ':')) {
      uVar5 = simple_strtoul(pcStack_8 + 1,&pcStack_8,0x10);
      cVar1 = *pcStack_8;
      pcVar4 = pcStack_8;
      if ((uVar3 == uVar5) && (cVar1 == ':')) {
        pbVar6 = (byte *)(pcStack_8 + 1);
        uVar8 = 0;
        bVar7 = *pbVar6;
        if (bVar7 != 0x2c && bVar7 != 0) {
          do {
            switch(bVar7 | 0x20) {
            case 0x61:
              uVar8 = uVar8 | 0x8000;
              break;
            case 0x62:
              uVar8 = uVar8 | 0x20000;
              break;
            case 99:
              uVar8 = uVar8 | 0x10;
              break;
            case 100:
              uVar8 = uVar8 | 0x40000;
              break;
            case 0x65:
              uVar8 = uVar8 | 0x80000;
              break;
            case 0x66:
              uVar8 = uVar8 | 0x4000000;
              break;
            case 0x67:
              uVar8 = uVar8 | 0x8000000;
              break;
            case 0x68:
              uVar8 = uVar8 | 0x1000;
              break;
            case 0x69:
              uVar8 = uVar8 | 0x800;
              break;
            case 0x6a:
              uVar8 = uVar8 | 0x10000000;
              break;
            case 0x6c:
              uVar8 = uVar8 | 0x80;
              break;
            case 0x6d:
              uVar8 = uVar8 | 0x400;
              break;
            case 0x6e:
              uVar8 = uVar8 | 0x100000;
              break;
            case 0x6f:
              uVar8 = uVar8 | 0x10000;
              break;
            case 0x70:
              uVar8 = uVar8 | 0x200000;
              break;
            case 0x72:
              uVar8 = uVar8 | 0x20;
              break;
            case 0x73:
              uVar8 = uVar8 | 1;
              break;
            case 0x74:
              uVar8 = uVar8 | 0x2000000;
              break;
            case 0x75:
              uVar8 = uVar8 | 0x800000;
              break;
            case 0x77:
              uVar8 = uVar8 | 0x200;
              break;
            case 0x79:
              uVar8 = uVar8 | 0x20000000;
            default:
            }
            pbVar6 = pbVar6 + 1;
            bVar7 = *pbVar6;
          } while (bVar7 != 0x2c && bVar7 != 0);
        }
        *param_2 = *param_2 & 0xc140614e | (ulong)uVar8;
        return;
      }
    }
    while( true ) {
      if (cVar1 == '\0') {
        return;
      }
      pcStack_8 = pcVar4 + 1;
      if (*pcVar4 == ',') break;
      cVar1 = *pcStack_8;
      pcVar4 = pcStack_8;
    }
  } while( true );
}

