// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat，读写参数对象字段。
// 名称：FUN_41b18b40
// 地址：0x41b18b40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b18b40(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,QTextFormat *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 6),param_7);
  param_1[10] = 0;
  param_1[0xb] = param_3;
  param_1[8] = param_5;
  param_1[9] = param_4;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  param_1[0xc] = *param_2;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  uVar1 = param_2[5];
  param_1[0x10] = param_2[4];
  param_1[0x11] = uVar1;
  param_1[0x12] = param_6;
  return param_1;
}
