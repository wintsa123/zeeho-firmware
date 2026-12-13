// 功能：功能未能确认；可见对 sqlite3_strnicmp、sqlite3_prepare 的调用。
// rea decompile_all
// name: FUN_001880e4
// address: 0x1880e4
// body: available
// range: 0x1880e4-0x188297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001880e4(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_8;
  
  lVar7 = *param_1;
  uVar1 = *(uint *)(param_1 + 2);
  uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5;
  lVar6 = *(long *)(*(long *)(lVar7 + 0x20) + uVar8 + 0x18);
  *(ushort *)(lVar6 + 0x72) = *(ushort *)(lVar6 + 0x72) & 0xfffb;
  if (*(char *)(lVar7 + 0x61) != '\0') {
    FUN_00149cf0(param_1,*param_3,0);
    return 1;
  }
  if (param_3 != (long *)0x0) {
    if (param_3[1] == 0) {
      lVar6 = *param_3;
    }
    else {
      iVar3 = sqlite3_strnicmp(param_3[2],"create ",7);
      if (iVar3 == 0) {
        uVar2 = *(undefined1 *)(lVar7 + 0xb4);
        *(char *)(lVar7 + 0xb4) = (char)uVar1;
        uVar4 = FUN_00113668(param_3[1]);
        lVar6 = param_3[2];
        *(undefined4 *)(lVar7 + 0xb0) = uVar4;
        *(byte *)(lVar7 + 0xb6) = *(byte *)(lVar7 + 0xb6) & 0xfe;
        sqlite3_prepare(lVar7,lVar6,0xffffffff,&local_8,0);
        *(undefined1 *)(lVar7 + 0xb4) = uVar2;
        uVar1 = *(uint *)(lVar7 + 0x50);
        if ((uVar1 != 0) && ((*(byte *)(lVar7 + 0xb6) & 1) == 0)) {
          *(uint *)((long)param_1 + 0x14) = uVar1;
          if (uVar1 == 7) {
            FUN_0011c490(lVar7);
          }
          else if ((uVar1 != 9) && ((uVar1 & 0xff) != 6)) {
            lVar6 = *param_3;
            uVar5 = sqlite3_errmsg(lVar7);
            FUN_00149cf0(param_1,lVar6,uVar5);
          }
        }
        sqlite3_finalize(local_8);
        return 0;
      }
      lVar6 = *param_3;
      if ((lVar6 != 0) && (((char *)param_3[2] == (char *)0x0 || (*(char *)param_3[2] == '\0')))) {
        lVar6 = FUN_00115800(lVar7,lVar6,*(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar8));
        if (lVar6 == 0) {
          return 0;
        }
        iVar3 = FUN_001134dc(param_3[1],lVar6 + 0x58);
        if (iVar3 == 0) {
          FUN_00149cf0(param_1,*param_3,"invalid rootpage");
          return 0;
        }
        return 0;
      }
    }
    FUN_00149cf0(param_1,lVar6,0);
  }
  return 0;
}

