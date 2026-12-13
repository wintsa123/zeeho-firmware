// 功能：功能未能确认；可见对 hxSiproAdaptInit 的调用。
// rea decompile_all
// name: sipro_decode_init
// address: 0x106900
// body: available
// range: 0x106900-0x1069e3 inclusive
// range: 0x1069e8-0x106a23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
sipro_decode_init(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 param_5,code *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  long *plVar4;
  long lVar5;
  undefined1 *puVar6;
  
  plVar4 = (long *)(*param_6)(param_5,0x30);
  if (plVar4 != (long *)0x0) {
    *plVar4 = 0;
    plVar4[1] = 0;
    plVar4[2] = 0;
    plVar4[3] = 0;
    plVar4[4] = 0;
    plVar4[5] = 0;
    *param_4 = plVar4;
    lVar5 = (*param_6)(param_5,0xdd0);
    *plVar4 = lVar5;
    if (lVar5 != 0) {
      switch(*(undefined2 *)((long)param_3 + 0xe)) {
      case 0:
        puVar6 = parms_6K5;
        plVar4[1] = (long)parms_6K5;
        break;
      case 1:
        puVar6 = parms_8K5;
        plVar4[1] = (long)parms_8K5;
        break;
      case 2:
        puVar6 = parms_5K0;
        plVar4[1] = (long)parms_5K0;
        break;
      case 3:
        puVar6 = parms_16K0;
        plVar4[1] = (long)parms_16K0;
        break;
      default:
        return 0x80070057;
      }
      hxSiproAdaptInit(*(undefined2 *)(puVar6 + 6),lVar5);
      uVar1 = *param_3;
      uVar2 = param_3[4];
      uVar3 = *(ushort *)(plVar4[1] + 2);
      *(uint *)(plVar4 + 2) = (uint)*(ushort *)((long)param_3 + 10);
      *(undefined4 *)((long)plVar4 + 0x14) = 4;
      *(uint *)(plVar4 + 4) = (uint)uVar3;
      *(undefined4 *)((long)plVar4 + 0x24) = uVar1;
      *(undefined4 *)(plVar4 + 3) = uVar2;
      *(undefined4 *)((long)plVar4 + 0x1c) = 0x10;
      return 0;
    }
  }
  return 0x80004005;
}

