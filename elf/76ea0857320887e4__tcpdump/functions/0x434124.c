// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00434124
// address: 0x434124
// body: available
// range: 0x434124-0x43427f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2
FUN_00434124(long param_1,byte *param_2,undefined8 param_3,uint param_4,undefined4 param_5,
            undefined1 param_6)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  ushort local_26;
  undefined1 *local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_26 = (ushort)(param_4 >> 8) & 0xff | (ushort)((param_4 & 0xff00ff) << 8);
  local_28 = 0;
  local_27 = param_6;
  memcpy(auStack_30,param_2 + 0xc,4);
  if ((*param_2 & 0xf) == 5) {
    memcpy(&local_2c,param_2 + 0x10,4);
  }
  else {
    iVar3 = (*param_2 & 0xf) * 4 + -0x14;
    for (pbVar6 = param_2 + 0x14;
        ((0 < iVar3 && (uVar5 = *(ulong *)(param_1 + 0x80), uVar5 != 0)) &&
        (pbVar6 <= (byte *)(uVar5 - 1))); pbVar6 = pbVar6 + uVar4) {
      bVar1 = *pbVar6;
      uVar8 = (uint)bVar1;
      if ((((bVar1 == 0) ||
           ((uVar7 = uVar8, bVar1 != 1 &&
            (((byte *)(uVar5 - 1) < pbVar6 + 1 || (uVar7 = (uint)pbVar6[1], pbVar6[1] < 2)))))) ||
          (uVar4 = (ulong)(int)uVar7, uVar5 < uVar4)) || ((byte *)(uVar5 - uVar4) < pbVar6)) break;
      if (((uVar8 == 0x83) || (uVar8 == 0x89)) && (6 < uVar7)) {
        param_2 = pbVar6 + (uVar4 - 4);
        goto LAB_00434260;
      }
      iVar3 = iVar3 - uVar7;
    }
    param_2 = param_2 + 0x10;
LAB_00434260:
    memcpy(&local_20,param_2,4);
    local_2c = local_20._0_4_;
  }
  local_18 = 0xc;
  local_20 = auStack_30;
  local_10 = param_3;
  local_8 = param_5;
  uVar2 = FUN_004118f4(&local_20,2);
  return uVar2;
}

