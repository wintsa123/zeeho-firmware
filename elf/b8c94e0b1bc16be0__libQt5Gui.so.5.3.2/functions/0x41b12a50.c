// 功能：实现 boundingRect：处理相关业务逻辑；调用 QFontMetrics::boundingRect、VectorSignedToFloat、QFont::QFont、FUN_41b8ab34、QFont::~QFont，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：boundingRect
// 地址：0x41b12a50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::boundingRect(QRect const&, int, QString const&, int, int*) const */

QRect * QFontMetrics::boundingRect
                  (QRect *param_1,int param_2,QString *param_3,int param_4,int *param_5)

{
  int iVar1;
  uint in_fpscr;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  QFont aQStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (in_stack_00000008 != 0) {
    for (iVar1 = 0; *(int *)(in_stack_00000008 + iVar1 * 4) != 0; iVar1 = iVar1 + 1) {
    }
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = VectorSignedToFloat(*(undefined4 *)param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_40 = 0;
  local_2c = VectorSignedToFloat(*(int *)(param_3 + 4),(byte)(in_fpscr >> 0x16) & 3);
  local_28 = VectorSignedToFloat((*(int *)(param_3 + 8) - *(int *)param_3) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_24 = VectorSignedToFloat((*(int *)(param_3 + 0xc) - *(int *)(param_3 + 4)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  QFont::QFont(aQStack_48,*(QFontPrivate **)param_2);
  FUN_41b8ab34(aQStack_48,&local_30,param_4 | 0x4000,param_5,&local_40,in_stack_00000004);
  QFont::~QFont(aQStack_48);
  QRectF::toAlignedRect();
  return param_1;
}
