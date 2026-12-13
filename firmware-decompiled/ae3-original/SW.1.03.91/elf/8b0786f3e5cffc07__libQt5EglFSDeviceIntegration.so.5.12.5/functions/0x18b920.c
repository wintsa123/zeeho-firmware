// 功能：功能未能确认；可见将 0x80e80000fa00 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0018b920
// address: 0x18b920
// body: available
// range: 0x18b920-0x18ba7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18b944 to 0x189538 FUN_00189538 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018b920(undefined8 param_1,undefined4 *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  uVar1 = *(ushort *)((long)param_2 + 0x4a);
  if ((short)uVar1 < 0) {
    return 0;
  }
  if (param_3 < 4) {
    if (((uVar1 >> 2 & 1) == 0) || (*(ushort *)(param_2 + 0x12) == param_3)) {
      if ((uVar1 >> 5 & 1) == 0) {
        if (((uVar1 >> 1 & 1) != 0) &&
           (iVar2 = FUN_00189308(&DAT_001ca7bc,param_2 + 1,100), iVar2 == 0)) {
          FUN_0018d370(param_1,"cHRM chunk does not match sRGB",2);
        }
        FUN_0018b7d8(param_1,param_2,0xb18f,2);
        *(short *)(param_2 + 0x12) = (short)param_3;
        *(undefined8 *)(param_2 + 1) = 0x80e80000fa00;
        *(undefined8 *)(param_2 + 3) = 0xea6000007530;
        *(undefined8 *)(param_2 + 5) = 0x177000003a98;
        *(undefined8 *)(param_2 + 7) = 0x808400007a26;
        *(undefined8 *)(param_2 + 9) = 0x53100000a117;
        *(undefined8 *)(param_2 + 0xb) = 0x8bae0000078d;
        *(undefined8 *)(param_2 + 0xd) = 0x2e8f0001175d;
        *(undefined8 *)(param_2 + 0xf) = 0x1c3300004680;
        param_2[0x11] = 0x1734d;
        *param_2 = 0xb18f;
        *(ushort *)((long)param_2 + 0x4a) = *(ushort *)((long)param_2 + 0x4a) | 0xe7;
        uVar3 = 1;
      }
      else {
        FUN_0018d398(param_1,"duplicate sRGB information ignored");
        uVar3 = 0;
      }
      return uVar3;
    }
    pcVar4 = "inconsistent rendering intents";
  }
  else {
    pcVar4 = "invalid sRGB rendering intent";
  }
  uVar3 = FUN_00189538(param_1,param_2,"sRGB",(long)(int)param_3,pcVar4);
  return uVar3;
}

