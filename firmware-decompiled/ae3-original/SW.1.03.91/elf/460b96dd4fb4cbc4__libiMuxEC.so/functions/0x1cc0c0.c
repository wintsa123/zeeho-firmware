// 功能：功能未能确认；可见对 usbmuxd_get_device_list、debug_info_real 的调用。
// rea decompile_all
// name: idevice_get_device_list
// address: 0x1cc0c0
// body: available
// range: 0x1cc0c0-0x1cc1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 idevice_get_device_list(undefined8 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  size_t __size;
  int iVar7;
  size_t sVar8;
  int *local_8;
  
  *param_1 = 0;
  *param_2 = 0;
  iVar3 = usbmuxd_get_device_list(&local_8);
  if (iVar3 < 0) {
    debug_info_real("idevice_get_device_list","src/idevice.c",0xe7,"ERROR: usbmuxd is not running!")
    ;
    uVar4 = 0xfffffffd;
  }
  else {
    if (*local_8 == 0) {
      __size = 0;
      sVar8 = 8;
      iVar3 = 0;
    }
    else {
      pvVar6 = (void *)*param_1;
      lVar5 = 0;
      sVar8 = 0;
      iVar3 = 0;
      do {
        iVar7 = iVar3;
        __size = sVar8 + 8;
        pvVar6 = realloc(pvVar6,__size);
        iVar3 = iVar7 + 1;
        uVar4 = __strdup((long)local_8 + lVar5 + 8);
        *(undefined8 *)((long)pvVar6 + sVar8) = uVar4;
        iVar2 = *(int *)((long)local_8 + lVar5 + 0x34);
        *param_1 = pvVar6;
        lVar5 = lVar5 + 0x34;
        sVar8 = __size;
      } while (iVar2 != 0);
      uVar1 = iVar7 + 2;
      sVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
    }
    usbmuxd_device_list_free(&local_8);
    pvVar6 = (void *)*param_1;
    *param_2 = iVar3;
    pvVar6 = realloc(pvVar6,sVar8);
    *(undefined8 *)((long)pvVar6 + __size) = 0;
    uVar4 = 0;
    *param_1 = pvVar6;
  }
  return uVar4;
}

