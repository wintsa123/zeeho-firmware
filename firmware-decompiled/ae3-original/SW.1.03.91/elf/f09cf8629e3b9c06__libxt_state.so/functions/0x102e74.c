// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00102e74
// address: 0x102e74
// body: available
// range: 0x102e74-0x103217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 631eb48205d68251b4fc7bc3b6585166779f8531a2304e83d47b525b38cfedec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1031a4 to 0x1018e0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00102e74(long param_1,char *param_2,undefined4 param_3,undefined1 param_4,char param_5)

{
  uint uVar1;
  char *pcVar2;
  ushort uVar3;
  undefined2 uVar4;
  
  if ((*(ushort *)(param_1 + 0x92) & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) & 1) != 0) {
      printf(" !");
    }
    pcVar2 = "ctstate";
    if ((*(ushort *)(param_1 + 0x92) & 0x2000) != 0) {
      pcVar2 = "state";
    }
    printf(" %s%s",param_2,pcVar2);
    FUN_00101c38(*(undefined2 *)(param_1 + 0x96));
  }
  if ((*(ushort *)(param_1 + 0x92) >> 1 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 1 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctproto %u",param_2,(uint)*(ushort *)(param_1 + 0x88));
  }
  if ((*(ushort *)(param_1 + 0x92) >> 2 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 2 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctorigsrc",param_2);
    FUN_00102da8(param_1,param_1 + 0x10,param_3,param_4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 3 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 3 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctorigdst",param_2);
    FUN_00102da8(param_1 + 0x20,param_1 + 0x30,param_3,param_4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 4 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 4 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctreplsrc",param_2);
    FUN_00102da8(param_1 + 0x40,param_1 + 0x50,param_3,param_4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 5 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 5 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctrepldst",param_2);
    FUN_00102da8(param_1 + 0x60,param_1 + 0x70,param_3,param_4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 8 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 8 & 1) != 0) {
      printf(" !");
    }
    uVar3 = *(ushort *)(param_1 + 0x8a);
    if (param_5 == '\0') {
      uVar3 = uVar3 >> 8 | uVar3 << 8;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0x9a);
    }
    FUN_00101d04(param_2,"ctorigsrcport",uVar3,uVar4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 9 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 9 & 1) != 0) {
      printf(" !");
    }
    uVar3 = *(ushort *)(param_1 + 0x8c);
    if (param_5 == '\0') {
      uVar3 = uVar3 >> 8 | uVar3 << 8;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0x9c);
    }
    FUN_00101d04(param_2,"ctorigdstport",uVar3,uVar4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 10 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 10 & 1) != 0) {
      printf(" !");
    }
    uVar3 = *(ushort *)(param_1 + 0x8e);
    if (param_5 == '\0') {
      uVar3 = uVar3 >> 8 | uVar3 << 8;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0x9e);
    }
    FUN_00101d04(param_2,"ctreplsrcport",uVar3,uVar4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 0xb & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 0xb & 1) != 0) {
      printf(" !");
    }
    uVar3 = *(ushort *)(param_1 + 0x90);
    if (param_5 == '\0') {
      uVar3 = uVar3 >> 8 | uVar3 << 8;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0xa0);
    }
    FUN_00101d04(param_2,"ctrepldstport",uVar3,uVar4);
  }
  if ((*(ushort *)(param_1 + 0x92) >> 6 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 6 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctstatus",param_2);
    FUN_00101d38(*(undefined2 *)(param_1 + 0x98));
  }
  if ((*(ushort *)(param_1 + 0x92) >> 7 & 1) != 0) {
    if ((*(ushort *)(param_1 + 0x94) >> 7 & 1) != 0) {
      printf(" !");
    }
    printf(" %sctexpire ",param_2);
    uVar1 = *(uint *)(param_1 + 0x84);
    if (uVar1 == *(uint *)(param_1 + 0x80)) {
      printf("%u",uVar1);
    }
    else {
      printf("%u:%u",*(uint *)(param_1 + 0x80),uVar1);
    }
  }
  if ((*(ushort *)(param_1 + 0x92) >> 0xc & 1) == 0) {
    return (uint)*(ushort *)(param_1 + 0x92);
  }
  if ((*(ushort *)(param_1 + 0x94) >> 0xc & 1) == 0) {
    pcVar2 = " %sctdir ORIGINAL";
  }
  else {
    pcVar2 = " %sctdir REPLY";
  }
  uVar1 = printf(pcVar2,param_2);
  return uVar1;
}

