// 功能：功能未能确认；可见对 mDNS_SetupResourceRecord、DomainNameLengthLimit 的调用。
// rea decompile_all
// name: mDNS_AddRecordToService
// address: 0x2a0bb0
// body: available
// range: 0x2a0bb0-0x2a0d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mDNS_AddRecordToService
              (undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
              undefined8 param_5,int param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  uVar1 = 3;
  if (*(long *)(param_2 + 0x450) != -4) {
    uVar1 = param_6 != 0 && *(long *)(param_2 + 0x450) == 0;
  }
  *param_3 = 0;
  mDNS_SetupResourceRecord
            (param_3 + 2,param_4,*(undefined8 *)(param_2 + 0x450),
             *(undefined2 *)((long)param_3 + 0x1a),param_5,2,uVar1,0x2a0f88,param_2);
  uVar2 = DomainNameLengthLimit(*(long *)(param_2 + 0x858),*(long *)(param_2 + 0x858) + 0x100);
  if (uVar2 < 0x101) {
    mDNSPlatformMemCopy(param_3 + 0x40,*(undefined8 *)(param_2 + 0x858));
    mDNS_Lock_(param_1,"mDNS_AddRecordToService");
    puVar5 = *(undefined8 **)(param_2 + 0x18);
  }
  else {
    *(undefined1 *)(param_3 + 0x40) = 0;
    mDNS_Lock_(param_1,"mDNS_AddRecordToService");
    puVar5 = *(undefined8 **)(param_2 + 0x18);
  }
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)(param_2 + 0x18);
  }
  else {
    for (; (undefined8 *)*puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)*puVar5) {
    }
  }
  param_3[0xc] = param_2 + 0x830;
  uVar6 = param_3[7];
  uVar4 = DNSTypeName(*(undefined2 *)((long)param_3 + 0x1a));
  debugf_("mDNS_AddRecordToService adding record to %##s %s %d",uVar6,uVar4,
          *(undefined2 *)((long)param_3 + 0x24));
  iVar3 = mDNS_Register_internal(param_1,param_3 + 2);
  if (iVar3 == 0) {
    *puVar5 = param_3;
  }
  mDNS_Unlock_(param_1,"mDNS_AddRecordToService");
  return iVar3;
}

