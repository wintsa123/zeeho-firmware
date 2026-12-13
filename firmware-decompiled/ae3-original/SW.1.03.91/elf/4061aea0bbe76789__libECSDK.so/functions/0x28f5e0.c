// 功能：功能未能确认；可见对 mDNS_SetupResourceRecord、AppendDomainLabel 的调用。
// rea decompile_all
// name: FUN_0028f5e0
// address: 0x28f5e0
// body: available
// range: 0x28f5e0-0x28f6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f5e0(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auStack_400 [8];
  undefined1 auStack_3f8 [8];
  undefined4 local_3f0;
  short local_3ec;
  short local_3ea;
  undefined1 auStack_210 [260];
  byte local_10c [268];
  
  bVar2 = *(byte *)(param_1 + 0x2b20);
  bVar3 = *(byte *)(param_1 + 0x2a20);
  mDNS_SetupResourceRecord(auStack_400,0,0,0xd,0,2,0,0,0);
  AppendDomainLabel(auStack_210,param_1 + 0x28e0);
  AppendDomainName(auStack_210,param_4 + 0x1468);
  local_3f0 = 0;
  mDNSPlatformMemCopy(local_10c,param_1 + 0x2a20,*(byte *)(param_1 + 0x2a20) + 1);
  sVar1 = (ushort)bVar3 + (ushort)bVar2 + 2;
  mDNSPlatformMemCopy(local_10c + (ulong)local_10c[0] + 1,param_1 + 0x2b20,
                      *(byte *)(param_1 + 0x2b20) + 1);
  local_3ec = sVar1;
  local_3ea = sVar1;
  PutResourceRecordTTLWithLimit(param_2,param_3,param_2 + 10,auStack_3f8,0,param_5);
  return;
}

