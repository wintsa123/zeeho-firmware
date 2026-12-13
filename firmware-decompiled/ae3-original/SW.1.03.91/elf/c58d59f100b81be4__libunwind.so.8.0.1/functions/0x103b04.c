// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7c 处的操作。
// rea decompile_all
// name: FUN_00103b04
// address: 0x103b04
// body: available
// range: 0x103b04-0x1040f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103b04(long *param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  
  if (DAT_00120250 == '\0') {
    FUN_00103484();
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  param_1[0x7d] = param_2;
  puVar2 = _ULaarch64_local_addr_space;
  *param_1 = (long)param_1;
  param_1[1] = (long)puVar2;
  lVar3 = FUN_001039b0(param_2,0);
  param_1[10] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),1);
  param_1[0xb] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),2);
  param_1[0xc] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),3);
  param_1[0xd] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),4);
  param_1[0xe] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),5);
  param_1[0xf] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),6);
  param_1[0x10] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),7);
  param_1[0x11] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),8);
  param_1[0x12] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),9);
  param_1[0x13] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),10);
  param_1[0x14] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0xb);
  param_1[0x15] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0xc);
  param_1[0x16] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0xd);
  param_1[0x17] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0xe);
  param_1[0x18] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0xf);
  param_1[0x19] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x10);
  param_1[0x1a] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x11);
  param_1[0x1b] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x12);
  param_1[0x1c] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x13);
  param_1[0x1d] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x14);
  param_1[0x1e] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x15);
  param_1[0x1f] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x16);
  param_1[0x20] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x17);
  param_1[0x21] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x18);
  param_1[0x22] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x19);
  param_1[0x23] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1a);
  param_1[0x24] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1b);
  param_1[0x25] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1c);
  param_1[0x26] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1d);
  param_1[0x27] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1e);
  param_1[0x28] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1f);
  param_1[0x29] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x20);
  param_1[0x2a] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x21);
  param_1[0x2b] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x40);
  param_1[0x4a] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x41);
  param_1[0x4b] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x42);
  param_1[0x4c] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x43);
  param_1[0x4d] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x44);
  param_1[0x4e] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x45);
  param_1[0x4f] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x46);
  param_1[0x50] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x47);
  param_1[0x51] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x48);
  param_1[0x52] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x49);
  param_1[0x53] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x4a);
  param_1[0x54] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x4b);
  param_1[0x55] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x4c);
  param_1[0x56] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x4d);
  param_1[0x57] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x4e);
  param_1[0x58] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x4f);
  param_1[0x59] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x50);
  param_1[0x5a] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x51);
  param_1[0x5b] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x52);
  param_1[0x5c] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x53);
  param_1[0x5d] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x54);
  param_1[0x5e] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x55);
  param_1[0x5f] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x56);
  param_1[0x60] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x57);
  param_1[0x61] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x58);
  param_1[0x62] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x59);
  param_1[99] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x5a);
  param_1[100] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x5b);
  param_1[0x65] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x5c);
  param_1[0x66] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x5d);
  param_1[0x67] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x5e);
  param_1[0x68] = lVar3;
  lVar3 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x5f);
  param_1[0x69] = lVar3;
  lVar3 = 0;
  do {
    lVar1 = lVar3 + 8;
    *(undefined8 *)((long)param_1 + lVar3 + 0x160) = 0;
    lVar3 = lVar1;
  } while (lVar1 != 0xf0);
  if ((long *)param_1[0x2a] != (long *)0x0) {
    param_1[3] = *(long *)param_1[0x2a];
    if ((long *)param_1[0x29] != (long *)0x0) {
      param_1[2] = *(long *)param_1[0x29];
      param_1[4] = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      param_1[0x79] = 0;
      *(byte *)(param_1 + 0x6b) = *(byte *)(param_1 + 0x6b) & 0xf0 | (param_3 & 1) << 1;
      param_1[0x7a] = 0;
      param_1[0x7b] = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

