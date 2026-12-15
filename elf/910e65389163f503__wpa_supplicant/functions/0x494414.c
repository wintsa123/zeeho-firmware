// 功能：功能未能确认；函数体调用了 FUN_004940a4、FUN_004161dc。
// rea decompile_all
// name: FUN_00494414
// address: 0x494414
// body: available
// range: 0x494414-0x4946f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00494414(long param_1,long *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 extraout_x9;
  long lVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  int local_268;
  int local_264;
  undefined1 auStack_260 [120];
  ushort *local_1e8;
  long local_1e0;
  
  if (((param_1 == 0 || param_2 == (long *)0x0) || (param_3 == 0 || param_4 == 0)) ||
     (param_3 == param_4)) {
LAB_0049459c:
    uVar13 = 0;
  }
  else {
    local_268 = param_4;
    local_264 = param_3;
    iVar10 = FUN_004940a4(param_1,param_3);
    iVar11 = FUN_004940a4(extraout_x9,local_268);
    iVar8 = (iVar10 + iVar11) / 2;
    iVar9 = iVar8 + -0x19;
    iVar8 = iVar8 + 0x19;
    FUN_004161dc(2,"40 MHz affected channel range: [%d,%d] MHz",iVar9,iVar8);
    for (uVar17 = 0; uVar17 < (ulong)param_2[1]; uVar17 = uVar17 + 1) {
      lVar15 = *(long *)(*param_2 + uVar17 * 8);
      iVar1 = *(int *)(lVar15 + 0xc);
      if (((iVar9 <= iVar1) && (iVar1 <= iVar8)) && (iVar10 != iVar1)) {
        FUN_00492290(lVar15 + 0x58,*(undefined8 *)(lVar15 + 0x48),auStack_260,0);
        if (local_1e8 == (ushort *)0x0) {
          pcVar14 = "Found overlapping legacy BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d";
          uVar12 = *(undefined4 *)(lVar15 + 0xc);
          uVar2 = *(undefined1 *)(lVar15 + 9);
          uVar3 = *(undefined1 *)(lVar15 + 8);
          uVar4 = *(undefined1 *)(lVar15 + 7);
          uVar5 = *(undefined1 *)(lVar15 + 6);
          uVar6 = *(undefined1 *)(lVar15 + 5);
          uVar7 = *(undefined1 *)(lVar15 + 4);
        }
        else {
          if ((local_1e0 == 0) || ((*(byte *)(local_1e0 + 1) & 3) != 0)) goto LAB_004944f4;
          uVar12 = *(undefined4 *)(lVar15 + 0xc);
          pcVar14 = "Found overlapping 20 MHz HT BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d";
          uVar2 = *(undefined1 *)(lVar15 + 9);
          uVar3 = *(undefined1 *)(lVar15 + 8);
          uVar4 = *(undefined1 *)(lVar15 + 7);
          uVar5 = *(undefined1 *)(lVar15 + 6);
          uVar6 = *(undefined1 *)(lVar15 + 5);
          uVar7 = *(undefined1 *)(lVar15 + 4);
        }
        FUN_004161dc(2,pcVar14,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2,uVar12);
        FUN_004161dc(2,"Overlapping 20 MHz BSS is found");
        goto LAB_0049459c;
      }
LAB_004944f4:
      FUN_004941f8(lVar15,&local_264,&local_268);
      if (local_268 == 0) {
        iVar16 = iVar1;
      }
      else {
        iVar16 = iVar1 + 0x14;
        if (local_268 < local_264) {
          iVar16 = iVar1 + -0x14;
        }
      }
      if ((iVar9 <= iVar1 && iVar1 <= iVar8) || (iVar9 <= iVar16 && iVar16 <= iVar8)) {
        iVar18 = local_264;
        iVar19 = local_268;
        FUN_004161dc(2,"Neighboring BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d pri=%d sec=%d",
                     *(undefined1 *)(lVar15 + 4),*(undefined1 *)(lVar15 + 5),
                     *(undefined1 *)(lVar15 + 6),*(undefined1 *)(lVar15 + 7),
                     *(undefined1 *)(lVar15 + 8),*(undefined1 *)(lVar15 + 9),
                     *(undefined4 *)(lVar15 + 0xc),local_264,local_268);
        if ((local_268 != 0) && (iVar10 != iVar1 || iVar16 != iVar11)) {
          uVar12 = 0x2b;
          if (iVar16 <= iVar1) {
            uVar12 = 0x2d;
          }
          FUN_004161dc(2,
                       "40 MHz pri/sec mismatch with BSS %02x:%02x:%02x:%02x:%02x:%02x <%d,%d> (chan=%d%c) vs. <%d,%d>"
                       ,*(undefined1 *)(lVar15 + 4),*(undefined1 *)(lVar15 + 5),
                       *(undefined1 *)(lVar15 + 6),*(undefined1 *)(lVar15 + 7),
                       *(undefined1 *)(lVar15 + 8),*(undefined1 *)(lVar15 + 9),iVar1,iVar16,
                       local_264,uVar12,iVar10,iVar11);
          goto LAB_0049459c;
        }
        FUN_00492290(lVar15 + 0x58,*(undefined8 *)(lVar15 + 0x48),auStack_260,0);
        if ((local_1e8 != (ushort *)0x0) && ((*local_1e8 >> 0xe & 1) != 0)) {
          FUN_004161dc(2,
                       "40 MHz Intolerant is set on channel %d in BSS %02x:%02x:%02x:%02x:%02x:%02x"
                       ,iVar1,*(undefined1 *)(lVar15 + 4),*(undefined1 *)(lVar15 + 5),
                       *(undefined1 *)(lVar15 + 6),*(undefined1 *)(lVar15 + 7),
                       *(undefined1 *)(lVar15 + 8),*(undefined1 *)(lVar15 + 9),iVar18,iVar19);
          goto LAB_0049459c;
        }
      }
    }
    uVar13 = 1;
  }
  return uVar13;
}

