// 功能：功能未能确认；可见对 _mcount、usb_match_device 的调用。
// rea decompile_all
// name: FUN_0011c830
// address: 0x11c830
// body: available
// range: 0x11c830-0x11c86b inclusive
// range: 0x11c870-0x11c8c3 inclusive
// range: 0x11c8c8-0x11c93f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011c830(long param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  
  uVar9 = 0;
  _mcount();
  uVar1 = *param_2;
joined_r0x0011c860:
  do {
    if (uVar1 == 0) {
      return uVar9;
    }
    iVar2 = usb_match_device(param_1,param_2);
    if (iVar2 != 0) {
      if ((*param_2 & 0x380) == 0) {
LAB_0011c870:
        uVar9 = uVar9 | (uint)*(undefined8 *)(param_2 + 0xc);
      }
      else {
        uVar3 = (uint)*(byte *)(param_1 + 0x359);
        if (*(byte *)(param_1 + 0x359) != 0) {
          uVar8 = 0;
          do {
            uVar6 = 0;
            lVar7 = *(long *)(param_1 + 0x368) + uVar8 * 0x2a8;
            uVar4 = (uint)*(byte *)(lVar7 + 4);
            puVar5 = (undefined8 *)(lVar7 + 0x198);
            if (*(byte *)(lVar7 + 4) != 0) {
              do {
                while (*(int *)*puVar5 != 0) {
                  iVar2 = usb_match_one_id_intf(param_1,(int *)*puVar5 + 2,param_2);
                  if (iVar2 != 0) goto LAB_0011c870;
                  uVar4 = (uint)*(byte *)(lVar7 + 4);
                  uVar6 = uVar6 + 1;
                  puVar5 = puVar5 + 1;
                  if (uVar4 <= uVar6) goto LAB_0011c90c;
                }
                uVar6 = uVar6 + 1;
                puVar5 = puVar5 + 1;
              } while (uVar6 < uVar4);
LAB_0011c90c:
              uVar3 = (uint)*(byte *)(param_1 + 0x359);
            }
            uVar6 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar6;
          } while (uVar6 < uVar3);
          param_2 = param_2 + 0x10;
          uVar1 = *param_2;
          goto joined_r0x0011c860;
        }
      }
    }
    param_2 = param_2 + 0x10;
    uVar1 = *param_2;
  } while( true );
}

