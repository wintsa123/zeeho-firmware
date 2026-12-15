// 功能：实现 draw：处理相关业务逻辑；调用 QPaintBuffer::draw、frameStartIndex、frameEndIndex、QPainter::isActive、QPainter::paintEngine，操作全局量 PTR_LAB_41baa0e4_1_41bf2e2c、PTR_LAB_41baa126_1_41bf2e40，根据条件分支处理，包含循环遍历。
// 名称：draw
// 地址：0x41ba6b10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::draw(QPainter*, int) const */

int __thiscall QPaintBuffer::draw(QPaintBuffer *this,QPainter *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **appuStack_60 [2];
  QTransform aQStack_58 [64];

  iVar3 = frameStartIndex(this,param_2);
  iVar4 = frameEndIndex(this,param_2);
  if ((param_1 == (QPainter *)0x0) || (iVar2 = QPainter::isActive(param_1), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = QPainter::paintEngine(param_1);
    if (((*(byte *)(iVar2 + 0xc) & 4) == 0) || (iVar2 = QPainter::paintEngine(param_1), iVar2 == 0))
    {
      appuStack_60[0] = &PTR_LAB_41baa0e4_1_41bf2e2c;
      QTransform::QTransform(aQStack_58);
    }
    else {
      appuStack_60[0] = &PTR_LAB_41baa0e4_1_41bf2e2c;
      QTransform::QTransform(aQStack_58);
      appuStack_60[0] = &PTR_LAB_41baa126_1_41bf2e40;
    }
    QPainterReplayer::processCommands((QPainterReplayer *)appuStack_60,this,param_1,iVar3,iVar4);
    iVar2 = 0;
    for (; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      cVar1 = *(char *)(*(int *)(*(int *)(this + 0xc) + 0x10) + iVar3 * 0x10 +
                       *(int *)(*(int *)(*(int *)(this + 0xc) + 0x10) + 0xc));
      if (cVar1 == '\0') {
        iVar2 = iVar2 + 1;
      }
      else if (cVar1 == '\x01') {
        iVar2 = iVar2 + -1;
      }
    }
  }
  return iVar2;
}
