// 功能：实现 boundingRect：处理相关业务逻辑；调用 QFontMetricsF::boundingRect、QFont::QFont、FUN_41b8ab34、QFont::~QFont，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：boundingRect
// 地址：0x41b1312c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::boundingRect(QRectF const&, int, QString const&, int, int*) const */

undefined4 __thiscall
QFontMetricsF::boundingRect
          (QFontMetricsF *this,QRectF *param_1,int param_2,QString *param_3,int param_4,int *param_5
          )

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  QFont local_30 [16];

  if (param_5 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    for (iVar1 = 0; param_5[iVar1] != 0; iVar1 = iVar1 + 1) {
    }
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  QFont::QFont(local_30,*(QFontPrivate **)this);
  FUN_41b8ab34(local_30,param_1,param_2 | 0x4000,param_3,&local_40,param_4,param_5,iVar1,0);
  QFont::~QFont(local_30);
  return local_40;
}
