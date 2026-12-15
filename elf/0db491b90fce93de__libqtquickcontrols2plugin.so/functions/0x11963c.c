// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0011963c
// address: 0x11963c
// body: available
// range: 0x11963c-0x1197d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011963c(undefined8 param_1,uint param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  puVar1 = (undefined4 *)*param_3;
  if (param_2 < 0x28) {
    switch(param_2) {
    case 0:
      FUN_00111a74();
      break;
    case 1:
      FUN_00111a9c();
      break;
    case 2:
      FUN_00111ac8();
      break;
    case 3:
      FUN_00111af4();
      break;
    case 4:
      FUN_00111b20();
      break;
    case 5:
      FUN_00111b4c();
      break;
    case 6:
      FUN_00111b74();
      break;
    case 7:
      FUN_00111ba0();
      break;
    case 8:
      FUN_00111bcc();
      break;
    case 9:
      FUN_00111bf8();
      break;
    case 10:
      FUN_00111c24();
      break;
    case 0xb:
      FUN_00111c50();
      break;
    case 0xc:
      FUN_00111c7c();
      break;
    case 0xd:
      FUN_00111ca8();
      break;
    case 0xe:
      FUN_00111cd4();
      break;
    case 0xf:
      FUN_00111d00();
      break;
    case 0x10:
      FUN_00111d2c();
      break;
    case 0x11:
      FUN_00111d58();
      break;
    case 0x12:
      FUN_00111d84();
      break;
    case 0x13:
      FUN_00111db0();
      break;
    case 0x14:
      FUN_00111dd8();
      break;
    case 0x15:
      FUN_00111e04();
      break;
    case 0x16:
      FUN_00111e30();
      break;
    case 0x17:
      FUN_00111e5c();
      break;
    case 0x18:
      FUN_00111e88();
      break;
    case 0x19:
      FUN_00111eb4();
      break;
    case 0x1a:
      FUN_00111ee0();
      break;
    case 0x1b:
      FUN_00111f0c();
      break;
    case 0x1c:
      FUN_00111f38();
      break;
    case 0x1d:
      FUN_00111f64();
      break;
    case 0x1e:
      FUN_00111f90();
      break;
    case 0x1f:
      FUN_00111fbc();
      break;
    case 0x20:
      FUN_00111fe8();
      break;
    case 0x21:
      FUN_00112014();
      break;
    case 0x22:
      FUN_00112040();
      break;
    case 0x23:
      FUN_0011206c();
      break;
    case 0x24:
      FUN_00112098();
      break;
    case 0x25:
      FUN_001120c4();
      break;
    case 0x26:
      FUN_001120f0();
      break;
    case 0x27:
      FUN_0011211c(&local_10);
    }
    *puVar1 = local_10;
    *(undefined8 *)(puVar1 + 1) = local_c;
    *(undefined2 *)(puVar1 + 3) = local_4;
  }
  return;
}

