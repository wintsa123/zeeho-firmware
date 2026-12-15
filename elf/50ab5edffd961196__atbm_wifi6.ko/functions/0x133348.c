// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_00133348
// address: 0x133348
// body: available
// range: 0x133348-0x133507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00133348(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  size_t __n;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  _mcount();
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  lVar6 = atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (lVar6 == 0) {
    printk(&DAT_002b9568,atbm_log);
    return 0xffffffea;
  }
  uVar7 = *param_3;
  uVar11 = (ulong)(ushort)param_3[1];
  lVar4 = sp_el0;
  bVar5 = CARRY8(uVar7,uVar11);
  uVar1 = uVar7 + uVar11;
  uVar2 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar11;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5) {
    __n = __arch_copy_from_user(lVar6,uVar7,uVar11);
  }
  if ((__n == 0) || (memset((void *)(lVar6 + (uVar11 - __n)),0,__n), (int)__n == 0)) {
    *(undefined1 *)(lVar6 + (ulong)(ushort)param_3[1]) = 0;
    printk(&DAT_002ba768,atbm_log,lVar6);
    if ((ushort)param_3[1] < 0xd) {
      uVar9 = 0xffffffea;
      printk(&DAT_002ba778,atbm_log);
      printk(&DAT_002ba7b0,atbm_log);
      atbm_mem_free(lVar6);
    }
    else {
      lVar4 = 0;
      do {
        lVar8 = lVar4;
        if ((int)(uint)(ushort)param_3[1] <= (int)lVar8) {
          pcVar10 = (char *)0x0;
          goto LAB_001334b4;
        }
        lVar4 = lVar8 + 1;
      } while (*(char *)(lVar6 + lVar8 + 1 + -1) != ',');
      pcVar10 = (char *)(lVar6 + lVar8 + 1);
LAB_001334b4:
      printk(&DAT_002b9678,atbm_log,pcVar10);
      cVar3 = *pcVar10;
      printk(&DAT_002ba7e0,atbm_log,"atbm_ioctl_device_hibernate",cVar3 + -0x30);
      if ((char)(cVar3 + -0x30) == '\0') {
        uVar9 = 0;
        atbm_device_wakeup(uVar12);
      }
      else {
        uVar9 = 0;
        atbm_device_hibernate();
      }
    }
  }
  else {
    uVar9 = 0xffffffea;
    atbm_mem_free(lVar6);
  }
  atbm_mem_free(lVar6);
  return uVar9;
}

