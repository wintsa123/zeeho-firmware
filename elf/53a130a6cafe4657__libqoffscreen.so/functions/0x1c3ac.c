// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QFontEngineFT::QGlyphSet::clear、Glyph::~Glyph、operator_delete、QHashData::nextNode、FUN_0001e9b0，操作全局量 LAB_0001c420，根据条件分支处理，包含循环遍历。
// 名称：clear
// 地址：0x1c3ac
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QGlyphSet::clear() */

void QFontEngineFT::QGlyphSet::clear(void)

{
  int in_r0;
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  Node *pNVar4;
  Glyph *pGVar5;
  Node *pNVar6;
  undefined4 local_24 [2];

  if (0 < *(int *)(in_r0 + 0x418)) {
    puVar2 = (undefined4 *)(in_r0 + 0x18);
    do {
      puVar3 = puVar2 + 1;
      pGVar5 = (Glyph *)*puVar2;
      if (pGVar5 != (Glyph *)0x0) {
        Glyph::~Glyph(pGVar5);
        operator_delete(pGVar5);
        *puVar2 = 0;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)(in_r0 + 0x418));
    *(undefined4 *)(in_r0 + 0x418) = 0;
  }
  pNVar6 = *(Node **)(in_r0 + 0x14);
  iVar1 = 0;
  do {
    if (iVar1 == *(int *)(pNVar6 + 0x18)) goto LAB_0001c420;
    iVar1 = iVar1 + 1;
    pNVar4 = *(Node **)(*(int *)(pNVar6 + 4) + -4 + iVar1 * 4);
  } while (pNVar6 == pNVar4);
  do {
    pGVar5 = *(Glyph **)(pNVar4 + 0x10);
    if (pGVar5 != (Glyph *)0x0) {
      Glyph::~Glyph(pGVar5);
      operator_delete(pGVar5);
    }
    pNVar4 = (Node *)QHashData::nextNode(pNVar4);
  } while (pNVar6 != pNVar4);
LAB_0001c420:
  local_24[0] = *(undefined4 *)(in_r0 + 0x14);
  *(undefined4 **)(in_r0 + 0x14) = &QHashData::shared_null;
  FUN_0001e9b0(local_24);
  return;
}
