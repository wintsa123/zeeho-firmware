// 功能：功能未能确认；可见对 _mcount、usb_autoresume_device 的调用。
// rea decompile_all
// name: FUN_00111170
// address: 0x111170
// body: available
// range: 0x111170-0x11121b inclusive
// range: 0x111220-0x11131b inclusive
// range: 0x111320-0x111333 inclusive
// range: 0x111338-0x1113e3 inclusive
// range: 0x1113e8-0x1113ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00111170(long *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int local_8;
  
  local_8 = -0x13;
  _mcount();
  lVar7 = param_1[0x12];
  *(undefined4 *)((long)param_1 + -0xc) = 3;
  plVar8 = param_1 + -6;
  lVar10 = *param_1;
  lVar9 = lVar10 + -0x98;
  iVar3 = usb_autoresume_device(lVar9);
  bVar1 = *(byte *)(lVar7 + 0x80);
  if ((bVar1 >> 2 & 1) != 0) {
    local_8 = usb_unlocked_disable_lpm(lVar9);
    bVar1 = *(byte *)(lVar7 + 0x80);
  }
  if (((bVar1 >> 3 & 1) == 0) || (*(int *)(lVar10 + -0x80) == 0)) {
    usb_disable_interface(lVar9,plVar8,0);
  }
  (**(code **)(lVar7 + -0x58))(plVar8);
  lVar5 = param_1[-5];
  if (*(char *)(lVar5 + 4) != '\0') {
    iVar4 = 0;
    iVar11 = 0;
    lVar6 = 0;
    do {
      lVar5 = *(long *)(lVar5 + 0x18) + (long)iVar11 * 0x50;
      iVar11 = iVar11 + 1;
      if (*(int *)(lVar5 + 0x48) != 0) {
        if ((iVar4 == 0) &&
           (lVar6 = kmem_cache_alloc_trace(_DAT_00129658,0x24000c0,0xf0), lVar6 == 0)) {
          lVar5 = param_1[-5];
          goto LAB_0011126c;
        }
        *(long *)(lVar6 + (long)iVar4 * 8) = lVar5;
        iVar4 = iVar4 + 1;
      }
      lVar5 = param_1[-5];
    } while (iVar11 < (int)(uint)*(byte *)(lVar5 + 4));
    if (iVar4 != 0) {
      usb_free_streams(plVar8,lVar6,iVar4,0x24000c0);
      kfree(lVar6);
      cVar2 = *(char *)(param_1[-5] + 3);
      goto joined_r0x00111270;
    }
  }
LAB_0011126c:
  cVar2 = *(char *)(lVar5 + 3);
joined_r0x00111270:
  if (cVar2 == '\0') {
    usb_enable_interface(lVar9,plVar8,0);
    *(undefined4 *)((long)param_1 + -0xc) = 0;
    param_1[0x14] = 0;
    *(byte *)(param_1 + -1) = *(byte *)(param_1 + -1) & 0xf7;
  }
  else {
    if (((iVar3 != 0) || ((*(byte *)((long)param_1 + 0xac) >> 2 & 1) != 0)) ||
       (iVar4 = usb_set_interface(lVar9,*(undefined1 *)(param_1[-6] + 2),0), iVar4 < 0)) {
      *(byte *)(param_1 + -1) = *(byte *)(param_1 + -1) | 0x10;
    }
    *(undefined4 *)((long)param_1 + -0xc) = 0;
    param_1[0x14] = 0;
    *(byte *)(param_1 + -1) = *(byte *)(param_1 + -1) & 0xf7;
  }
  if (local_8 == 0) {
    usb_unlocked_enable_lpm(lVar9);
    bVar1 = *(byte *)(lVar7 + 0x80);
  }
  else {
    bVar1 = *(byte *)(lVar7 + 0x80);
  }
  if ((bVar1 >> 1 & 1) != 0) {
    __pm_runtime_disable(param_1,1);
  }
  __pm_runtime_set_status(param_1,2);
  iVar4 = (int)param_1[0x57];
  if (0 < iVar4) {
    do {
      usb_autopm_put_interface_no_suspend(plVar8);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(undefined4 *)(param_1 + 0x57) = 0;
  if (iVar3 == 0) {
    *(undefined8 *)(lVar10 + 400) = _jiffies;
    __pm_runtime_suspend(lVar10,0xc);
  }
  return 0;
}

