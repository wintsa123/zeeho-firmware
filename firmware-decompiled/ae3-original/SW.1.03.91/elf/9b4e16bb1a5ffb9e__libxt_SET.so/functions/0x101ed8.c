// 功能：功能未能确认；可见对 xtables_strtoui 的调用。
// rea decompile_all
// name: FUN_00101ed8
// address: 0x101ed8
// body: available
// range: 0x101ed8-0x102037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a29a607656aee99c0d4657df8181228fc5969044570aae2a9d8b9081e1504e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00101ed8(undefined4 param_1,undefined8 param_2,undefined8 param_3,uint *param_4,
            undefined8 param_5,long *param_6)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  undefined4 local_4;
  
  lVar3 = *param_6;
  switch(param_1) {
  case 0x31:
    FUN_00101ce0(param_2,lVar3 + 0x20,"add-set");
    uVar2 = *param_4 | 1;
    break;
  case 0x32:
    FUN_00101ce0(param_2,lVar3 + 0x24,"del-set");
    uVar2 = *param_4 | 2;
    break;
  case 0x33:
    *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 1;
    uVar2 = *param_4 | 4;
    break;
  case 0x34:
    cVar1 = xtables_strtoui(_optarg,0,&local_4,0,0xfffffffe);
    if (cVar1 == '\0') {
      (**(code **)(_xt_params + 0x28))
                (2,"Invalid value for option --timeout or out of range 0-%u",0xfffffffe);
    }
    *(undefined4 *)(lVar3 + 0x30) = local_4;
    uVar2 = *param_4 | 8;
    break;
  case 0x35:
    FUN_00101ce0(param_2,lVar3 + 0x28,"map-set");
    uVar2 = *param_4 | 0x10;
    break;
  case 0x36:
    *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 0x100;
    uVar2 = *param_4 | 0x20;
    break;
  case 0x37:
    *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 0x200;
    uVar2 = *param_4 | 0x40;
    break;
  case 0x38:
    *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 0x400;
    uVar2 = *param_4 | 0x80;
    break;
  default:
    goto switchD_00101f10_default;
  }
  *param_4 = uVar2;
switchD_00101f10_default:
  return 1;
}

