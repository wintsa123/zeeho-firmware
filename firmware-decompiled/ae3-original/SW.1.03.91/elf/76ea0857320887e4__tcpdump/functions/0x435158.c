// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00435158
// address: 0x435158
// body: available
// range: 0x435158-0x43530f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2
FUN_00435158(long param_1,byte *param_2,undefined8 param_3,uint param_4,undefined4 param_5,
            undefined1 param_6)

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  byte *__src;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined8 *local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  memcpy(&local_28,param_2 + 8,0x10);
  bVar2 = param_2[6];
  __src = param_2 + 0x18;
  if (bVar2 < 0x2d) {
    if ((bVar2 < 0x2b) && (bVar2 != 0)) goto LAB_00435268;
  }
  else if (((bVar2 != 0x3e) && (bVar2 != 0x87)) && (bVar2 != 0x3c)) goto LAB_00435268;
  pbVar4 = *(byte **)(param_1 + 0x80);
  iVar5 = 0x28;
  while (param_2 < pbVar4) {
    param_2 = param_2 + iVar5;
    if (bVar2 == 0x2c) {
      if ((pbVar4 == (byte *)0x0) || (pbVar4 + -1 < param_2)) break;
      bVar2 = *param_2;
      iVar5 = 8;
    }
    else {
      if (bVar2 < 0x2d) {
        if (bVar2 != 0) {
          if (((bVar2 == 0x2b) && ((byte *)0x3 < pbVar4)) && (param_2 <= pbVar4 + -4)) {
            if (((param_2[2] == 0) || (param_2[2] == 2)) && ((param_2[1] & 1) == 0)) {
              pbVar6 = param_2 + 8;
              while ((pbVar6 != param_2 + 8 + (ulong)(param_2[1] >> 1) * 0x10 &&
                     (pbVar6 + 0x10 <= pbVar4))) {
                __src = pbVar6;
                pbVar6 = pbVar6 + 0x10;
              }
            }
          }
          break;
        }
      }
      else if (((bVar2 != 0x3e) && (bVar2 != 0x87)) && (bVar2 != 0x3c)) break;
      if ((pbVar4 < (byte *)0x2) || (pbVar4 + -2 < param_2)) break;
      bVar2 = *param_2;
      iVar5 = (param_2[1] + 1) * 8;
    }
  }
LAB_00435268:
  memcpy(&local_18,__src,0x10);
  uVar1 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
  local_40 = 0x28;
  local_8 = CONCAT44(local_8._4_4_,uVar1 >> 0x10 | uVar1 << 0x10);
  local_8 = CONCAT17(param_6,(undefined7)local_8);
  local_48 = &local_28;
  local_38 = param_3;
  local_30 = param_5;
  uVar3 = FUN_004118f4(&local_48,2);
  return uVar3;
}

