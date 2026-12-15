// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043b8ac
// address: 0x43b8ac
// body: available
// range: 0x43b8ac-0x43ba0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043b8ac(long param_1,int param_2,void *param_3,size_t param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined1 *param_7,ulong param_8,void *param_9,size_t param_10
                 )

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  
  lVar1 = 0x52;
  if (param_2 != 0) {
    lVar1 = 0x5a;
  }
  if (param_8 < lVar1 + param_4 + param_10 + 0xc) {
    return 0xffffffff;
  }
  puVar5 = (undefined2 *)(param_7 + 0x5c);
  *param_7 = 0x37;
  *(undefined8 *)(param_7 + 2) = 0;
  *(undefined8 *)(param_7 + 10) = 0;
  *(undefined8 *)(param_7 + 0x12) = 0;
  *(undefined8 *)(param_7 + 0x1a) = 0;
  *(undefined8 *)(param_7 + 0x22) = 0;
  *(undefined8 *)(param_7 + 0x2a) = 0;
  *(undefined8 *)(param_7 + 0x32) = 0;
  *(undefined8 *)(param_7 + 0x3a) = 0;
  *(undefined8 *)(param_7 + 0x42) = 0;
  *(undefined8 *)(param_7 + 0x4a) = 0;
  if (param_2 == 0) {
    *(undefined2 *)(param_7 + 0x52) = 0;
    puVar5 = (undefined2 *)(param_7 + 0x54);
    *(undefined2 *)(param_7 + 2) = 0;
    if (param_5 != (undefined8 *)0x0) {
      uVar2 = param_5[1];
      *(undefined8 *)(param_7 + 0x14) = *param_5;
      *(undefined8 *)(param_7 + 0x1c) = uVar2;
      uVar2 = param_5[3];
      *(undefined8 *)(param_7 + 0x24) = param_5[2];
      *(undefined8 *)(param_7 + 0x2c) = uVar2;
    }
    if (param_6 == (undefined8 *)0x0) goto LAB_0043b94c;
    puVar4 = (undefined8 *)(param_7 + 0x34);
  }
  else {
    *(undefined8 *)(param_7 + 0x52) = 0;
    *(undefined2 *)(param_7 + 0x5a) = 0;
    *(undefined2 *)(param_7 + 2) = 0;
    if (param_5 != (undefined8 *)0x0) {
      uVar2 = param_5[1];
      *(undefined8 *)(param_7 + 0x1c) = *param_5;
      *(undefined8 *)(param_7 + 0x24) = uVar2;
      uVar2 = param_5[3];
      *(undefined8 *)(param_7 + 0x2c) = param_5[2];
      *(undefined8 *)(param_7 + 0x34) = uVar2;
    }
    if (param_6 == (undefined8 *)0x0) goto LAB_0043b94c;
    puVar4 = (undefined8 *)(param_7 + 0x3c);
  }
  uVar2 = param_6[1];
  *puVar4 = *param_6;
  puVar4[1] = uVar2;
  uVar2 = param_6[3];
  puVar4[2] = param_6[2];
  puVar4[3] = uVar2;
LAB_0043b94c:
  *puVar5 = 0x601;
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_1 + 0xc2);
  if (param_3 == (void *)0x0) {
    puVar5 = puVar5 + 4;
  }
  else {
    *(undefined1 *)(puVar5 + 4) = 3;
    *(char *)((long)puVar5 + 9) = (char)param_4;
    pvVar3 = memcpy(puVar5 + 5,param_3,param_4);
    puVar5 = (undefined2 *)((long)pvVar3 + param_4);
  }
  if (param_9 != (void *)0x0) {
    pvVar3 = memcpy(puVar5,param_9,param_10);
    puVar5 = (undefined2 *)((long)pvVar3 + param_10);
  }
  param_7[1] = (char)((long)puVar5 - (long)param_7) + -2;
  return (long)puVar5 - (long)param_7;
}

