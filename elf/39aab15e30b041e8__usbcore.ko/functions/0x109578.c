// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: usb_create_shared_hcd
// address: 0x109578
// body: available
// range: 0x109578-0x10970b inclusive
// range: 0x109710-0x109737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * usb_create_shared_hcd(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  long lVar4;
  
  _mcount();
  plVar2 = (long *)__kmalloc(*(long *)(param_1 + 0x10) + 0x228,0x24080c0);
  if (plVar2 == (long *)0x0) {
    return (long *)0x0;
  }
  if (param_4 == 0) {
    lVar4 = kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,0x28);
    plVar2[0x3c] = lVar4;
    if (lVar4 != 0) {
      __mutex_init(lVar4,"hcd->address0_mutex",usb_bus_idr);
      lVar4 = kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,0x28);
      plVar2[0x3d] = lVar4;
      if (lVar4 != 0) {
        __mutex_init(lVar4,"hcd->bandwidth_mutex",usb_bus_idr);
        *(long **)(param_2 + 0xa0) = plVar2;
        goto LAB_001095f0;
      }
      kfree(plVar2[0x3c]);
    }
    kfree(plVar2);
    plVar2 = (long *)0x0;
  }
  else {
    mutex_lock(&usb_port_peer_mutex);
    *(long **)(param_4 + 0x1f0) = plVar2;
    *(long *)(param_4 + 0x1f8) = param_4;
    lVar4 = *(long *)(param_4 + 0x1e0);
    lVar1 = *(long *)(param_4 + 0x1e8);
    plVar2[0x3e] = param_4;
    plVar2[0x3f] = param_4;
    plVar2[0x3c] = lVar4;
    plVar2[0x3d] = lVar1;
    mutex_unlock(&usb_port_peer_mutex);
LAB_001095f0:
    plVar2[10] = 0;
    plVar2[0xb] = 0;
    *(undefined4 *)(plVar2 + 4) = 1;
    *(undefined4 *)(plVar2 + 1) = 0xffffffff;
    *(undefined4 *)(plVar2 + 0x10) = 1;
    plVar2[0xc] = 0;
    *(undefined4 *)(plVar2 + 0xe) = 0;
    *(undefined4 *)((long)plVar2 + 0x74) = 0;
    *(undefined4 *)(plVar2 + 0xf) = 0;
    __mutex_init(plVar2 + 5,"&bus->devnum_next_mutex",usb_bus_idr);
    lVar4 = *(long *)(param_2 + 0x1d8);
    *plVar2 = param_2;
    *(bool *)(plVar2 + 3) = lVar4 != 0;
    plVar2[2] = param_3;
    init_timer_key(plVar2 + 0x16,0,0,0);
    plVar2[0x21] = param_1;
    pcVar3 = *(char **)(param_1 + 8);
    *(uint *)(plVar2 + 0x12) = *(uint *)(param_1 + 0x20) & 0x70;
    plVar2[0x19] = (long)FUN_00109160;
    plVar2[0x1a] = (long)plVar2;
    plVar2[0x1d] = 0xfffffffe0;
    plVar2[0x1e] = (long)(plVar2 + 0x1e);
    plVar2[0x1f] = (long)(plVar2 + 0x1e);
    plVar2[0x20] = (long)FUN_00109548;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "USB Host Controller";
    }
    plVar2[0x11] = (long)pcVar3;
  }
  return plVar2;
}

