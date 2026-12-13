// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: usb_control_msg
// address: 0x10cb78
// body: available
// range: 0x10cb78-0x10cc5b inclusive
// range: 0x10cc60-0x10cc6b inclusive
// range: 0x10cc70-0x10cc87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_control_msg(long param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                   undefined2 param_5,undefined2 param_6,undefined8 param_7,ushort param_8,
                   undefined4 param_9)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  int local_4;
  
  _mcount();
  puVar2 = (undefined1 *)kmem_cache_alloc_trace(___unregister_chrdev,0x2400000,8);
  if (puVar2 == (undefined1 *)0x0) {
    iVar1 = -0xc;
  }
  else {
    *puVar2 = param_4;
    puVar2[1] = param_3;
    *(undefined2 *)(puVar2 + 2) = param_5;
    *(undefined2 *)(puVar2 + 4) = param_6;
    *(ushort *)(puVar2 + 6) = param_8;
    lVar3 = usb_alloc_urb(0,0x2400000);
    if (lVar3 == 0) {
      iVar1 = -0xc;
    }
    else {
      *(long *)(lVar3 + 0x48) = param_1;
      *(undefined4 *)(lVar3 + 0x58) = param_2;
      *(undefined8 *)(lVar3 + 0x68) = param_7;
      *(uint *)(lVar3 + 0x88) = (uint)param_8;
      *(undefined1 **)(lVar3 + 0x90) = puVar2;
      *(undefined8 *)(lVar3 + 0xb0) = 0;
      *(code **)(lVar3 + 0xb8) = FUN_0010c9e8;
      iVar1 = FUN_0010ca90(lVar3,param_9,&local_4);
      if (-1 < iVar1) {
        iVar1 = local_4;
      }
    }
    if ((*(uint *)(param_1 + 0x4bc) >> 0xd & 1) != 0) {
      msleep(200);
    }
    kfree(puVar2);
  }
  return iVar1;
}

