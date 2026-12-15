// 功能：功能未能确认；可见对 QOpenGLConfig::Gpu::fromContext、QOpenGLConfig::gpuFeatures 的调用。
// rea decompile_all
// name: qgpu_features
// address: 0x39b758
// body: available
// range: 0x39b758-0x39b903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qgpu_features(QString const&) */

void * qgpu_features(QString *param_1)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  _Rb_tree_node_base *p_Var7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  QString *in_x2;
  _Rb_tree_node_base *p_Var10;
  bool bVar11;
  Node *pNVar12;
  Node *local_28;
  undefined8 *local_20 [4];
  
  QOpenGLConfig::Gpu::fromContext((Gpu *)param_1);
  QOpenGLConfig::gpuFeatures((QOpenGLConfig *)local_20,(Gpu *)param_1,in_x2);
  FUN_0039b954((QOpenGLConfig *)local_20);
  pvVar4 = operator_new(0x30);
  p_Var1 = (_Rb_tree_node_base *)((long)pvVar4 + 8);
  uVar2 = *(uint *)(local_28 + 0x20);
  lVar5 = *(long *)(local_28 + 8);
  *(undefined4 *)((long)pvVar4 + 8) = 0;
  *(undefined8 *)((long)pvVar4 + 0x10) = 0;
  *(_Rb_tree_node_base **)((long)pvVar4 + 0x18) = p_Var1;
  *(_Rb_tree_node_base **)((long)pvVar4 + 0x20) = p_Var1;
  *(undefined8 *)((long)pvVar4 + 0x28) = 0;
  lVar6 = lVar5 + 8;
  do {
    if (lVar6 == lVar5 + 8 + (ulong)uVar2 * 8) goto LAB_0039b8dc;
    pNVar12 = *(Node **)(lVar6 + -8);
    lVar6 = lVar6 + 8;
  } while (local_28 == pNVar12);
  do {
    QString::toUtf8_helper((QString *)(pNVar12 + 0x10));
    bVar11 = true;
    p_Var10 = p_Var1;
    p_Var7 = *(_Rb_tree_node_base **)((long)pvVar4 + 0x10);
    while (p_Var7 != (_Rb_tree_node_base *)0x0) {
      iVar3 = qstrcmp((QByteArray *)local_20,(QByteArray *)(p_Var7 + 0x20));
      if (-1 < iVar3) {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
      }
      else {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      }
      bVar11 = -1 >= iVar3;
      p_Var10 = p_Var7;
      p_Var7 = p_Var9;
    }
    if (bVar11) {
      if (*(_Rb_tree_node_base **)((long)pvVar4 + 0x18) != p_Var10) {
        p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
        goto LAB_0039b854;
      }
LAB_0039b864:
      if (p_Var1 == p_Var10) {
        bVar11 = true;
      }
      else {
        uVar8 = qstrcmp((QByteArray *)local_20,(QByteArray *)(p_Var10 + 0x20));
        bVar11 = (bool)((byte)(uVar8 >> 0x1f) & 1);
      }
      p_Var7 = operator_new(0x28);
      *(undefined8 **)(p_Var7 + 0x20) = local_20[0];
      local_20[0] = &QArrayData::shared_null;
      std::_Rb_tree_insert_and_rebalance(bVar11,p_Var7,p_Var10,p_Var1);
      *(long *)((long)pvVar4 + 0x28) = *(long *)((long)pvVar4 + 0x28) + 1;
    }
    else {
      p_Var7 = p_Var10;
LAB_0039b854:
      iVar3 = qstrcmp((QByteArray *)(p_Var7 + 0x20),(QByteArray *)local_20);
      if (iVar3 < 0) goto LAB_0039b864;
    }
    FUN_002016dc((QOpenGLConfig *)local_20);
    pNVar12 = (Node *)QHashData::nextNode(pNVar12);
    if (local_28 == pNVar12) {
LAB_0039b8dc:
      FUN_0039b9cc(&local_28);
      return pvVar4;
    }
  } while( true );
}

