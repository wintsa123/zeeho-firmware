// 功能：功能未能确认；可见对 strcasecmp、strtoul 的调用。
// rea decompile_all
// name: rtnl_tc_str2handle
// address: 0x11fb1c
// body: available
// range: 0x11fb1c-0x11fcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_tc_str2handle(char *param_1,uint *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  uint uVar5;
  uint local_4c;
  char *local_48;
  char *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar1 = strcasecmp(param_1,"root");
  if (iVar1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = strcasecmp(param_1,"none");
    if (iVar1 == 0) {
      *param_2 = 0;
      return 0;
    }
    iVar1 = strcasecmp(param_1,"ingress");
    if (iVar1 != 0) {
      uVar2 = strtoul(param_1,&local_48,0x10);
      local_4c = (uint)uVar2;
      if (param_1 != local_48) goto LAB_0011fbbc;
      do {
        if (*local_48 != ':') {
          local_40 = (char *)0x0;
          uStack_38 = 0;
          local_30 = 0;
          uStack_28 = 0;
          local_20 = 0;
          uStack_18 = 0;
          local_10 = 0;
          uStack_8 = 0;
          local_48 = strchr(param_1,0x3a);
          if (local_48 == (char *)0x0) {
            uVar3 = FUN_0011f9a4(param_1,param_2);
            return uVar3;
          }
          if (0x3f < (ulong)((long)local_48 - (long)param_1)) {
            return 0xfffffff9;
          }
          pvVar4 = memcpy(&local_40,param_1,(long)local_48 - (long)param_1);
          uVar3 = FUN_0011f9a4(pvVar4,&local_4c);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          if ((short)local_4c != 0) {
            return 0xfffffff9;
          }
          if (local_48[1] == '\0') {
            return 0xfffffff9;
          }
LAB_0011fc54:
          uVar2 = strtoul(local_48 + 1,&local_40,0x10);
          if ((uVar2 & 0xffff0000) != 0) {
            return 0xfffffff8;
          }
          if (*local_40 != '\0') {
            return 0xfffffff9;
          }
          local_4c = local_4c | (uint)uVar2;
          break;
        }
        local_4c = 0;
LAB_0011fbbc:
        if (*local_48 == ':') {
          if ((local_4c & 0xffff0000) != 0) {
            return 0xfffffff8;
          }
          local_4c = local_4c << 0x10;
          if (local_48[1] != '\0') goto LAB_0011fc54;
          break;
        }
      } while (*local_48 != '\0');
      *param_2 = local_4c;
      return 0;
    }
    uVar5 = 0xfffffff1;
  }
  *param_2 = uVar5;
  return 0;
}

