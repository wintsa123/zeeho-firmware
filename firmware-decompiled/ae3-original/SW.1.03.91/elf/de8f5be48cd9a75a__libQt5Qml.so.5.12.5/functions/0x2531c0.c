// 功能：QObjectWrapper：销毁 Object。
// rea decompile_all
// name: QV4::QObjectWrapper::destroyObject
// address: 0x2531c0
// body: available
// range: 0x2531c0-0x2532cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2532b4 to 0x1ad290 <EXTERNAL>::QObject::deleteLater (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::destroyObject(bool) */

void __thiscall QV4::QObjectWrapper::destroyObject(QObjectWrapper *this,bool param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  byte *pbVar4;
  QQmlContextData *this_00;
  long *plVar5;
  
  if (**(long **)this != 0) {
    plVar5 = *(long **)this + 3;
    lVar2 = FUN_002427c4(plVar5);
    if (lVar2 != 0) {
      uVar3 = FUN_002427c4(plVar5);
      pbVar4 = (byte *)FUN_001c05e8(uVar3,0);
      if (pbVar4 != (byte *)0x0) {
        lVar2 = FUN_002427c4(plVar5);
        if ((*(long *)(*(long *)(lVar2 + 8) + 0x10) == 0) && ((*pbVar4 >> 2 & 1) == 0)) {
          if (*(QQmlContextData **)(pbVar4 + 0x30) != (QQmlContextData *)0x0) {
            QQmlContextData::emitDestruction(*(QQmlContextData **)(pbVar4 + 0x30));
            this_00 = *(QQmlContextData **)(pbVar4 + 0x30);
            if (this_00 != (QQmlContextData *)0x0) {
              iVar1 = *(int *)(this_00 + 0x10);
              *(int *)(this_00 + 0x10) = iVar1 + -1;
              if (iVar1 + -1 == 0) {
                QQmlContextData::destroy(this_00);
              }
              pbVar4[0x30] = 0;
              pbVar4[0x31] = 0;
              pbVar4[0x32] = 0;
              pbVar4[0x33] = 0;
              pbVar4[0x34] = 0;
              pbVar4[0x35] = 0;
              pbVar4[0x36] = 0;
              pbVar4[0x37] = 0;
            }
            pbVar4[0x20] = 0;
            pbVar4[0x21] = 0;
            pbVar4[0x22] = 0;
            pbVar4[0x23] = 0;
            pbVar4[0x24] = 0;
            pbVar4[0x25] = 0;
            pbVar4[0x26] = 0;
            pbVar4[0x27] = 0;
          }
          *pbVar4 = *pbVar4 | 0x20;
          if (!param_1) {
            FUN_002427c4(plVar5);
            QObject::deleteLater();
            return;
          }
          plVar5 = (long *)FUN_002427c4(plVar5);
          if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002532a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar5 + 0x20))();
            return;
          }
        }
        else {
          WeakValue::free((WeakValue *)(pbVar4 + 0x70));
          if ((param_1) && (*(long *)(pbVar4 + 0x78) != 0)) {
            FUN_001c03c0();
            pbVar4[0x78] = 0;
            pbVar4[0x79] = 0;
            pbVar4[0x7a] = 0;
            pbVar4[0x7b] = 0;
            pbVar4[0x7c] = 0;
            pbVar4[0x7d] = 0;
            pbVar4[0x7e] = 0;
            pbVar4[0x7f] = 0;
          }
        }
      }
    }
  }
  return;
}

