// 功能：功能未能确认；可见对 fgets、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00407e1c
// address: 0x407e1c
// body: available
// range: 0x407e1c-0x407fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407e1c(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  long lVar7;
  byte bVar8;
  byte *pbVar9;
  ushort *puVar10;
  byte local_200 [256];
  char *local_100;
  undefined1 auStack_f8 [248];
  
  DAT_0041a5a8 = 1;
LAB_00407e40:
  do {
    do {
      pcVar4 = fgets((char *)local_200,0x100,stdin);
      if (pcVar4 == (char *)0x0) {
        return 0;
      }
      ppuVar5 = __ctype_b_loc();
      puVar10 = *ppuVar5;
      lVar7 = 0;
      pbVar6 = local_200;
LAB_00407e7c:
      while( true ) {
        bVar8 = *pbVar6;
        if ((puVar10[bVar8] >> 0xd & 1) == 0) break;
        pbVar6 = pbVar6 + 1;
      }
      if ((0x23 < bVar8) || ((0xa00000401U >> ((ulong)bVar8 & 0x3f) & 1) == 0)) {
        *(byte **)(local_200 + lVar7 * 8 + 0x100) = pbVar6;
        bVar8 = 0;
        pbVar9 = pbVar6;
        do {
          bVar2 = false;
LAB_00407eac:
          bVar1 = *pbVar6;
          if (bVar1 == 0 || bVar1 == 10) {
LAB_00407ebc:
            *pbVar9 = 0;
            lVar7 = lVar7 + 1;
            if (lVar7 == 0x20) goto LAB_00407f38;
            goto LAB_00407e7c;
          }
          pbVar6 = pbVar6 + 1;
          if (!bVar2) {
            if (((puVar10[bVar1] >> 0xd & 1) != 0) && (bVar8 == 0)) goto LAB_00407ebc;
            if (bVar1 == 0x5c) {
              bVar2 = true;
            }
            else {
              if (bVar1 != 0x27 && bVar1 != 0x22) goto LAB_00407f0c;
              if (bVar8 == 0) {
                bVar2 = false;
                bVar8 = bVar1;
              }
              else {
                if (bVar8 != bVar1) goto LAB_00407f0c;
                bVar8 = 0;
              }
            }
            goto LAB_00407eac;
          }
LAB_00407f0c:
          *pbVar9 = bVar1;
          pbVar9 = pbVar9 + 1;
        } while( true );
      }
    } while ((int)lVar7 == 0);
LAB_00407f38:
    pcVar4 = local_100;
    iVar3 = strcmp(local_100,"sset");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar4,"set"), iVar3 == 0)) {
      iVar3 = FUN_0040638c((int)lVar7 + -1,auStack_f8,0,1);
    }
    else {
      iVar3 = strcmp(pcVar4,"cset");
      if (iVar3 != 0) goto LAB_00407e40;
      iVar3 = FUN_00407a94((int)lVar7 + -1,auStack_f8,0,1);
    }
    if (iVar3 < 0) {
      return 1;
    }
  } while( true );
}

