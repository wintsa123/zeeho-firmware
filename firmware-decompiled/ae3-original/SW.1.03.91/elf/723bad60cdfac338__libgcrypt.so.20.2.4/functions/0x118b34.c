// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00118b34
// address: 0x118b34
// body: available
// range: 0x118b34-0x118c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00118b34(long param_1,void *param_2,size_t param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  void *__src;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  uint uVar7;
  
  if (param_2 == (void *)0x0 || param_3 == 0) {
    return 0x2d;
  }
  if (*(uint *)(param_1 + 0xd0) == param_3) {
    if (((*(byte *)(param_1 + 0xf8) & 3) == 3) && (*(long *)(param_1 + 200) == 0)) {
      if (*(long *)(param_1 + 0xc0) == 0) {
        __src = (void *)(param_1 + 0x80);
        if ((*(byte *)(param_1 + 0x70) >> 2 & 1) == 0) {
          iVar3 = FUN_00118624(param_1,0,0,1);
          FUN_00118600(__src,__src,param_1 + 0xe8);
          *(undefined8 *)(param_1 + 0x90) = 0;
          *(undefined8 *)(param_1 + 0x98) = 0;
          *(undefined8 *)(param_1 + 0xe8) = 0;
          *(undefined8 *)(param_1 + 0xf0) = 0;
          *(undefined8 *)(param_1 + 0xd4) = 0;
          *(undefined8 *)(param_1 + 0xdc) = 0;
          if (iVar3 != 0) {
            FUN_0010e718(iVar3 + 0x28);
          }
          *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 4;
        }
        if (param_4 == 0) {
          memcpy(param_2,__src,param_3);
          uVar5 = 0;
        }
        else {
          uVar7 = 0;
          uVar4 = 0;
          uVar6 = 0;
          do {
            pbVar1 = (byte *)((long)param_2 + uVar6);
            pbVar2 = (byte *)((long)__src + uVar6);
            uVar6 = uVar6 + 1;
            uVar4 = uVar4 | (uint)*pbVar1 - (uint)*pbVar2;
            uVar7 = uVar7 | (uint)*pbVar2 - (uint)*pbVar1;
          } while (uVar6 < param_3);
          uVar5 = 10;
          if (-1 < (int)(uVar4 | uVar7)) {
            uVar5 = 0;
          }
        }
      }
      else {
        uVar5 = 199;
      }
    }
    else {
      uVar5 = 0x9c;
    }
  }
  else {
    uVar5 = 0x8b;
  }
  return uVar5;
}

