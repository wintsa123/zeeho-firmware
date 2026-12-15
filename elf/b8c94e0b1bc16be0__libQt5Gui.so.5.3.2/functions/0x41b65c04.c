// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPen::QPen，按多分支选择处理路径，返回处理结果。
// 名称：FUN_41b65c04
// 地址：0x41b65c04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPen * FUN_41b65c04(float param_1,QPen *param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_4) {
  case 2:
    param_4 = 3;
    break;
  case 3:
    if (param_1 != 1.0) {
      param_4 = 2;
    }
    break;
  case 4:
  case 10:
  case 0xb:
    param_4 = 1;
    break;
  default:
    param_4 = 0;
    break;
  case 6:
    param_4 = 4;
    break;
  case 7:
    param_4 = 5;
  }
  QPen::QPen(param_2,param_3,param_4,0,0x40,param_3);
  return param_2;
}
