// 功能：功能未能确认；可见对 strchr、memcmp 的调用。
// rea decompile_all
// name: FUN_001067bc
// address: 0x1067bc
// body: available
// range: 0x1067bc-0x1068bf inclusive
// range: 0x10693c-0x1069ab inclusive
// range: 0x106a5c-0x106a73 inclusive
// range: 0x106cc8-0x106ccb inclusive
// range: 0x106cd4-0x106ce3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001067bc(byte *param_1,undefined4 *param_2,int param_3)

{
  long lVar1;
  byte *__s2;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  size_t __n;
  long lVar6;
  byte *local_28 [2];
  undefined8 local_18;
  ulong local_10;
  undefined *local_8;
  
  lVar6 = 0;
  local_28[0] = param_1;
  while( true ) {
    __s2 = local_28[0];
    if ((((*local_28[0] == 0) || (local_28[0][1] == 0)) || (local_28[0][2] == 0)) ||
       (local_28[0][3] == 0)) goto LAB_00106950;
    uVar3 = (ulong)((uint)(byte)(&DAT_0010bab4)[(ulong)local_28[0][3] & 0x7f] +
                    (uint)(byte)(&DAT_0010bab4)[(ulong)local_28[0][2] & 0x7f] +
                   (uint)(byte)(&DAT_0010bab4)[(ulong)*local_28[0] & 0x7f]) & 0x7f;
    lVar1 = uVar3 * 0x18;
    local_18 = *(undefined8 *)("VmHWM" + lVar1);
    local_10 = *(ulong *)(&DAT_0011c980 + lVar1);
    local_8 = (&switchD_001068b0::switchdataD_0011c988)[uVar3 * 3];
    pcVar4 = strchr((char *)local_28[0],0x3a);
    if ((pcVar4 == (char *)0x0) || (pcVar4[1] != '\t')) goto LAB_00106950;
    __n = (long)pcVar4 - (long)__s2;
    if ((__n == (local_10 & 0xff)) && (iVar2 = memcmp(&local_18,__s2,__n), iVar2 == 0)) {
      local_28[0] = (byte *)(pcVar4 + 2);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
      switch(local_8) {
      case (undefined *)0x106a5c:
        lVar6 = strtol((char *)local_28[0],(char **)local_28,10);
        break;
      case (undefined *)0x106cc8:
      }
    }
    pcVar4 = strchr((char *)local_28[0],10);
    if (pcVar4 == (char *)0x0) break;
    local_28[0] = (byte *)(pcVar4 + 1);
  }
  local_28[0] = (byte *)0x0;
LAB_00106950:
  if ((param_3 == 0) || (*(char *)(param_2 + 0x12) == '\0')) {
    *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_2 + 0x26);
    *(undefined1 *)(param_2 + 0x16) = 0;
  }
  if (lVar6 == 0) {
    param_2[0xd8] = 1;
    param_2[0xd9] = 0;
  }
  else {
    param_2[0xd8] = (int)lVar6;
    param_2[0xd9] = 0;
  }
  *param_2 = 0;
  if (*(long *)(param_2 + 0x7c) == 0) {
    uVar5 = FUN_00104fa4(&DAT_0010bc2f);
    *(undefined8 *)(param_2 + 0x7c) = uVar5;
  }
  return;
}

