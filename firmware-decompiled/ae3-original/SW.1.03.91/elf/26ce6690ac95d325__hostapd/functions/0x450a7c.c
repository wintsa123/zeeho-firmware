// 功能：功能未能确认；可见对 nla_parse_nested、nla_get_u8 的调用。
// rea decompile_all
// name: FUN_00450a7c
// address: 0x450a7c
// body: available
// range: 0x450a7c-0x450c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450a7c(long param_1,long param_2,ulong param_3,long param_4)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_150 [8];
  long local_148;
  long local_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  ulong uStack_108;
  undefined4 local_f0;
  byte local_ec;
  undefined1 local_eb;
  
  if ((((uint)*(undefined8 *)(param_1 + 0x88) >> 5 & 1) == 0) &&
     ((*(byte *)(param_1 + 0x302) >> 4 & 1) != 0)) {
    pcVar3 = "nl80211: Ignore assoc event when using driver SME";
  }
  else {
    FUN_00427ff0(2,"nl80211: Associate event");
    if (0x1d < param_3) {
      sVar1 = *(short *)(param_2 + 0x1a);
      if (sVar1 == 0) {
        *(undefined4 *)(param_1 + 700) = 1;
        *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_2 + 10);
        *(undefined4 *)(param_1 + 0x2b2) = *(undefined4 *)(param_2 + 0xc);
        *(undefined4 *)(param_1 + 0x2b6) = *(undefined4 *)(param_2 + 10);
        *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_2 + 0xc);
        memset(&local_138,0,0x138);
        if (param_3 != 0x1e) {
          local_120 = param_2 + 0x1e;
          lStack_118 = param_3 - 0x1e;
        }
        local_f0 = *(undefined4 *)(param_1 + 0x2f0);
        local_110 = param_2;
        uStack_108 = param_3;
        iVar2 = FUN_004497f0(param_1,param_1 + 0x2c0);
        if (0 < iVar2) {
          *(long *)(param_1 + 0x2e0) = (long)iVar2;
          uVar4 = FUN_00427264(param_1 + 0x2c0);
          FUN_00427ff0(2,"nl80211: Set drv->ssid based on scan res info to \'%s\'",uVar4);
        }
        if (((param_4 != 0) &&
            (iVar2 = nla_parse_nested(auStack_150,2,param_4,&DAT_004a1cc0), iVar2 == 0)) &&
           (local_148 != 0)) {
          local_eb = nla_get_u8();
          local_ec = local_ec | 1;
        }
        uVar4 = 0;
      }
      else {
        memset(&local_138,0,0x138);
        local_138 = param_2 + 0x10;
        if (param_3 != 0x1e) {
          local_130 = param_2 + 0x1e;
          lStack_128 = param_3 - 0x1e;
        }
        local_120 = CONCAT62(local_120._2_6_,sVar1);
        uVar4 = 0xc;
      }
      FUN_00413040(*(undefined8 *)(param_1 + 0x58),uVar4,&local_138);
      return;
    }
    pcVar3 = "nl80211: Too short association event frame";
  }
  FUN_00427ff0(2,pcVar3);
  return;
}

