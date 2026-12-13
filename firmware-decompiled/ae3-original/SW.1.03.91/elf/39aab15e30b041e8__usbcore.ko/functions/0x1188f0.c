// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_001188f0
// address: 0x1188f0
// body: available
// range: 0x1188f0-0x11894b inclusive
// range: 0x118950-0x1189db inclusive
// range: 0x1189e0-0x118a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001188f0(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 local_108;
  uint local_104;
  char acStack_100 [256];
  
  _mcount();
  lVar6 = sp_el0;
  bVar3 = 0xfffffffffffffef7 < param_2;
  uVar1 = param_2 + 0x108;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) ||
     (lVar6 = __arch_copy_from_user(&local_108,param_2,0x108), lVar6 != 0)) {
    uVar5 = 0xfffffff2;
  }
  else {
    lVar6 = usb_ifnum_to_if(*(undefined8 *)(param_1 + 0x10),local_108);
    if (lVar6 != 0) {
      puVar7 = *(undefined8 **)(lVar6 + 0xc0);
      if (puVar7 != (undefined8 *)0x0) {
        if (*(char *)(param_1 + 0xa0) != '\0') {
          return 0xfffffff3;
        }
        if ((local_104 & 1) == 0) {
          if (((local_104 >> 1 & 1) != 0) &&
             (iVar4 = strncmp(acStack_100,(char *)*puVar7,0x100), iVar4 == 0)) {
            return 0xfffffff0;
          }
        }
        else {
          iVar4 = strncmp(acStack_100,(char *)*puVar7,0x100);
          if ((iVar4 != 0) || ((local_104 >> 1 & 1) != 0)) {
            return 0xfffffff0;
          }
        }
        usb_driver_release_interface(puVar7 + -0xd,lVar6);
      }
      uVar5 = FUN_001182e0(param_1,local_108);
      return uVar5;
    }
    uVar5 = 0xffffffea;
  }
  return uVar5;
}

