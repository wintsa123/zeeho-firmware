// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0045bd30
// address: 0x45bd30
// body: available
// range: 0x45bd30-0x45be57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045bd30(long param_1,ulong param_2,undefined8 *param_3,ulong param_4,ulong param_5,
                  long param_6,long param_7,void *param_8)

{
  undefined8 uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  size_t __n;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 auStack_70 [16];
  undefined8 local_60 [6];
  size_t local_30 [6];
  
  if ((param_4 < 0x10 || 5 < param_5) ||
     (((param_2 & 0xffffffffffffffef) != 0x20 && (param_2 != 0x40)))) {
    return 0xffffffff;
  }
  param_2 = param_2 >> 1;
  __n = param_4 - 0x10;
  for (uVar5 = 0; uVar5 != param_5; uVar5 = uVar5 + 1) {
    local_60[uVar5] = *(undefined8 *)(param_6 + uVar5 * 8);
    local_30[uVar5] = *(size_t *)(param_7 + uVar5 * 8);
  }
  local_60[uVar5] = param_8;
  local_30[uVar5] = __n;
  local_80 = *param_3;
  uVar1 = param_3[1];
  local_78 = uVar1;
  pvVar3 = memcpy(param_8,param_3 + 2,__n);
  local_78 = CONCAT71(local_78._1_7_,(char)uVar1) & 0xffffffffffffff7f;
  local_78 = CONCAT35(local_78._5_3_,CONCAT14((char)((ulong)uVar1 >> 0x20),(undefined4)local_78)) &
             0xffffff7fffffffff;
  uVar4 = FUN_0045be58(param_1 + param_2,param_2,&local_80,pvVar3,__n);
  if (((int)uVar4 == 0) &&
     (uVar4 = FUN_0045ba24(param_1,param_2,uVar5 + 1,local_60,local_30,auStack_70), (int)uVar4 == 0)
     ) {
    iVar2 = memcmp(auStack_70,param_3,0x10);
    uVar4 = (ulong)-(uint)(iVar2 != 0);
  }
  return uVar4;
}

