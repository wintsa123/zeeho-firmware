// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae35bc、FUN_41affe4c、FUN_41b01cdc、VectorSignedToFloat、QPainter::drawPixmap，读写参数对象字段。
// 名称：FUN_41b00a3a
// 地址：0x41b00a3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b00a3a(int *param_1,QPainter *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  uint in_fpscr;
  undefined1 auStack_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QPixmap aQStack_38 [24];

  FUN_41ae35bc(aQStack_38,param_3);
  FUN_41affe4c(0);
  FUN_41b01cdc(auStack_60,aQStack_38);
  (**(code **)(*param_1 + 0x10))(aQStack_38,param_1,auStack_60,param_4,param_5);
  local_48 = VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
  local_40 = VectorSignedToFloat((param_3[2] - *param_3) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_58 = 0;
  local_3c = VectorSignedToFloat((param_3[3] - param_3[1]) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  QPainter::drawPixmap(param_2,(QRectF *)&local_48,aQStack_38,(QRectF *)&local_58);
  QPixmap::~QPixmap(aQStack_38);
  return;
}
