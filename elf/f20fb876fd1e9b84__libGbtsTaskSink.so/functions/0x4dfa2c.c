// 功能：功能未能确认；可见对 write_uints、SIG_FlushToH2L 的调用。
// rea decompile_all
// name: SIG_ConfigSerialise
// address: 0x4dfa2c
// body: available
// range: 0x4dfa2c-0x4dfc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SIG_ConfigSerialise(long *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  
  uVar4 = param_2[1];
  uVar1 = *param_2;
  uVar3 = 0x81;
  if ((uVar4 & 1) == 0) {
    uVar3 = 1;
  }
  if ((uVar1 & 1) != 0) {
    write_uints(param_1,0x4122,uVar3,2,param_2[8]);
    uVar1 = *param_2;
    uVar4 = param_2[1];
  }
  uVar3 = 0x82;
  if ((uVar4 & 2) == 0) {
    uVar3 = 2;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    uVar2 = SIG_FlushToH2L(param_2[9],uVar4,0x82);
    write_uints(param_1,0x4122,uVar3,2,uVar2);
    uVar1 = *param_2;
    uVar4 = param_2[1];
  }
  uVar3 = 0x83;
  if ((uVar4 & 4) == 0) {
    uVar3 = 3;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    puVar5 = *(undefined1 **)(param_2 + 0xc);
    write_uints(param_1,0x43a4,uVar3,0x16,*puVar5,puVar5[1],puVar5 + 4,puVar5 + 8,puVar5 + 0xc,
                puVar5 + 0x10,puVar5 + 0x14);
    uVar1 = *param_2;
    uVar4 = param_2[1];
  }
  uVar3 = 0x84;
  if ((uVar4 & 8) == 0) {
    uVar3 = 4;
  }
  if ((uVar1 >> 3 & 1) != 0) {
    puVar5 = *(undefined1 **)(param_2 + 0x10);
    write_uints(param_1,0x4165,uVar3,9,*puVar5,puVar5[1],puVar5[2],*(undefined2 *)(puVar5 + 4),
                *(undefined2 *)(puVar5 + 6),*(undefined2 *)(puVar5 + 8));
    uVar1 = *param_2;
    uVar4 = param_2[1];
  }
  uVar3 = 0x85;
  if ((uVar4 & 0x10) == 0) {
    uVar3 = 5;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    write_uints(param_1,0x4203,uVar3,1,(char)param_2[0x14]);
    uVar1 = *param_2;
    uVar4 = param_2[1];
  }
  uVar3 = 0x86;
  if ((uVar4 & 0x20) == 0) {
    uVar3 = 6;
  }
  if ((uVar1 >> 5 & 1) != 0) {
    puVar5 = *(undefined1 **)(param_2 + 0x18);
    write_uints(param_1,0x6d24,uVar3,0x10,*puVar5,puVar5[1],*(undefined2 *)(puVar5 + 2),puVar5 + 4,
                puVar5 + 8,puVar5 + 0xc);
    uVar1 = *param_2;
    uVar4 = param_2[1];
  }
  uVar3 = 7;
  if ((uVar4 & 0x40) != 0) {
    uVar3 = 0x87;
  }
  if ((uVar1 >> 6 & 1) != 0) {
    write_uints(param_1,0x4122,uVar3,2,param_2[0x1c]);
  }
  if ((byte)param_2[2] != 0) {
    memcpy((void *)*param_1,*(void **)(param_2 + 4),(ulong)(byte)param_2[2]);
    *param_1 = *param_1 + (ulong)(byte)param_2[2];
  }
  return 1;
}

