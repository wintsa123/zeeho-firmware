// 功能：功能未能确认；可见对 resolveQualifiedId、QStringRef::toString 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::visit
// address: 0x1f4cd8
// body: available
// range: 0x1f4cd8-0x1f4f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::visit(QQmlJS::AST::UiArrayBinding*) */

undefined8 __thiscall QmlIR::IRBuilder::visit(IRBuilder *this,UiArrayBinding *param_1)

{
  uint uVar1;
  SourceLocation *pSVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *__src;
  char cVar5;
  uint uVar6;
  Object *pOVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int local_b4;
  Object *local_b0;
  UiQualifiedId *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  uint local_90;
  uint uStack_8c;
  undefined1 *local_88;
  undefined1 auStack_80 [128];
  
  local_a8 = *(UiQualifiedId **)(param_1 + 0x10);
  local_b0 = (Object *)0x0;
  local_a0 = *(undefined8 *)(local_a8 + 0x28);
  uStack_98 = *(undefined8 *)(local_a8 + 0x30);
  cVar5 = resolveQualifiedId(this,&local_a8,&local_b0,false);
  if (cVar5 != '\0') {
    pOVar7 = *(Object **)(this + 0x40);
    *(Object **)(this + 0x40) = local_b0;
    local_b0 = pOVar7;
    QStringRef::toString();
    uVar6 = QV4::Compiler::StringTableGenerator::registerString
                      (*(StringTableGenerator **)(this + 0x60),(QString *)&local_90);
    FUN_001be5ec((QString *)&local_90);
    pOVar7 = (Object *)bindingsTarget(this);
    lVar8 = Object::findBinding(pOVar7,uVar6);
    if (lVar8 == 0) {
      lVar8 = *(long *)(param_1 + 0x18);
      local_90 = 0x10;
      uStack_8c = 0;
      local_88 = auStack_80;
      while( true ) {
        __src = local_88;
        uVar4 = uStack_8c;
        if (lVar8 == 0) break;
        lVar11 = (long)(int)uStack_8c;
        uVar1 = uStack_8c + 1;
        if (local_90 == uStack_8c) {
          uVar3 = uStack_8c * 2;
          if (uStack_8c != uVar3) {
            if ((int)uVar3 < 0x11) {
              uVar3 = 0x10;
              local_88 = auStack_80;
            }
            else {
              local_88 = malloc(-(ulong)((uStack_8c & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                                (ulong)uVar3 << 3);
            }
            uStack_8c = 0;
            local_90 = uVar3;
            memcpy(local_88,__src,lVar11 << 3);
          }
          _local_90 = CONCAT44(uVar4,local_90);
          if ((__src != auStack_80) && (__src != local_88)) {
            free(__src);
          }
          *(long *)(local_88 + lVar11 * 8) = lVar8;
        }
        else {
          *(long *)(local_88 + lVar11 * 8) = lVar8;
        }
        lVar8 = *(long *)(lVar8 + 0x10);
        uStack_8c = uVar1;
      }
      uVar9 = (ulong)(uStack_8c - 1);
      uVar10 = -(ulong)(uStack_8c - 1 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
      while (-1 < (int)uVar9) {
        lVar8 = *(long *)(*(long *)(local_88 + uVar10) + 0x18);
        if ((lVar8 != 0) && (*(int *)(lVar8 + 8) != 100)) {
          lVar8 = 0;
        }
        local_b4 = 0;
        uVar10 = uVar10 - 8;
        cVar5 = FUN_001f6e90(this,&local_b4,lVar8,0);
        if (cVar5 == '\0') goto LAB_001f4f14;
        uVar9 = (ulong)((int)uVar9 - 1);
        appendBinding(this,(SourceLocation *)&local_a0,(SourceLocation *)(local_a8 + 0x28),uVar6,
                      local_b4,true,false);
      }
      pOVar7 = *(Object **)(this + 0x40);
      *(Object **)(this + 0x40) = local_b0;
      local_b0 = pOVar7;
LAB_001f4f14:
      if (local_88 != auStack_80) {
        free(local_88);
      }
    }
    else {
      pSVar2 = (SourceLocation *)(local_a8 + 0x28);
      FUN_001f5cd8((QString *)&local_90,"Property value set multiple times",0,0xffffffff);
      recordError(this,pSVar2,(QString *)&local_90);
      FUN_001be5ec((QString *)&local_90);
    }
  }
  return 0;
}

