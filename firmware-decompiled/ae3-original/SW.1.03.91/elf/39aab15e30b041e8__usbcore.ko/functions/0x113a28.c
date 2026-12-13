// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: usb_register_dev
// address: 0x113a28
// body: available
// range: 0x113a28-0x113bbf inclusive
// range: 0x113bc8-0x113c4b inclusive
// range: 0x113c50-0x113c93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong usb_register_dev(long param_1,undefined8 *param_2)

{
  char *__s;
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  char acStack_18 [24];
  
  _mcount();
  if (param_2[2] == 0) {
    return 0xffffffea;
  }
  if (-1 < *(int *)(param_1 + 0x20)) {
    return 0xffffff9e;
  }
  uVar1 = *(uint *)(param_2 + 3);
  mutex_lock(&DAT_00126c60);
  piVar10 = DAT_00128888;
  if (DAT_00128888 == (int *)0x0) {
    piVar10 = (int *)kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,0x10);
    DAT_00128888 = piVar10;
    if (piVar10 == (int *)0x0) {
      mutex_unlock(&DAT_00126c60);
      return 0xfffffff4;
    }
    *piVar10 = 1;
    uVar12 = __class_create(&__this_module,"usbmisc",&DAT_00128890);
    *(undefined8 *)(piVar10 + 2) = uVar12;
    uVar9 = *(ulong *)(DAT_00128888 + 2);
    if (0xfffffffffffff000 < uVar9) {
      printk(&DAT_00122e20);
      kfree(DAT_00128888);
      DAT_00128888 = (int *)0x0;
      mutex_unlock(&DAT_00126c60);
      if ((int)uVar9 != 0) {
        return uVar9 & 0xffffffff;
      }
      goto LAB_00113aac;
    }
    *(code **)(uVar9 + 0x30) = FUN_00113900;
  }
  else {
    Hint_Prefetch(DAT_00128888,2,0,1);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if ((iVar2 + 1 < 2) && (DAT_00127c97 == '\0')) {
      DAT_00127c97 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x113bc0);
      (*pcVar5)();
    }
  }
  mutex_unlock(&DAT_00126c60);
LAB_00113aac:
  down_write(&DAT_00126c38);
  uVar13 = uVar1;
  if ((int)uVar1 < 0x100) {
    lVar6 = (long)(int)uVar1;
    lVar11 = *(long *)(&DAT_00128088 + lVar6 * 8);
    while (lVar11 != 0) {
      uVar13 = uVar13 + 1;
      lVar6 = (long)(int)uVar13;
      if (uVar13 == 0x100) goto LAB_00113af4;
      lVar11 = *(long *)(&DAT_00128088 + lVar6 * 8);
    }
    uVar12 = param_2[2];
    *(uint *)(param_1 + 0x20) = uVar13;
    *(undefined8 *)(&DAT_00128088 + lVar6 * 8) = uVar12;
  }
LAB_00113af4:
  up_write(&DAT_00126c38);
  if (*(int *)(param_1 + 0x20) < 0) {
    uVar9 = 0xffffffca;
  }
  else {
    __s = acStack_18;
    snprintf(__s,0x14,(char *)*param_2,(ulong)(uVar13 - uVar1));
    uVar12 = *(undefined8 *)(DAT_00128888 + 2);
    pcVar7 = strrchr(__s,0x2f);
    if (pcVar7 != (char *)0x0) {
      __s = pcVar7 + 1;
    }
    uVar8 = device_create(uVar12,param_1 + 0x30,uVar13 | 0xb400000,param_2,&DAT_00122e48,__s);
    *(ulong *)(param_1 + 0x2e0) = uVar8;
    uVar9 = 0;
    if (0xfffffffffffff000 < uVar8) {
      down_write(&DAT_00126c38);
      *(undefined8 *)(&DAT_00128088 + (long)(int)uVar13 * 8) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      up_write(&DAT_00126c38);
      uVar9 = (ulong)*(uint *)(param_1 + 0x2e0);
    }
  }
  return uVar9;
}

