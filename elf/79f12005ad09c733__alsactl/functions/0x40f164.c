// 功能：功能未能确认；可见对 __ctype_b_loc、munmap 的调用。
// rea decompile_all
// name: FUN_0040f164
// address: 0x40f164
// body: available
// range: 0x40f164-0x40f3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040f164(long param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *__ptr;
  ulong uVar6;
  ushort **ppuVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong __size;
  ulong uVar11;
  byte *pbVar12;
  void *local_10;
  ulong local_8;
  
  FUN_0040b150("parse",0x681,"start of file \'%s\'",param_2);
  iVar2 = FUN_0040acd4(param_2,&local_10,&local_8);
  if (iVar2 == 0) {
    __ptr = malloc(0x80);
    if (__ptr != (void *)0x0) {
      iVar2 = 0;
      __size = 0x80;
      uVar11 = 0;
      *(undefined8 *)(param_1 + 0x20) = param_2;
LAB_0040f240:
      do {
        iVar3 = 0;
        if ((local_8 <= uVar11) || (*(int *)(param_1 + 0x34) != 0)) goto LAB_0040f254;
        uVar6 = FUN_0040ad68(local_10,local_8,uVar11);
        iVar2 = iVar2 + 1;
        pbVar12 = (byte *)((long)local_10 + uVar11);
        uVar11 = uVar11 + uVar6 + 1;
        while( true ) {
          if (uVar6 == 0) goto LAB_0040f240;
          ppuVar7 = __ctype_b_loc();
          if (((*ppuVar7)[*pbVar12] >> 0xd & 1) == 0) break;
          pbVar12 = pbVar12 + 1;
          uVar6 = uVar6 - 1;
        }
        if (*pbVar12 == 0x23) goto LAB_0040f240;
        if (__size - 1 < uVar6) {
          __size = uVar6 + 0x80 & 0xffffffffffffff80;
          free(__ptr);
          if (__size < 0x801) {
            __ptr = malloc(__size);
            if (__ptr != (void *)0x0) goto LAB_0040f350;
          }
          else {
            FUN_0040af80("parse",0x6a7,"file %s, line %i too long",param_2,iVar2);
          }
          iVar3 = -0x16;
          goto LAB_0040f254;
        }
LAB_0040f350:
        iVar10 = 0;
        uVar8 = 0;
        uVar9 = 0;
        while (uVar9 < uVar6) {
          pbVar1 = pbVar12 + uVar9;
          uVar9 = (ulong)((int)uVar9 + 1);
          if ((*pbVar1 == 0x5c) && (pbVar12[uVar9] == 10)) {
            iVar10 = iVar10 + 1;
          }
          else {
            *(byte *)((long)__ptr + uVar8) = *pbVar1;
            uVar8 = (ulong)((int)uVar8 + 1);
          }
        }
        *(undefined1 *)((long)__ptr + uVar8) = 0;
        FUN_0040b150("parse",0x6bd,"read (%i) \'%s\'",iVar2,__ptr);
        *(int *)(param_1 + 0x28) = iVar2;
        iVar3 = FUN_0040dbcc(param_1,__ptr);
        if (iVar3 == -0x7fffffff) {
          iVar3 = 0;
LAB_0040f254:
          free(__ptr);
          *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
          *(undefined8 *)(param_1 + 0x20) = 0;
          munmap(local_10,local_8);
          FUN_0040b150("parse",0x6cb,"end of file \'%s\'",param_2);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = *(int *)(param_1 + 0x30);
          iVar2 = -iVar3;
          if (iVar3 < 0) {
            iVar2 = iVar3;
          }
          return iVar2;
        }
        iVar2 = iVar2 + iVar10;
        if (iVar3 != 0) goto LAB_0040f254;
      } while( true );
    }
    iVar2 = -0xc;
  }
  else {
    piVar4 = __errno_location();
    iVar2 = -*piVar4;
    pcVar5 = strerror(*piVar4);
    FUN_0040af80("parse",0x685,"Unable to open file \'%s\': %s",param_2,pcVar5);
  }
  return iVar2;
}

