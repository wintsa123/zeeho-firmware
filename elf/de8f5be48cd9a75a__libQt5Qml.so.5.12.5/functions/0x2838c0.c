// 功能：功能未能确认；可见对 QV4::Object::virtualDeleteProperty、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_002838c0
// address: 0x2838c0
// body: available
// range: 0x2838c0-0x2839bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_002838c0(long *param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 local_18 [2];
  undefined8 local_8;
  
  local_18[0] = param_2;
  iVar2 = FUN_00239c28(local_18);
  if (iVar2 == 0) {
    bVar1 = QV4::Object::virtualDeleteProperty(param_1,local_18[0]);
    return bVar1;
  }
  uVar3 = FUN_00224734(local_18);
  if (-1 < (int)uVar3) {
    bVar1 = *(byte *)(*param_1 + 0x34);
    if ((bVar1 >> 1 & 1) == 0) {
      if ((bVar1 & 1) != 0) {
        lVar4 = FUN_002427c4(*param_1 + 0x20);
        if (lVar4 == 0) {
          return 0;
        }
        FUN_0027a13c(param_1);
      }
      plVar6 = *(long **)(*param_1 + 0x18);
      if ((ulong)uVar3 < (ulong)(long)*(int *)(*plVar6 + 4)) {
        FUN_00283400(plVar6);
        lVar7 = *plVar6;
        lVar4 = *(long *)(lVar7 + 0x10) + (long)(int)uVar3 * 8;
        QUrl::QUrl((QUrl *)&local_8);
        uVar5 = *(undefined8 *)(lVar7 + lVar4);
        *(undefined8 *)(lVar7 + lVar4) = local_8;
        local_8 = uVar5;
        QUrl::~QUrl((QUrl *)&local_8);
        bVar1 = *(byte *)(*param_1 + 0x34);
        if ((bVar1 & 1) == 0) {
          return 1;
        }
        FUN_0027a470(param_1);
        return bVar1 & 1;
      }
    }
  }
  return 0;
}

