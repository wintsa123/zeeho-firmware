// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newClass 的调用。
// rea decompile_all
// name: FUN_0021a7e0
// address: 0x21a7e0
// body: available
// range: 0x21a7e0-0x21a8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


InternalClass *
FUN_0021a7e0(InternalClass *param_1,undefined8 param_2,byte param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  InternalClass *pIVar7;
  byte local_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_28[0] = param_3;
  if (param_3 != 0) {
    FUN_0021b108(local_28);
  }
  puVar5 = (undefined8 *)FUN_0021b128(param_1,param_2);
  uVar1 = *(undefined4 *)(puVar5 + 1);
  if (param_4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)((long)puVar5 + 0xc);
    *param_4 = uVar1;
    param_4[1] = uVar2;
    *(byte *)(param_4 + 2) = local_28[0];
  }
  uVar4 = FUN_0021b188(param_1 + 0x40,uVar1);
  if ((uint)local_28[0] == (uVar4 & 0xff)) {
    pIVar7 = param_1;
  }
  else {
    local_10 = 0;
    local_8 = (ulong)(uint)local_28[0];
    local_18 = param_2;
    lVar6 = FUN_0021a674(param_1,&local_18);
    pIVar7 = *(InternalClass **)(lVar6 + 8);
    if (*(InternalClass **)(lVar6 + 8) == (InternalClass *)0x0) {
      pIVar7 = (InternalClass *)
               QV4::ExecutionEngine::newClass(*(ExecutionEngine **)(param_1 + 8),param_1);
      cVar3 = FUN_0021b0e8(local_28);
      if ((cVar3 != '\0') && (*(int *)((long)puVar5 + 0xc) == -1)) {
        uVar2 = *(undefined4 *)(pIVar7 + 0x60);
        param_4[1] = uVar2;
        *(undefined4 *)((long)puVar5 + 0xc) = uVar2;
        FUN_0021a614(pIVar7,*puVar5,puVar5[1]);
      }
      FUN_0021b338(pIVar7 + 0x40,uVar1,local_28[0]);
      *(InternalClass **)(lVar6 + 8) = pIVar7;
    }
  }
  return pIVar7;
}

