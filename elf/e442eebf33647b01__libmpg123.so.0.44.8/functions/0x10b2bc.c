// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010b2bc
// address: 0x10b2bc
// body: available
// range: 0x10b2bc-0x10b507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010b2bc(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  bool bVar5;
  char *pcVar6;
  byte bVar7;
  
  uVar1 = FUN_0010b254(param_2);
  memcpy((void *)(param_1 + 0x4c10),&PTR_FUN_00135ab0,0x200);
  *(undefined4 *)(param_1 + 0x4e18) = 0x14;
  *(undefined1 **)(param_1 + 0x4e10) = &LAB_00116c18;
  if ((uVar1 == 0 || uVar1 == 0xf) && (DAT_00136868 != 0)) {
    pcVar6 = "NEON64";
    *(undefined4 *)(param_1 + 0x4e18) = 0xf;
    bVar7 = 0;
    bVar5 = true;
    *(code **)(param_1 + 0x4c10) = FUN_0011056c;
    *(code **)(param_1 + 0x4c20) = FUN_0011b188;
    *(code **)(param_1 + 0x4c28) = FUN_00119b04;
    *(code **)(param_1 + 0x4c90) = FUN_00110660;
    *(code **)(param_1 + 0x4ca0) = FUN_0011b280;
    *(code **)(param_1 + 0x4ca8) = FUN_00119bf8;
    *(undefined1 **)(param_1 + 0x4e10) = &LAB_00118254;
  }
  else if (uVar1 < 2) {
    bVar5 = true;
    bVar7 = 0;
    pcVar6 = "generic";
    *(undefined4 *)(param_1 + 0x4e18) = 1;
  }
  else if (uVar1 == 2) {
    *(undefined4 *)(param_1 + 0x4e18) = 2;
    pcVar6 = "dithered generic";
    bVar7 = 1;
    bVar5 = true;
    *(code **)(param_1 + 0x4c10) = FUN_001100f0;
    *(code **)(param_1 + 0x4c30) = FUN_00110bb0;
    *(code **)(param_1 + 0x4c50) = FUN_00111500;
  }
  else {
    pcVar6 = "";
    bVar7 = 0;
    bVar5 = false;
  }
  uVar2 = FUN_0010af38(*(undefined4 *)(param_1 + 0x4e18));
  *(undefined4 *)(param_1 + 0x4e1c) = uVar2;
  if (((*(uint *)(param_1 + 0x4e18) & 0xfffffffb) != 2) &&
     (*(code **)(param_1 + 0x4c10) != FUN_0010fc18)) {
    *(code **)(param_1 + 0x4c18) = FUN_00112528;
    *(code **)(param_1 + 0x4d18) = FUN_00112640;
    *(code **)(param_1 + 0x4d98) = FUN_001125bc;
  }
  if ((bool)(bVar5 & bVar7)) {
    iVar3 = FUN_00106f5c(param_1);
    if (iVar3 == 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
        return 0;
      }
      pcVar6 = "[src/libmpg123/optimize.c:%i] error: Dither noise setup failed!\n";
      uVar4 = 0x39a;
LAB_0010b4b0:
      fprintf(_stderr,pcVar6,uVar4);
      return 0;
    }
  }
  else if (!bVar5) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
      return 0;
    }
    pcVar6 = "[src/libmpg123/optimize.c:%i] error: Could not set optimization!\n";
    uVar4 = 0x3a7;
    goto LAB_0010b4b0;
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) && (*(int *)(param_1 + 0x7068) != 0)
     ) {
    fprintf(_stderr,"Decoder: %s\n",pcVar6);
  }
  return 1;
}

