// 功能：功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0010f7b0
// address: 0x10f7b0
// body: available
// range: 0x10f7b0-0x10f92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f904 to 0x11c4f8 FUN_0011c4f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0010f7b0(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  size_t sVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  size_t __size;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  long lVar10;
  
  if (param_2 == 0) {
    pbVar7 = param_1;
    while( true ) {
      do {
        pbVar8 = pbVar7;
        pbVar9 = pbVar8 + 1;
        bVar1 = *pbVar8;
        if (bVar1 == 0) {
          pvVar4 = (void *)FUN_0011c4f8();
          return pvVar4;
        }
        pbVar7 = pbVar9;
      } while (-1 < (char)bVar1);
      if (0x3b < (byte)(bVar1 + 0x3e)) break;
      if (bVar1 == 0xc2) {
        if (pbVar8[1] < 0xa0) break;
        lVar10 = 1;
      }
      else if (bVar1 == 0xef) {
        if ((pbVar8[1] == 0xbf) && (0xbd < pbVar8[2])) break;
LAB_0010f8a4:
        lVar10 = 2;
      }
      else {
        lVar10 = 1;
        if (0xdf < bVar1) {
          if (bVar1 < 0xf0) goto LAB_0010f8a4;
          if (bVar1 < 0xf8) {
            lVar10 = 3;
          }
          else {
            lVar10 = (ulong)(0xfb < bVar1) + 4;
          }
        }
      }
      while( true ) {
        bVar1 = *pbVar7;
        if (pbVar9 + lVar10 + 1 == pbVar7 + 1) break;
        pbVar7 = pbVar7 + 1;
        if ((bVar1 & 0xc0) != 0x80) goto LAB_0010f7b4;
      }
    }
  }
LAB_0010f7b4:
  sVar3 = strlen((char *)param_1);
  pvVar4 = malloc((sVar3 + 1) * 3);
  if (pvVar4 == (void *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    uVar6 = 0;
    __size = 0;
    do {
      uVar2 = *(ushort *)(&DAT_00120346 + (long)(int)(param_1[uVar6] + 1) * 2);
      lVar10 = *(ushort *)(&DAT_00120346 + (long)(int)(uint)param_1[uVar6] * 2) - __size;
      for (; lVar10 + __size < (ulong)uVar2; __size = __size + 1) {
        *(undefined *)((long)pvVar4 + __size) = (&DAT_00120548)[__size + lVar10];
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < sVar3 + 1);
    pvVar5 = realloc(pvVar4,__size);
    if (pvVar5 == (void *)0x0) {
      free(pvVar4);
    }
  }
  return pvVar5;
}

