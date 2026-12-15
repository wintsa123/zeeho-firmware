// 功能：功能未能确认；函数体调用了 FUN_0014957c、FUN_001499cc。
// rea decompile_all
// name: FUN_0014bf34
// address: 0x14bf34
// body: available
// range: 0x14bf34-0x14c04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014bf34(long param_1,long param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined8 param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  int *local_8;
  
  uVar7 = param_6;
  FUN_0014957c(param_1,param_5);
  iVar3 = FUN_001499cc(param_1 + 0x10,uVar7,&local_8);
  if (iVar3 == 0) {
    if (*(uint *)(param_1 + 0x10) == 0) {
      iVar3 = FUN_001499cc(param_1 + 0x10,param_6,&local_8);
      if (iVar3 != 0) {
        return;
      }
    }
    else {
      local_8 = (int *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x10) * 0x18 + -0x18)
      ;
    }
    iVar3 = FUN_00149a74(local_8,param_4,param_6);
    if (iVar3 == 0) {
      pbVar6 = *(byte **)(local_8 + 2);
      iVar3 = 0x80;
      pbVar4 = (byte *)(param_2 + (ulong)(param_3 >> 3));
      uVar5 = 0x80 >> (param_3 & 7);
      *local_8 = param_4;
      for (; param_4 != 0; param_4 = param_4 + -1) {
        uVar2 = *pbVar4 & uVar5;
        uVar5 = (int)uVar5 >> 1;
        bVar1 = *pbVar6 | (byte)iVar3;
        if (uVar2 == 0) {
          bVar1 = *pbVar6 & ((byte)iVar3 ^ 0xff);
        }
        *pbVar6 = bVar1;
        if (uVar5 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = 0x80;
        }
        iVar3 = iVar3 >> 1;
        if (iVar3 == 0) {
          pbVar6 = pbVar6 + 1;
          iVar3 = 0x80;
        }
      }
    }
  }
  return;
}

