// 功能：功能未能确认；可见对 memcpy、if_nametoindex 的调用。
// rea decompile_all
// name: FUN_00432d48
// address: 0x432d48
// body: available
// range: 0x432d48-0x432ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432d48(int *param_1,ulong param_2,int param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  char local_18 [24];
  
  if (param_2 < 0x10) {
    return;
  }
  iVar7 = *param_1 + -0x10;
  if (-1 < iVar7) {
    local_18[0] = '\0';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    local_18[4] = '\0';
    local_18[5] = '\0';
    local_18[6] = '\0';
    local_18[7] = '\0';
    local_18[8] = '\0';
    local_18[9] = '\0';
    local_18[10] = '\0';
    local_18[0xb] = '\0';
    local_18[0xc] = '\0';
    local_18[0xd] = '\0';
    local_18[0xe] = '\0';
    local_18[0xf] = '\0';
    local_18[0x10] = 0;
    for (puVar8 = (ushort *)(param_1 + 8);
        ((0 < iVar7 && (3 < *puVar8)) && (uVar5 = (uint)*puVar8, (int)uVar5 <= iVar7));
        puVar8 = (ushort *)((long)puVar8 + (long)(int)uVar5)) {
      if (puVar8[1] == 3) {
        iVar9 = uVar5 - 4;
        if (0x10 < iVar9) {
          iVar9 = 0x10;
        }
        memcpy(local_18,puVar8 + 2,(long)iVar9);
      }
      uVar5 = uVar5 + 3 & 0xfffffffc;
      iVar7 = iVar7 - uVar5;
    }
    if (local_18[0] != '\0') {
      if (param_3 == 0) {
        puVar6 = &UNK_0047ba7c;
      }
      else {
        uVar5 = if_nametoindex(local_18);
        if (uVar5 != 0) {
          return;
        }
        puVar6 = &DAT_0047ba78;
      }
      uVar5 = param_1[6];
      puVar1 = &UNK_0047ba80;
      if ((uVar5 & 1) == 0) {
        puVar1 = &DAT_00481ee4;
      }
      pcVar2 = "[RUNNING]";
      if ((uVar5 & 0x40) == 0) {
        pcVar2 = "";
      }
      pcVar3 = "[LOWER_UP]";
      if ((uVar5 & 0x10000) == 0) {
        pcVar3 = "";
      }
      pcVar4 = "[DORMANT]";
      if ((uVar5 & 0x20000) == 0) {
        pcVar4 = "";
      }
      FUN_00427ff0(2,
                   "VLAN: RTM_%sLINK: ifi_index=%d ifname=%s ifi_family=%d ifi_flags=0x%x (%s%s%s%s)"
                   ,puVar6,param_1[5],local_18,(char)param_1[4],uVar5,puVar1,pcVar2,pcVar3,pcVar4);
      if (param_3 == 0) {
        FUN_00432a08(local_18,param_4);
      }
      else {
        FUN_00432b6c();
      }
    }
  }
  return;
}

