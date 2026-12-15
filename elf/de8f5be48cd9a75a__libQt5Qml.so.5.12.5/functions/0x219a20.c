// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QV4::Managed::className
// address: 0x219a20
// body: available
// range: 0x219a20-0x219bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Managed::className() const */

void QV4::Managed::className(void)

{
  int iVar1;
  undefined8 *in_x0;
  size_t sVar2;
  undefined8 *puVar3;
  undefined8 *in_x8;
  char *__s;
  
  switch(*(undefined1 *)(*(long *)(*(long *)*in_x0 + 0x10) + 0x13)) {
  case 0:
    puVar3 = &QArrayData::shared_null;
    goto LAB_00219a88;
  case 1:
  case 9:
    __s = "String";
    break;
  case 2:
    __s = "Object";
    break;
  case 3:
  case 10:
    __s = "Symbol";
    break;
  case 4:
    __s = "Array";
    break;
  case 5:
    __s = "Function";
    break;
  case 6:
    __s = "Generator";
    break;
  case 7:
    __s = "Boolean";
    break;
  case 8:
    __s = "Number";
    break;
  case 0xb:
    __s = "Date";
    break;
  case 0xc:
    __s = "RegExp";
    break;
  case 0xd:
    __s = "Error";
    break;
  case 0xe:
    __s = "Arguments";
    break;
  case 0xf:
    __s = "JSON";
    break;
  case 0x10:
    __s = "Math";
    break;
  case 0x11:
    __s = "ProxyObject";
    break;
  case 0x12:
    __s = "__ExecutionContext";
    break;
  case 0x13:
    __s = "__InternalClass";
    break;
  case 0x14:
    __s = "Set Iterator";
    break;
  case 0x15:
    __s = "Map Iterator";
    break;
  case 0x16:
    __s = "Array Iterator";
    break;
  case 0x17:
    __s = "String Iterator";
    break;
  case 0x18:
    __s = "__ForIn Iterator";
    break;
  case 0x19:
    __s = "__RegExp";
    break;
  case 0x1a:
    __s = "QmlSequence";
    break;
  default:
    __s = (char *)0x0;
    iVar1 = -1;
    goto LAB_00219a70;
  }
  sVar2 = strlen(__s);
  iVar1 = (int)sVar2;
LAB_00219a70:
  puVar3 = (undefined8 *)QString::fromLatin1_helper(__s,iVar1);
LAB_00219a88:
  *in_x8 = puVar3;
  return;
}

