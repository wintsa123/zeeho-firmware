// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: usb_wwan_port_probe
// address: 0x1010f8
// body: available
// range: 0x1010f8-0x1012c3 inclusive
// range: 0x1012c8-0x101367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 usb_wwan_port_probe(undefined8 *param_1)

{
  int iVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *local_10;
  
  _mcount();
  if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x41) == 0)) {
    return 0xffffffed;
  }
  plVar3 = (long *)kmem_cache_alloc_trace(_DAT_00102188,0x24080c0,0xf8);
  if (plVar3 == (long *)0x0) {
    uVar6 = 0xfffffff4;
  }
  else {
    plVar3[0x13] = 0;
    plVar3[0x14] = 0;
    plVar3[0x15] = 0;
    plVar3[0x16] = 0;
    plVar3[0x11] = (long)(plVar3 + 0x11);
    plVar3[0x17] = 0;
    plVar3[0x12] = (long)(plVar3 + 0x11);
    __init_waitqueue_head(plVar3 + 0x13,"&anchor->wait",0x101c88);
    *(undefined2 *)(plVar3 + 0x16) = 0;
    *(undefined2 *)((long)plVar3 + 0xb2) = 0;
    plVar10 = plVar3;
    do {
      lVar4 = __get_free_pages(0x24000c0,0);
      plVar8 = plVar3;
      if (lVar4 == 0) goto LAB_001012f8;
      bVar2 = *(byte *)(param_1 + 0x3a);
      plVar10[4] = lVar4;
      puVar9 = (undefined8 *)*param_1;
      lVar5 = usb_alloc_urb(0,0x24000c0);
      if (lVar5 != 0) {
        piVar7 = (int *)*puVar9;
        iVar1 = *piVar7;
        *(undefined4 *)(lVar5 + 0x88) = 0x1000;
        *(int **)(lVar5 + 0x48) = piVar7;
        *(code **)(lVar5 + 0xb8) = FUN_00100ef8;
        *(long *)(lVar5 + 0x68) = lVar4;
        *(undefined8 **)(lVar5 + 0xb0) = param_1;
        *(uint *)(lVar5 + 0x58) = (uint)bVar2 << 0xf | iVar1 << 8 | 0xc0000080;
      }
      plVar8 = plVar10 + 1;
      *plVar10 = lVar5;
      plVar10 = plVar8;
    } while (plVar3 + 4 != plVar8);
    plVar10 = plVar3 + 8;
    do {
      lVar4 = kmem_cache_alloc_trace(_DAT_001021a8,0x24000c0,0x1000);
      local_10 = plVar3 + 8;
      if (lVar4 == 0) {
        do {
          plVar10 = local_10 + 1;
          usb_free_urb(*local_10);
          kfree(local_10[4]);
          plVar8 = plVar3;
          local_10 = plVar10;
        } while (plVar3 + 0xc != plVar10);
LAB_001012f8:
        do {
          plVar10 = plVar8 + 1;
          usb_free_urb(*plVar8);
          free_pages(plVar8[4],0);
          plVar8 = plVar10;
        } while (plVar3 + 4 != plVar10);
        kfree(plVar3);
        return 0xfffffff4;
      }
      bVar2 = *(byte *)(param_1 + 0x4b);
      plVar10[4] = lVar4;
      puVar9 = (undefined8 *)*param_1;
      lVar5 = usb_alloc_urb(0,0x24000c0);
      if (lVar5 != 0) {
        piVar7 = (int *)*puVar9;
        iVar1 = *piVar7;
        *(undefined4 *)(lVar5 + 0x88) = 0x1000;
        *(int **)(lVar5 + 0x48) = piVar7;
        *(long *)(lVar5 + 0x68) = lVar4;
        *(uint *)(lVar5 + 0x58) = (uint)bVar2 << 0xf | iVar1 << 8 | 0xc0000000;
        *(undefined8 **)(lVar5 + 0xb0) = param_1;
        *(code **)(lVar5 + 0xb8) = FUN_00100e48;
      }
      plVar8 = plVar10 + 1;
      *plVar10 = lVar5;
      plVar10 = plVar8;
    } while (plVar3 + 0xc != plVar8);
    uVar6 = 0;
    param_1[0x70] = plVar3;
  }
  return uVar6;
}

