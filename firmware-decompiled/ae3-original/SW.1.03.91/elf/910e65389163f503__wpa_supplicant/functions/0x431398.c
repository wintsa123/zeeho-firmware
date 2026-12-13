// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00431398
// address: 0x431398
// body: available
// range: 0x431398-0x431597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x431474 to 0x44883c FUN_0044883c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00431398(long *param_1,undefined4 *param_2,char *param_3,int param_4,void *param_5)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined2 uVar6;
  
  lVar5 = *param_1;
  *(undefined4 *)(lVar5 + 0x140) = 0;
  *(byte *)(lVar5 + 0x13c) = *(byte *)(lVar5 + 0x13c) & 0xf7;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) & 0xef;
  if (param_5 == (void *)0x0 || param_4 != 3) {
    iVar3 = strncmp(param_3,"display",7);
    if (iVar3 == 0) {
      uVar6 = 8;
    }
    else {
      iVar3 = strncmp(param_3,"keypad",6);
      if (iVar3 == 0) {
        uVar6 = 0x100;
      }
      else {
        iVar3 = strncmp(param_3,"pbc",3);
        if (iVar3 == 0) {
          uVar6 = 0x80;
        }
        else {
          iVar3 = strncmp(param_3,"pushbutton",10);
          uVar6 = 0x80;
          if (iVar3 != 0) {
            FUN_004161dc(2,"P2P: Unknown config method");
            goto LAB_004314ec;
          }
        }
      }
    }
    if (param_4 == 2) {
      *(undefined4 *)((long)param_1 + 0xc7e) = *param_2;
      uVar1 = *(undefined4 *)((long)param_2 + 2);
      *(undefined4 *)((long)param_1 + 0xc74) = 0;
      *(undefined4 *)(param_1 + 400) = uVar1;
      *(undefined4 *)((long)param_1 + 0xcb4) = 0;
      *(undefined2 *)((long)param_1 + 0xcbc) = uVar6;
      *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) & 0xfe | 2;
      FUN_0042fb34(param_1);
      *(undefined4 *)(param_1 + 0x196) = 0;
      FUN_0041af0c(param_1 + 0x1ab);
      FUN_004161dc(2,"P2P: Auto PD started at %ld.%06ld",param_1[0x1ab],param_1[0x1ac]);
      FUN_00430fb8(param_1,0);
      return 0;
    }
  }
  else {
    uVar2 = FUN_0042b8f4(param_1,0,*(undefined1 *)((long)param_5 + 0x13),(long)param_5 + 0x24,
                         (long)param_5 + 0x28);
    *(undefined1 *)((long)param_5 + 0x12) = uVar2;
    FUN_004161dc(2,"P2P: %s conncap: %d - ASP parsed: %x %x %d %s","wpas_p2p_prov_disc",uVar2,
                 *(undefined4 *)((long)param_5 + 8),uVar2,*(undefined4 *)((long)param_5 + 4),
                 (long)param_5 + 0x2c);
    uVar6 = 0;
  }
  lVar5 = *(long *)(*param_1 + 0xb8);
  if ((lVar5 != 0) && (*(int *)(*param_1 + 0x110) == 0)) {
    uVar4 = FUN_0044883c(lVar5,param_2,param_5,uVar6,param_4 == 1,0,1);
    return uVar4;
  }
LAB_004314ec:
  free(param_5);
  return 0xffffffff;
}

