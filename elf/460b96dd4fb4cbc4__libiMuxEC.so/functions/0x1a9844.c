// 功能：功能未能确认；可见对 socket_connect_unix_abstract、__errno_location 的调用。
// rea decompile_all
// name: FUN_001a9844
// address: 0x1a9844
// body: available
// range: 0x1a9844-0x1a9847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001a9844(undefined4 param_1,uint param_2)

{
  uint uVar1;
  FILE *__stream;
  int iVar2;
  int __fd;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  char *pcVar8;
  int iStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  iStack_c = -1;
  do {
    uVar4 = socket_connect_unix_abstract("com.carbit.usbmuxd");
    __stream = _stderr;
    __fd = (int)uVar4;
    if (__fd < 0) {
      if (0 < DAT_0035d4f8) {
        piVar7 = __errno_location();
        pcVar8 = strerror(*piVar7);
        fprintf(__stream,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_connect",pcVar8);
      }
      fflush(_stderr);
      return uVar4 & 0xffffffff;
    }
    iVar2 = DAT_0035d508 + 1;
    DAT_0035d508 = iVar2;
    if (DAT_00355b34 != 1) {
      uStack_4 = (undefined2)uVar1;
      uStack_2 = 0;
      uStack_8 = param_1;
      iVar3 = FUN_001a7f08(uVar4,2,iVar2,&uStack_8,8);
      if (0 < iVar3) goto LAB_001a98e4;
LAB_001a99f0:
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Error sending connect message!\n","usbmuxd_connect");
      }
LAB_001a9a14:
      fflush(_stderr);
LAB_001a9a18:
      socket_close(__fd);
      return 0xffffffff;
    }
    uVar5 = FUN_001a7e48("Connect");
    uVar6 = plist_new_uint(param_1);
    plist_dict_set_item(uVar5,"DeviceID",uVar6);
    uVar6 = plist_new_uint(uVar1 & 0xffff);
    plist_dict_set_item(uVar5,"PortNumber",uVar6);
    iVar3 = FUN_001a8070(uVar4 & 0xffffffff,iVar2,uVar5);
    plist_free(uVar5);
    if (iVar3 < 1) goto LAB_001a99f0;
LAB_001a98e4:
    if (1 < DAT_0035d4f8) {
      fprintf(_stderr,"%s: Reading connect result...\n","usbmuxd_connect");
    }
    fflush(_stderr);
    iVar2 = FUN_001a8628(uVar4 & 0xffffffff,iVar2,&iStack_c,0);
    if (iVar2 != 1) goto LAB_001a9a18;
    if (iStack_c == 0) {
      if (1 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Connect success!\n","usbmuxd_connect");
      }
      fflush(_stderr);
      return uVar4 & 0xffffffff;
    }
    if ((iStack_c != 6) || (DAT_00355b34 != 1)) {
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Connect failed, Error code=%d\n","usbmuxd_connect");
        fflush(_stderr);
        goto LAB_001a9a18;
      }
      goto LAB_001a9a14;
    }
    DAT_00355b34 = 0;
    socket_close(__fd);
  } while( true );
}

