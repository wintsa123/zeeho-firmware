// 功能：读取 uints。
// rea decompile_all
// name: read_uints
// address: 0x4f48d8
// body: available
// range: 0x4f48d8-0x4f4a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void read_uints(undefined8 param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 uStack0000000000000000;
  undefined4 local_d4;
  undefined8 *puVar6;
  int local_b8;
  
  local_b8 = -0x30;
  puVar6 = (undefined8 *)register0x00000008;
  iVar1 = local_b8;
  do {
    if (param_2 == 0) {
      return;
    }
    for (; (param_2 & 7) != 0; param_2 = param_2 - 1) {
      local_b8 = iVar1;
      if ((iVar1 < 0) && (local_b8 = iVar1 + 8, local_b8 < 1)) {
        puVar5 = *(undefined4 **)(&uStack0000000000000000 + iVar1);
        if (*(undefined4 **)(&uStack0000000000000000 + iVar1) == (undefined4 *)0x0) {
          puVar5 = &local_d4;
        }
        if ((param_2 & 0x18) == 8) goto LAB_004f4a00;
LAB_004f498c:
        if ((param_2 & 0x18) == 0x18) {
          uVar4 = read_uint32(param_1);
          *puVar5 = uVar4;
        }
        else if ((param_2 & 0x18) == 0) {
          uVar2 = read_uint8(param_1);
          *(undefined1 *)puVar5 = uVar2;
        }
      }
      else {
        puVar5 = (undefined4 *)*puVar6;
        puVar6 = puVar6 + 1;
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &local_d4;
        }
        if ((param_2 & 0x18) != 8) goto LAB_004f498c;
LAB_004f4a00:
        uVar3 = read_uint16(param_1);
        *(undefined2 *)puVar5 = uVar3;
      }
      iVar1 = local_b8;
    }
    param_2 = param_2 >> 5;
  } while( true );
}

