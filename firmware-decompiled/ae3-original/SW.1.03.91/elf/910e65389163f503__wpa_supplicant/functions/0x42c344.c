// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042c344
// address: 0x42c344
// body: available
// range: 0x42c344-0x42c543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042c344(long *param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_190 [8];
  undefined4 local_188;
  undefined1 auStack_174 [36];
  size_t local_150;
  undefined2 local_e4;
  undefined2 uStack_e2;
  undefined2 uStack_e0;
  undefined2 local_de;
  undefined2 uStack_dc;
  undefined2 uStack_da;
  undefined4 local_d8;
  
  plVar2 = (long *)FUN_0042c210(param_1,0);
  if (plVar2 == (long *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == plVar2) {
    *(long **)(*param_1 + 200) = param_1;
  }
  else {
    *(undefined8 *)((long)plVar2 + 0xc3c) = *(undefined8 *)((long)param_1 + 0xc3c);
    *(undefined2 *)((long)plVar2 + 0xc44) = *(undefined2 *)((long)param_1 + 0xc44);
    *(int *)(plVar2 + 0x189) = (int)param_1[0x189];
  }
  *(undefined4 *)(plVar2 + 0x18b) = 1;
  *(byte *)((long)plVar2 + 0xd34) =
       *(byte *)((long)plVar2 + 0xd34) & 0xe0 |
       *(byte *)((long)plVar2 + 0xd34) & 0xf | (*(byte *)((long)param_1 + 0xd34) >> 4 & 1) << 4;
  memset(auStack_190,0,400);
  local_e4 = (undefined2)*(undefined4 *)((long)param_1 + 0xc7e);
  uStack_e2 = (undefined2)param_1[400];
  uStack_e0 = (undefined2)((ulong)param_1[400] >> 0x10);
  local_de = (undefined2)param_1[399];
  uStack_dc = (undefined2)*(undefined4 *)((long)param_1 + 0xc7a);
  uStack_da = (undefined2)((uint)*(undefined4 *)((long)param_1 + 0xc7a) >> 0x10);
  local_d8 = *(undefined4 *)((long)param_1 + 0xc84);
  if (param_2 == (void *)0x0 || param_3 == 0) {
    lVar3 = FUN_004135a4(param_1);
    if (lVar3 == 0) goto LAB_0042c4b8;
  }
  else {
    lVar3 = FUN_0041314c(param_1,param_1 + 399,param_2,param_3);
    if (lVar3 == 0) {
      local_150 = param_3;
      memcpy(auStack_174,param_2,param_3);
      uVar4 = FUN_004151ec(param_2,param_3);
      FUN_004161dc(2,"P2P: Join target GO (SSID %s)",uVar4);
      goto LAB_0042c4b8;
    }
  }
  local_150 = *(size_t *)(lVar3 + 0x60);
  local_188 = *(undefined4 *)(lVar3 + 0x68);
  memcpy(auStack_174,(void *)(lVar3 + 0x3c),local_150);
  uVar1 = *(undefined4 *)(lVar3 + 0x68);
  uVar4 = FUN_004151ec((void *)(lVar3 + 0x3c),*(undefined8 *)(lVar3 + 0x60));
  FUN_004161dc(2,"P2P: Join target GO operating frequency from BSS table: %d MHz (SSID %s)",uVar1,
               uVar4);
LAB_0042c4b8:
  if (((int)param_1[0x16a] != 0) || ((int)param_1[0x172] != 0)) {
    FUN_004161dc(2,"P2P: Cancel remain-on-channel prior to starting client");
    FUN_00427b28(param_1);
    *(undefined4 *)(param_1 + 0x16a) = 0;
    *(undefined4 *)(param_1 + 0x172) = 0;
  }
  FUN_0042a858(plVar2,auStack_190);
  FUN_0041bce8(FUN_0042cb74,param_1,0);
  FUN_0041bba8(0x3c,0,FUN_0042cb74,param_1,0);
  return 0;
}

