// 功能：SetupFilterArea：检查 Slope。
// 名称：checkSlope
// 地址：0x9c714
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::checkSlope() */

void __thiscall SetupFilterArea::checkSlope(SetupFilterArea *this)

{
  Node *pNVar1;
  int iVar2;
  float fVar3;

  fVar3 = (float)findNearestSlope(this,*(float *)(this + 0x38));
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(this + 0x5c));
  do {
    if (*(Node **)(this + 0x5c) == pNVar1) {
      iVar2 = 0;
LAB_0009c744:
      *(float *)(this + 0x38) = fVar3;
      if (*(int *)(this + 0x34) != iVar2) {
        *(int *)(this + 0x34) = iVar2;
        slopeChange(this,iVar2);
      }
      QWidget::update();
      return;
    }
    if (fVar3 == *(float *)(pNVar1 + 0xc)) {
      iVar2 = *(int *)(pNVar1 + 8);
      goto LAB_0009c744;
    }
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  } while( true );
}
