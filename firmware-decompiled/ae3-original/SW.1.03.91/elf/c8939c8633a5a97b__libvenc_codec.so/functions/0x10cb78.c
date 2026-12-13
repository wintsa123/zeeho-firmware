// 功能：功能未能确认；可见对 __EncAdapterMemPalloc、__EncAdapterMemPfree 的调用。
// rea decompile_all
// name: JpegEncAllocThumbBuffer
// address: 0x10cb78
// body: available
// range: 0x10cb78-0x10cf2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 JpegEncAllocThumbBuffer(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = *(undefined8 *)(param_1 + 0xdd0);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x900) != 0) {
    if (*(int *)(param_1 + 0x90c) == 1) {
      *(uint *)(param_1 + 0x928) = (*(uint *)(param_1 + 0x4c) >> 3) + 0x1f & 0xffffffe0;
      *(uint *)(param_1 + 0x92c) = (*(uint *)(param_1 + 0x50) >> 3) + 0x1f & 0xffffffe0;
    }
    else if (*(int *)(param_1 + 0x90c) == 2) {
      *(uint *)(param_1 + 0x928) = (*(uint *)(param_1 + 0x4c) >> 1) + 0x1f & 0xffffffe0;
      *(uint *)(param_1 + 0x92c) = (*(uint *)(param_1 + 0x50) >> 1) + 0x1f & 0xffffffe0;
    }
    else if (*(int *)(param_1 + 0x90c) == 3) {
      *(uint *)(param_1 + 0x928) = (*(uint *)(param_1 + 0x4c) >> 2) + 0x1f & 0xffffffe0;
      *(uint *)(param_1 + 0x92c) = (*(uint *)(param_1 + 0x50) >> 2) + 0x1f & 0xffffffe0;
    }
    else {
      *(uint *)(param_1 + 0x928) = *(int *)(param_1 + 0x4c) + 0x1fU & 0xffffffe0;
      *(uint *)(param_1 + 0x92c) = *(int *)(param_1 + 0x50) + 0x1fU & 0xffffffe0;
    }
    iVar1 = *(int *)(param_1 + 0x928) * *(int *)(param_1 + 0x92c);
    if (*(long *)(param_1 + 0xb0) == 0) {
      uVar6 = __EncAdapterMemPalloc(uVar3,iVar1,uVar4,uVar5);
      *(undefined8 *)(param_1 + 0xb0) = uVar6;
    }
    if (*(long *)(param_1 + 0xb0) == 0) {
      return 0xffffffff;
    }
    if (*(long *)(param_1 + 0xb8) == 0) {
      uVar6 = __EncAdapterMemPalloc(uVar3,iVar1 >> 1,uVar4,uVar5);
      *(undefined8 *)(param_1 + 0xb8) = uVar6;
    }
    if (*(long *)(param_1 + 0xb8) == 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0xb0),uVar4,uVar5);
      *(undefined8 *)(param_1 + 0xb0) = 0;
      return 0xffffffff;
    }
    uVar2 = __EncAdapterMemGetPhysicAddress(uVar3,*(undefined8 *)(param_1 + 0xb0));
    *(undefined4 *)(param_1 + 0xc0) = uVar2;
    uVar2 = __EncAdapterMemGetPhysicAddress(uVar3,*(undefined8 *)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xc4) = uVar2;
  }
  *(uint *)(param_1 + 0x938) =
       ((uint)(*(int *)(param_1 + 0x668) * *(int *)(param_1 + 0x66c) * 3) >> 2) + 0x10000;
  *(uint *)(param_1 + 0x938) = *(int *)(param_1 + 0x938) + 0x3ffU & 0xfffffc00;
  if (*(long *)(param_1 + 0xa0) == 0) {
    uVar6 = __EncAdapterMemPalloc(uVar3,*(undefined4 *)(param_1 + 0x938),uVar4,uVar5);
    *(undefined8 *)(param_1 + 0xa0) = uVar6;
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    if (*(long *)(param_1 + 0xb0) == 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0xb0),uVar4,uVar5);
      *(undefined8 *)(param_1 + 0xb0) = 0;
    }
    if (*(long *)(param_1 + 0xb8) == 0) {
      __EncAdapterMemPfree(uVar3,*(undefined8 *)(param_1 + 0xb8),uVar4,uVar5);
      *(undefined8 *)(param_1 + 0xb8) = 0;
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = __EncAdapterMemGetPhysicAddress(uVar3,*(undefined8 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa8) = uVar2;
    __EncAdapterMemFlushCache
              (uVar3,*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x938));
    uVar3 = 0;
  }
  return uVar3;
}

