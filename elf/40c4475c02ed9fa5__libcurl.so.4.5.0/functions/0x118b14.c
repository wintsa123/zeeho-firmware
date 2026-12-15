// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00118b14
// address: 0x118b14
// body: available
// range: 0x118b14-0x118d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00118b14(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + 0x688) = _stdout;
  *(undefined8 *)(param_1 + 0x690) = _stdin;
  *(undefined8 *)(param_1 + 0x668) = _stderr;
  *(undefined8 *)(param_1 + 0x6d0) = 0xffffffffffffffff;
  *(code **)(param_1 + 0x700) = fwrite;
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x770) = 0;
  *(undefined8 *)(param_1 + 0x778) = 0;
  *(code **)(param_1 + 0x718) = fread;
  *(undefined8 *)(param_1 + 0x780) = 0;
  *(undefined8 *)(param_1 + 0x788) = 0;
  *(undefined8 *)(param_1 + 2000) = 0xffffffffffffffff;
  *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) & 0xfc;
  *(undefined4 *)(param_1 + 0xa30) = 1;
  *(undefined4 *)(param_1 + 0xe70) = 1;
  *(byte *)(param_1 + 0xf23) = *(byte *)(param_1 + 0xf23) | 0xc0;
  *(undefined4 *)(param_1 + 0xbf8) = 1;
  *(undefined8 *)(param_1 + 0xbc0) = 0x3c;
  *(undefined8 *)(param_1 + 0x6c0) = 5;
  *(undefined8 *)(param_1 + 0xbb0) = 5;
  *(undefined8 *)(param_1 + 0x680) = 0;
  *(undefined4 *)(param_1 + 3000) = 0;
  *(byte *)(param_1 + 0xf21) = *(byte *)(param_1 + 0xf21) | 0x80;
  *(byte *)(param_1 + 0xf24) = *(byte *)(param_1 + 0xf24) & 0xfe;
  *(undefined8 *)(param_1 + 0x6b0) = 1;
  *(undefined8 *)(param_1 + 0x6b8) = 1;
  FUN_00139218(param_1 + 0x818,param_1);
  *(undefined4 *)(param_1 + 0xaf0) = 0;
  *(undefined8 *)(param_1 + 0xc30) = 0xffffffffffffffff;
  *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) | 0xb;
  memcpy((void *)(param_1 + 0xaf8),(void *)(param_1 + 0xa40),0xb8);
  *(undefined8 *)(param_1 + 0xe58) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xc20) = 0x1a4;
  *(undefined8 *)(param_1 + 0xc28) = 0x1ed;
  *(undefined8 *)(param_1 + 0xe60) = 0xfffffffff3fffbef;
  iVar1 = FUN_001479cc();
  if ((iVar1 == 8) ||
     ((uVar2 = FUN_0013a3ac(param_1 + 0xd08,"/etc/ssl/certs"), (int)uVar2 == 0 &&
      (uVar2 = FUN_0013a3ac(param_1 + 0xd10,"/etc/ssl/certs"), (int)uVar2 == 0)))) {
    *(undefined8 *)(param_1 + 0xea8) = 0x3c;
    *(undefined8 *)(param_1 + 0xeb0) = 0x3c;
    *(byte *)(param_1 + 0xf25) = *(byte *)(param_1 + 0xf25) & 199 | 0xc0;
    *(undefined8 *)(param_1 + 0xec0) = 1000;
    *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) | 0x10;
    *(undefined8 *)(param_1 + 0xbc8) = 0x4000;
    *(undefined8 *)(param_1 + 0xbd0) = 0x10000;
    *(undefined8 *)(param_1 + 0x7b8) = 200;
    *(undefined8 *)(param_1 + 0xef0) = 60000;
    *(undefined8 *)(param_1 + 0xeb8) = 5;
    *(undefined8 *)(param_1 + 0xe80) = 0;
    *(byte *)(param_1 + 0xf27) = *(byte *)(param_1 + 0xf27) | 4;
    *(undefined8 *)(param_1 + 0xa38) = 2;
    *(undefined8 *)(param_1 + 0xe88) = 0;
    uVar2 = 0;
    *(undefined8 *)(param_1 + 0xe90) = 0;
    *(byte *)(param_1 + 0xf24) = *(byte *)(param_1 + 0xf24) | 8;
  }
  return uVar2;
}

