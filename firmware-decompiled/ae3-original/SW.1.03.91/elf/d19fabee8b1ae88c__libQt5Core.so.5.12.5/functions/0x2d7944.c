// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: QMetaType::construct
// address: 0x2d7944
// body: available
// range: 0x2d7944-0x2d7f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::construct(int, void*, void const*) */

void * QMetaType::construct(int param_1,void *param_2,void *param_3)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  code *pcVar4;
  undefined8 local_8;
  
  if (param_2 == (void *)0x0) goto LAB_002d795c;
  switch(param_1) {
  case 0:
  case 0x2b:
    break;
  case 1:
    param_2 = (void *)FUN_002d7f50(param_2,param_3);
    break;
  case 2:
    param_2 = (void *)FUN_002d7f64(param_2,param_3);
    break;
  case 3:
    param_2 = (void *)FUN_002d7f78(param_2,param_3);
    break;
  case 4:
    param_2 = (void *)FUN_002d7f8c(param_2,param_3);
    break;
  case 5:
    param_2 = (void *)FUN_002d7fa0(param_2,param_3);
    break;
  case 6:
    param_2 = (void *)FUN_002d7fb4(param_2,param_3);
    break;
  case 7:
    param_2 = (void *)FUN_002d80a0(param_2,param_3);
    break;
  case 8:
    param_2 = (void *)FUN_002d9ee8(param_2,param_3);
    break;
  case 9:
    param_2 = (void *)FUN_002d9224(param_2,param_3);
    break;
  case 10:
    param_2 = (void *)FUN_002d89e0(param_2,param_3);
    break;
  case 0xb:
    param_2 = (void *)FUN_002d8a28(param_2,param_3);
    break;
  case 0xc:
    param_2 = (void *)FUN_002d8950(param_2,param_3);
    break;
  case 0xd:
    param_2 = (void *)FUN_002d8998(param_2,param_3);
    break;
  case 0xe:
    param_2 = (void *)FUN_002d80c0(param_2,param_3);
    break;
  case 0xf:
    param_2 = (void *)FUN_002d80e0(param_2,param_3);
    break;
  case 0x10:
    param_2 = (void *)FUN_002d83b0(param_2,param_3);
    break;
  case 0x11:
    param_2 = (void *)FUN_002d83e8(param_2,param_3);
    break;
  case 0x12:
    param_2 = (void *)FUN_002d8420(param_2,param_3);
    break;
  case 0x13:
    param_2 = (void *)FUN_002d8100(param_2,param_3);
    break;
  case 0x14:
    param_2 = (void *)FUN_002d8124(param_2,param_3);
    break;
  case 0x15:
    param_2 = (void *)FUN_002d8150(param_2,param_3);
    break;
  case 0x16:
    param_2 = (void *)FUN_002d8170(param_2,param_3);
    break;
  case 0x17:
    param_2 = (void *)FUN_002d8194(param_2,param_3);
    break;
  case 0x18:
    param_2 = (void *)FUN_002d81b4(param_2,param_3);
    break;
  case 0x19:
    param_2 = (void *)FUN_002d81e0(param_2,param_3);
    break;
  case 0x1a:
    param_2 = (void *)FUN_002d8200(param_2,param_3);
    break;
  case 0x1b:
    param_2 = (void *)FUN_002d8458(param_2,param_3);
    break;
  case 0x1c:
    param_2 = (void *)FUN_002d8cb0(param_2,param_3);
    break;
  case 0x1d:
    param_2 = (void *)FUN_002d8490(param_2,param_3);
    break;
  case 0x1e:
    param_2 = (void *)FUN_002d8220(param_2,param_3);
    break;
  case 0x1f:
    param_2 = (void *)FUN_002d808c(param_2,param_3);
    break;
  case 0x20:
    param_2 = (void *)FUN_002d7fc8(param_2,param_3);
    break;
  case 0x21:
    param_2 = (void *)FUN_002d7fdc(param_2,param_3);
    break;
  case 0x22:
    param_2 = (void *)FUN_002d7ff0(param_2,param_3);
    break;
  case 0x23:
    param_2 = (void *)FUN_002d8004(param_2,param_3);
    break;
  case 0x24:
    param_2 = (void *)FUN_002d8018(param_2,param_3);
    break;
  case 0x25:
    param_2 = (void *)FUN_002d802c(param_2,param_3);
    break;
  case 0x26:
    param_2 = (void *)FUN_002d8040(param_2,param_3);
    break;
  case 0x27:
    param_2 = (void *)FUN_002d8270(param_2,param_3);
    break;
  case 0x28:
    param_2 = (void *)FUN_002d8054(param_2,param_3);
    break;
  case 0x29:
    param_2 = (void *)FUN_002d8370(param_2,param_3);
    break;
  case 0x2a:
    param_2 = (void *)FUN_002d8240(param_2,param_3);
    break;
  case 0x2c:
    param_2 = (void *)FUN_002d84cc(param_2,param_3);
    break;
  case 0x2d:
    param_2 = (void *)FUN_002d8504(param_2,param_3);
    break;
  case 0x2e:
    param_2 = (void *)FUN_002d8540(param_2,param_3);
    break;
  case 0x2f:
    param_2 = (void *)FUN_002d8578(param_2,param_3);
    break;
  case 0x30:
    param_2 = (void *)FUN_002d85b0(param_2,param_3);
    break;
  case 0x31:
    param_2 = (void *)FUN_002da0dc(param_2,param_3);
    break;
  case 0x32:
    param_2 = (void *)FUN_002d8698(param_2,param_3);
    break;
  case 0x33:
    param_2 = (void *)FUN_002d8068(param_2,param_3);
    break;
  case 0x34:
    param_2 = (void *)FUN_002d8078(param_2,param_3);
    break;
  case 0x35:
    param_2 = (void *)FUN_002d85e8(param_2,param_3);
    break;
  case 0x36:
    param_2 = (void *)FUN_002d8628(param_2,param_3);
    break;
  case 0x37:
    param_2 = (void *)FUN_002d8660(param_2,param_3);
    break;
  default:
    if (param_1 < 0x400) {
      return param_2;
    }
    plVar1 = (long *)FUN_002d446c();
    local_8 = FUN_002d45f4();
    FUN_002cc9fc(&local_8);
    if ((plVar1 != (long *)0x0) && (param_1 + -0x3ff <= *(int *)(*plVar1 + 4))) {
      lVar2 = FUN_002d87e0(plVar1,param_1 + -0x400);
      pcVar3 = *(code **)(lVar2 + 0x30);
      pcVar4 = *(code **)(lVar2 + 0x10);
      FUN_0020d124(&local_8);
      if (pcVar3 == (code *)0x0) {
        param_2 = (void *)(*pcVar4)(param_2,param_3);
      }
      else {
        param_2 = (void *)(*pcVar3)(param_1,param_2);
      }
      break;
    }
    FUN_0020d124(&local_8);
    goto LAB_002d795c;
  case 0x40:
    param_2 = (void *)FUN_002d38d8(0x40,param_2);
    break;
  case 0x41:
    param_2 = (void *)FUN_002d38d8(0x41,param_2);
    break;
  case 0x42:
    param_2 = (void *)FUN_002d38d8(0x42,param_2);
    break;
  case 0x43:
    param_2 = (void *)FUN_002d38d8(0x43,param_2);
    break;
  case 0x44:
    param_2 = (void *)FUN_002d38d8(0x44,param_2);
    break;
  case 0x45:
    param_2 = (void *)FUN_002d38d8(0x45,param_2);
    break;
  case 0x46:
    param_2 = (void *)FUN_002d38d8(0x46,param_2);
    break;
  case 0x47:
    param_2 = (void *)FUN_002d38d8(0x47,param_2);
    break;
  case 0x48:
    param_2 = (void *)FUN_002d38d8(0x48,param_2);
    break;
  case 0x49:
    param_2 = (void *)FUN_002d38d8(0x49,param_2);
    break;
  case 0x4a:
    param_2 = (void *)FUN_002d38d8(0x4a,param_2);
    break;
  case 0x4b:
    param_2 = (void *)FUN_002d38d8(0x4b,param_2);
    break;
  case 0x4c:
    param_2 = (void *)FUN_002d38d8(0x4c,param_2);
    break;
  case 0x4d:
    param_2 = (void *)FUN_002d38d8(0x4d,param_2);
    break;
  case 0x4e:
    param_2 = (void *)FUN_002d38d8(0x4e,param_2);
    break;
  case 0x4f:
    param_2 = (void *)FUN_002d38d8(0x4f,param_2);
    break;
  case 0x50:
    param_2 = (void *)FUN_002d38d8(0x50,param_2);
    break;
  case 0x51:
    param_2 = (void *)FUN_002d38d8(0x51,param_2);
    break;
  case 0x52:
    param_2 = (void *)FUN_002d38d8(0x52,param_2);
    break;
  case 0x53:
    param_2 = (void *)FUN_002d38d8(0x53,param_2);
    break;
  case 0x54:
    param_2 = (void *)FUN_002d38d8(0x54,param_2);
    break;
  case 0x55:
    param_2 = (void *)FUN_002d38d8(0x55,param_2);
    break;
  case 0x56:
    param_2 = (void *)FUN_002d38d8(0x56,param_2);
    break;
  case 0x79:
    if (qMetaTypeWidgetsHelper != 0) {
      param_2 = (void *)(**(code **)(qMetaTypeWidgetsHelper + 0x10))(param_2,param_3);
      break;
    }
LAB_002d795c:
    param_2 = (void *)0x0;
  }
  return param_2;
}

