// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QPainter::drawPixmap、QPixmap::~QPixmap，读写参数对象字段。
// 名称：FUN_41b0398c
// 地址：0x41b0398c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0398c(int *param_1,QPainter *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  uint in_fpscr;
  int local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  QPixmap aQStack_30 [28];

  local_58 = (param_3[2] - *param_3) + 1;
  iStack_54 = (param_3[3] - param_3[1]) + 1;
  (**(code **)(*param_1 + 0x10))(aQStack_30,param_1,&local_58,param_4,param_5);
  local_40 = VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_3c = VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
  local_38 = VectorSignedToFloat((param_3[2] - *param_3) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_50 = 0;
  local_34 = VectorSignedToFloat((param_3[3] - param_3[1]) + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  QPainter::drawPixmap(param_2,(QRectF *)&local_40,aQStack_30,(QRectF *)&local_50);
  QPixmap::~QPixmap(aQStack_30);
  return;
}
