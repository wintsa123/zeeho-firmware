// 功能：QV8Engine：初始化 Global。
// rea decompile_all
// name: QV8Engine::initializeGlobal
// address: 0x32692c
// body: available
// range: 0x32692c-0x326bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV8Engine::initializeGlobal() */

void __thiscall QV8Engine::initializeGlobal(QV8Engine *this)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *local_8;
  
  lVar8 = *(long *)(this + 0x48);
  uVar3 = *(undefined8 *)(lVar8 + 8);
  QV4::GlobalExtensions::init(*(undefined8 *)(lVar8 + 0x2ac),0xffffffff);
  uVar12 = *(undefined8 *)(this + 8);
  lVar7 = **(long **)(*(long *)(this + 0x48) + 0x18);
  uVar11 = *(undefined8 *)(lVar7 + 8);
  uVar4 = FUN_0032779c();
  puVar10 = *(undefined8 **)(lVar7 + 8);
  *(undefined8 **)(lVar7 + 8) = puVar10 + 1;
  *puVar10 = uVar4;
  FUN_0032b748(uVar4,uVar12);
  uVar4 = *puVar10;
  *(undefined8 *)(lVar7 + 8) = uVar11;
  puVar10 = *(undefined8 **)(lVar8 + 8);
  *(undefined8 **)(lVar8 + 8) = puVar10 + 1;
  *puVar10 = uVar4;
  local_8 = &DAT_0039c758;
  QV4::Object::defineDefaultProperty
            (*(Object **)(*(long *)(this + 0x48) + 0x2ac),(QString *)&local_8,puVar10,0xfffffffa);
  FUN_001be5ec((QString *)&local_8);
  QQmlLocale::registerStringLocaleCompare(*(ExecutionEngine **)(this + 0x48));
  FUN_003219f8(*(undefined8 *)(this + 0x48));
  FUN_00321bec(*(undefined8 *)(this + 0x48));
  FUN_00328578(*(undefined8 *)(this + 0x48));
  for (uVar9 = 0;
      uVar9 < *(uint *)(*(long *)**(undefined8 **)(*(long *)(this + 0x48) + 0x2ac) + 0x60);
      uVar9 = uVar9 + 1) {
    local_8 = (undefined *)
              FUN_0021a0dc(*(undefined8 *)
                            (*(long *)**(undefined8 **)(*(long *)(this + 0x48) + 0x2ac) + 0x38),
                           uVar9);
    cVar1 = FUN_0023d848((QString *)&local_8);
    if (cVar1 != '\0') {
      FUN_0021a0dc(*(undefined8 *)
                    (*(long *)**(undefined8 **)(*(long *)(this + 0x48) + 0x2ac) + 0x38),uVar9);
      QV4::PropertyKey::toQString();
      cVar1 = FUN_001bd1f8(*(long *)(this + 0x58) + 0x10);
      if (cVar1 != '\0') {
        uVar4 = QHashData::detach_helper
                          (*(_func_void_Node_ptr_void_ptr **)(this + 0x58),FUN_001df624,0x1df6bc,
                           0x18);
        cVar1 = FUN_001b88e8(*(long *)(this + 0x58) + 0x10);
        if (cVar1 == '\0') {
          QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x58));
        }
        *(undefined8 *)(this + 0x58) = uVar4;
      }
      uVar2 = qHash((QString *)&local_8,*(uint *)(*(long *)(this + 0x58) + 0x24));
      plVar5 = (long *)FUN_001dfb00(this + 0x58,(QString *)&local_8,uVar2);
      if ((QHashData *)*plVar5 == *(QHashData **)(this + 0x58)) {
        cVar1 = QHashData::willGrow((QHashData *)*plVar5);
        if (cVar1 != '\0') {
          plVar5 = (long *)FUN_001dfb00(this + 0x58,(QString *)&local_8,uVar2);
        }
        plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x58));
        if (plVar6 != (long *)0x0) {
          *plVar6 = *plVar5;
          *(undefined4 *)(plVar6 + 1) = uVar2;
          plVar6[2] = (long)local_8;
          FUN_001b9930();
        }
        *plVar5 = (long)plVar6;
        *(int *)(*(long *)(this + 0x58) + 0x14) = *(int *)(*(long *)(this + 0x58) + 0x14) + 1;
      }
      FUN_001be5ec((QString *)&local_8);
    }
  }
  *(undefined8 *)(lVar8 + 8) = uVar3;
  return;
}

