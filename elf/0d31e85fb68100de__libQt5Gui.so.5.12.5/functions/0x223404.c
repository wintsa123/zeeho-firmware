// 功能：功能未能确认；可见对 QDebug 的调用。
// rea decompile_all
// name: FUN_00223404
// address: 0x223404
// body: available
// range: 0x223404-0x223cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00223404(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long local_28;
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  QDebug aQStack_10 [8];
  undefined8 *local_8;
  
  FUN_001f3358(aQStack_18,param_1);
  FUN_001f3358(aQStack_10,aQStack_18);
  local_8 = param_2;
  QDebug::~QDebug(aQStack_18);
  switch(*(uint *)(param_2 + 1) & 0x3fffffff) {
  case 0:
    goto switchD_0022346c_caseD_0;
  case 1:
    FUN_002233d4(aQStack_10);
    break;
  case 2:
    FUN_002233d4(aQStack_10);
    break;
  case 3:
    FUN_002233d4(aQStack_10);
    break;
  case 4:
    FUN_002233d4(aQStack_10);
    break;
  case 5:
    FUN_002233d4(aQStack_10);
    break;
  case 6:
    FUN_002233d4(aQStack_10);
    break;
  case 7:
    FUN_002233d4(aQStack_10);
    break;
  case 8:
    FUN_002233d4(aQStack_10);
    break;
  case 9:
    FUN_002233d4(aQStack_10);
    break;
  case 10:
    FUN_002233d4(aQStack_10);
    break;
  case 0xb:
    FUN_002233d4(aQStack_10);
    break;
  case 0xc:
    FUN_002233d4(aQStack_10);
    break;
  case 0xd:
    FUN_002233d4(aQStack_10);
    break;
  case 0xe:
    FUN_002233d4(aQStack_10);
    break;
  case 0xf:
    FUN_002233d4(aQStack_10);
    break;
  case 0x10:
    FUN_002233d4(aQStack_10);
    break;
  case 0x11:
    FUN_002233d4(aQStack_10);
    break;
  case 0x12:
    FUN_002233d4(aQStack_10);
    break;
  case 0x13:
    FUN_002233d4(aQStack_10);
    break;
  case 0x14:
    FUN_002233d4(aQStack_10);
    break;
  case 0x15:
    FUN_002233d4(aQStack_10);
    break;
  case 0x16:
    FUN_002233d4(aQStack_10);
    break;
  case 0x17:
    FUN_002233d4(aQStack_10);
    break;
  case 0x18:
    FUN_002233d4(aQStack_10);
    break;
  case 0x19:
    FUN_002233d4(aQStack_10);
    break;
  case 0x1a:
    FUN_002233d4(aQStack_10);
    break;
  case 0x1b:
    FUN_002233d4(aQStack_10);
    break;
  case 0x1c:
    FUN_002233d4(aQStack_10);
    break;
  case 0x1d:
    FUN_002233d4(aQStack_10);
    break;
  case 0x1e:
    FUN_002233d4(aQStack_10);
    break;
  case 0x1f:
    FUN_002233d4(aQStack_10);
    break;
  case 0x20:
    FUN_002233d4(aQStack_10);
    break;
  case 0x21:
    FUN_002233d4(aQStack_10);
    break;
  case 0x22:
    FUN_002233d4(aQStack_10);
    break;
  case 0x23:
    FUN_002233d4(aQStack_10);
    break;
  case 0x24:
    FUN_002233d4(aQStack_10);
    break;
  case 0x25:
    FUN_002233d4(aQStack_10);
    break;
  case 0x26:
    FUN_002233d4(aQStack_10);
    break;
  case 0x27:
    FUN_002233d4(aQStack_10);
    break;
  case 0x28:
    FUN_002233d4(aQStack_10);
    break;
  case 0x29:
    FUN_002233d4(aQStack_10);
    break;
  case 0x2a:
    FUN_002233d4(aQStack_10);
    break;
  case 0x2b:
    break;
  case 0x2c:
    FUN_002233d4(aQStack_10);
    break;
  case 0x2d:
    FUN_002233d4(aQStack_10);
    break;
  case 0x2e:
    FUN_002233d4(aQStack_10);
    break;
  case 0x2f:
    FUN_002233d4(aQStack_10);
    break;
  case 0x30:
    FUN_002233d4(aQStack_10);
    break;
  case 0x31:
    FUN_002233d4(aQStack_10);
    break;
  case 0x32:
    FUN_002233d4(aQStack_10);
    break;
  case 0x33:
    FUN_002233d4(aQStack_10);
    break;
  case 0x34:
    FUN_002233d4(aQStack_10);
    break;
  case 0x35:
    FUN_002233d4(aQStack_10);
    break;
  case 0x36:
    FUN_002233d4(aQStack_10);
    break;
  case 0x37:
    FUN_002233d4(aQStack_10);
    break;
  default:
    if (0x3ff < (*(uint *)(param_2 + 1) & 0x3fffffff)) break;
    goto switchD_0022346c_caseD_0;
  case 0x40:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x41:
  case 0x49:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x42:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x43:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x44:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x45:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x46:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x47:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x48:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x4a:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x4b:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x4c:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x4d:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x4e:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x4f:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x50:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x51:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x52:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
    goto LAB_00223750;
  case 0x53:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x54:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x55:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,*(undefined8 *)*puVar1);
    goto LAB_00223750;
  case 0x56:
    FUN_001f3358(&local_28,aQStack_10);
    puVar1 = local_8;
    *(undefined1 *)(local_28 + 0x20) = 0;
    FUN_001f3358(aQStack_18,&local_28);
    operator<<(aQStack_20,aQStack_18,puVar1);
LAB_00223750:
    QDebug::~QDebug(aQStack_20);
    QDebug::~QDebug(aQStack_18);
    QDebug::~QDebug((QDebug *)&local_28);
    break;
  case 0x79:
    FUN_002233d4(aQStack_10);
  }
switchD_0022346c_caseD_2b:
  QDebug::~QDebug(aQStack_10);
  return;
switchD_0022346c_caseD_0:
  FUN_00223368(aQStack_10);
  goto switchD_0022346c_caseD_2b;
}

