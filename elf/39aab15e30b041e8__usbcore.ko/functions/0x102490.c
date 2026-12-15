// 功能：功能未能确认；可见对 _mcount、usb_submit_urb 的调用。
// rea decompile_all
// name: FUN_00102490
// address: 0x102490
// body: available
// range: 0x102490-0x10257b inclusive
// range: 0x102580-0x102597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102490(long param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  _mcount();
  puVar7 = *(undefined8 **)(param_1 + 0xb0);
  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 == -0x68) {
    return;
  }
  if (iVar4 < -0x67) {
    if (iVar4 == -0x6c) {
      return;
    }
LAB_00102558:
    iVar2 = *(int *)((long)puVar7 + 0x5c) + 1;
    *(int *)((long)puVar7 + 0x5c) = iVar2;
    if ((9 < iVar2) && (*(int *)(puVar7 + 0xb) == 0)) {
      *(int *)(puVar7 + 0xb) = iVar4;
      goto LAB_001024c8;
    }
  }
  else {
    if (iVar4 == -2) {
      return;
    }
    if (iVar4 != 0) goto LAB_00102558;
LAB_001024c8:
    if (*(uint *)(param_1 + 0x8c) == 0) {
      uVar6 = 0;
    }
    else {
      lVar5 = 0;
      uVar6 = 0;
      do {
        pbVar1 = (byte *)(puVar7[4] + lVar5);
        iVar4 = (int)lVar5;
        lVar5 = lVar5 + 1;
        uVar6 = uVar6 | (ulong)*pbVar1 << ((ulong)(uint)(iVar4 << 3) & 0x3f);
      } while ((uint)lVar5 < *(uint *)(param_1 + 0x8c));
    }
    uVar3 = (uint)*(byte *)(puVar7 + 0x1f);
    *(undefined4 *)((long)puVar7 + 0x5c) = 0;
    puVar7[0xc] = uVar6;
    if (((*(byte *)(puVar7 + 0x1f) >> 2 & 1) != 0) || ((puVar7[0x3b] & 1) != 0)) goto LAB_00102510;
    FUN_001023a0(puVar7);
  }
  uVar3 = (uint)*(byte *)(puVar7 + 0x1f);
LAB_00102510:
  if (((uVar3 >> 1 & 1) == 0) &&
     (iVar4 = usb_submit_urb(puVar7[3],0x2080020), 1 < iVar4 + 1U && iVar4 != -0x13)) {
    dev_err(*puVar7,"resubmit --> %d\n");
  }
  return;
}

