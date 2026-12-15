// 功能：功能未能确认；可见对 sprintf、nl_dump 的调用。
// rea decompile_all
// name: FUN_0012ff10
// address: 0x12ff10
// body: available
// range: 0x12ff10-0x13005f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ff10(long param_1,undefined8 param_2)

{
  int iVar1;
  char *param0;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 local_80 [2];
  undefined1 local_7e [126];
  
  lVar5 = *(long *)(param_1 + 0x440);
  uVar6 = *(ulong *)(lVar5 + 8);
  memset(local_80,0,0x80);
  uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
  if (*(char *)(lVar5 + 0x31) == '\x01') {
    local_80[0] = 0x50;
    puVar2 = (undefined2 *)(local_80 + 1);
  }
  else {
    puVar2 = (undefined2 *)local_80;
  }
  puVar3 = puVar2;
  if (*(char *)(lVar5 + 0x32) == '\x01') {
    puVar3 = (undefined2 *)((long)puVar2 + 1);
    *(undefined1 *)puVar2 = 0x45;
  }
  puVar2 = puVar3;
  if (*(char *)(lVar5 + 0x2d) == '\x01') {
    puVar2 = (undefined2 *)((long)puVar3 + 1);
    *(undefined1 *)puVar3 = 0x53;
  }
  puVar3 = puVar2;
  if (*(char *)(lVar5 + 0x2e) == '\x01') {
    puVar3 = (undefined2 *)((long)puVar2 + 1);
    *(undefined1 *)puVar2 = 0x65;
  }
  puVar2 = puVar3;
  if (*(char *)(lVar5 + 0x2f) == '\x01') {
    puVar2 = (undefined2 *)((long)puVar3 + 1);
    *(undefined1 *)puVar3 = 0x73;
  }
  puVar3 = puVar2;
  if (*(char *)(lVar5 + 0x30) == '\x01') {
    puVar3 = (undefined2 *)((long)puVar2 + 1);
    *(undefined1 *)puVar2 = 0x52;
  }
  *puVar3 = 0x7620;
  iVar1 = *(int *)(lVar5 + 0x28);
  if (iVar1 == 1) {
    uVar4 = 99;
  }
  else if (iVar1 == 0) {
    uVar4 = 100;
  }
  else {
    if (iVar1 != 2) {
      param0 = (char *)(puVar3 + 1);
      goto LAB_0012fff8;
    }
    uVar4 = 0x73;
  }
  param0 = (char *)((long)puVar3 + 3);
  *(undefined1 *)(puVar3 + 1) = uVar4;
LAB_0012fff8:
  sprintf(param0," %d",(uint)*(byte *)(lVar5 + 0x2c));
  nl_dump(param_2,"sci %016llx <%s>",uVar6 >> 0x20 | uVar6 << 0x20,local_80);
  return;
}

