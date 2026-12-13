// 功能：功能未能确认；可见对 sqlite3_strnicmp 的调用。
// rea decompile_all
// name: FUN_0017b620
// address: 0x17b620
// body: available
// range: 0x17b620-0x17b8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0017b620(long *param_1,uint param_2,long param_3,long param_4)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_8;
  
  lVar8 = *param_1;
  if (((*(uint *)(lVar8 + 0x2c) >> 3 & 1) != 0) || (iVar2 = FUN_0017b130(), iVar2 == 0)) {
    lVar3 = FUN_00115738(lVar8,param_3,param_4);
    if (lVar3 != 0) {
      return lVar3;
    }
    pcVar1 = "no such view";
    if ((param_2 & 1) == 0) {
      pcVar1 = "no such table";
    }
    iVar2 = FUN_00115888(lVar8,param_4);
    if ((iVar2 < 1) &&
       ((plVar4 = (long *)FUN_001137b4(lVar8 + 0x1c0,param_3), plVar4 != (long *)0x0 ||
        ((((iVar2 = sqlite3_strnicmp(param_3,"pragma_",7), iVar2 == 0 &&
           (lVar3 = FUN_00115e20(param_3 + 7), lVar3 != 0)) && ((*(byte *)(lVar3 + 9) & 0x30) != 0))
         && (plVar4 = (long *)FUN_001271ec(lVar8,param_3,&DAT_001c9cc0,lVar3,0),
            plVar4 != (long *)0x0)))))) {
      lVar8 = *plVar4;
      local_8 = 0;
      if (plVar4[4] != 0) {
LAB_0017b888:
        return plVar4[4];
      }
      if ((*(long *)(lVar8 + 8) == 0) || (*(long *)(lVar8 + 8) == *(long *)(lVar8 + 0x10))) {
        lVar3 = *param_1;
        plVar5 = (long *)FUN_0012584c(lVar3,0x80);
        if (plVar5 != (long *)0x0) {
          lVar6 = FUN_00125e54(lVar3,plVar4[1]);
          *plVar5 = lVar6;
          if (lVar6 == 0) {
            FUN_001269e8(lVar3,plVar5);
          }
          else {
            plVar4[4] = (long)plVar5;
            *(undefined4 *)((long)plVar5 + 0x3c) = 1;
            plVar5[0xe] = *(long *)(*(long *)(lVar3 + 0x20) + 0x18);
            *(undefined2 *)((long)plVar5 + 0x44) = 0xffff;
            uVar7 = FUN_00125e54(lVar3,lVar6);
            FUN_0013b1d8(lVar3,plVar5,uVar7);
            FUN_0013b1d8(lVar3,plVar5,0);
            uVar7 = FUN_00125e54(lVar3,*plVar5);
            FUN_0013b1d8(lVar3,plVar5,uVar7);
            iVar2 = FUN_00149dc4(lVar3,plVar5,plVar4,*(undefined8 *)(lVar8 + 0x10),&local_8);
            if (iVar2 == 0) goto LAB_0017b888;
            FUN_001454c0(param_1,"%s",local_8);
            FUN_001269e8(lVar3,local_8);
            lVar8 = plVar4[4];
            if (lVar8 != 0) {
              *(uint *)(lVar8 + 0x40) = *(uint *)(lVar8 + 0x40) | 2;
              FUN_0012d8d8(lVar3);
              plVar4[4] = 0;
            }
          }
        }
      }
    }
    if ((param_2 >> 1 & 1) == 0) {
      if (param_4 == 0) {
        FUN_001454c0(param_1,"%s: %s",pcVar1,param_3);
      }
      else {
        FUN_001454c0(param_1,"%s: %s.%s",pcVar1,param_4,param_3);
      }
      *(undefined1 *)((long)param_1 + 0x1d) = 1;
      return 0;
    }
  }
  return 0;
}

