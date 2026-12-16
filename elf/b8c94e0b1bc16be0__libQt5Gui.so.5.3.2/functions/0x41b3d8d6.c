// 功能：实现 charFormat：转换、编码或序列化数据；调用 QTextCursor::charFormat、QTextCharFormat::QTextCharFormat、FUN_41b3f9e2、QTextBlock::position、QTextBlock::length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：charFormat
// 地址：0x41b3d8d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::charFormat() const */

void QTextCursor::charFormat(void)

{
  QTextCharFormat *in_r0;
  undefined4 uVar1;
  int *in_r1;
  int iVar2;
  int iVar3;
  QTextBlock aQStack_20 [12];

  iVar2 = *in_r1;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    QTextCharFormat::QTextCharFormat(in_r0);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x18);
    if (iVar2 == -1) {
      FUN_41b3f9e2(aQStack_20);
      iVar3 = *(int *)(*in_r1 + 0xc);
      iVar2 = QTextBlock::position(aQStack_20);
      if ((iVar3 == iVar2) && (iVar2 = QTextBlock::length(aQStack_20), 1 < iVar2)) {
        iVar2 = *(int *)(*in_r1 + 0xc);
      }
      else {
        iVar2 = *(int *)(*in_r1 + 0xc) + -1;
      }
      iVar3 = *(int *)(*in_r1 + 4);
      if (iVar2 == -1) {
        uVar1 = FUN_41b3f8d4(iVar3 + 0x9c);
        iVar2 = FUN_41b2dc12(iVar3,uVar1);
      }
      else {
        iVar2 = FUN_41b1da8e(iVar3 + 0x98,iVar2,0);
        iVar2 = *(int *)(*(int *)(iVar3 + 0x98) + iVar2 * 0x20 + 0x1c);
      }
    }
    FUN_41b1d890(aQStack_20,*(int *)(*in_r1 + 4) + 0x7c,iVar2);
    QTextFormat::clearProperty((int)aQStack_20);
    QTextFormat::QTextFormat((QTextFormat *)in_r0,(QTextFormat *)aQStack_20);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_20);
  }
  return;
}
