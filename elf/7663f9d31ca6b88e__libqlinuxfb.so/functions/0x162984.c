// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00162984
// address: 0x162984
// body: available
// range: 0x162984-0x162a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00162984(long *param_1,undefined1 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *param_1;
  lVar5 = param_1[0x42];
  iVar1 = FUN_0015ade4(lVar5,lVar6,param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(lVar5 + 0x360) = 0;
    *(undefined1 *)(lVar5 + 0x3c9) = param_2;
    lVar2 = *(long *)(lVar6 + 0x428);
    uVar3 = *(undefined8 *)(lVar6 + 0x430);
    *(undefined8 *)(lVar5 + 0x20) = 0;
    *(undefined4 *)(lVar5 + 0x2f0) = 0;
    *(undefined8 *)(lVar5 + 0x318) = uVar3;
    *(long *)(lVar5 + 800) = lVar2;
    *(undefined8 *)(lVar5 + 0x328) = 0;
    *(undefined8 *)(lVar5 + 0x330) = 0;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar5 + 0x280) = uVar3;
      pcVar4 = *(code **)(lVar6 + 0x448);
      *(undefined8 *)(lVar5 + 0x288) = 0;
      *(long *)(lVar5 + 0x290) = lVar2;
      *(undefined4 *)(lVar5 + 0x278) = 2;
      iVar1 = (*pcVar4)(lVar5);
    }
    *(int *)((long)param_1 + 0x21c) = iVar1;
    *(undefined8 *)(lVar5 + 0x218) = 0x4000000000000000;
    *(undefined8 *)(lVar5 + 0x220) = 0x4000000040000000;
    *(undefined4 *)(lVar5 + 0x26c) = 0x10001;
    *(undefined2 *)(lVar5 + 0x228) = 0;
    *(undefined2 *)(lVar5 + 0x270) = 1;
    *(undefined8 *)(lVar5 + 0x230) = 1;
    memcpy(param_1 + 0x2a,(void *)(lVar5 + 0x218),0x60);
    *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(lVar5 + 0x2c8);
    *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(lVar5 + 0x2d8);
    *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(lVar5 + 0x2e8);
    *(undefined4 *)((long)param_1 + 0x11c) = *(undefined4 *)(lVar5 + 0x2ec);
    lVar6 = *(long *)(lVar5 + 0x310);
    param_1[0x24] = *(long *)(lVar5 + 0x308);
    param_1[0x25] = lVar6;
    lVar6 = *(long *)(lVar5 + 800);
    param_1[0x26] = *(long *)(lVar5 + 0x318);
    param_1[0x27] = lVar6;
    lVar6 = *(long *)(lVar5 + 0x330);
    param_1[0x28] = *(long *)(lVar5 + 0x328);
    param_1[0x29] = lVar6;
  }
  return iVar1;
}

