// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_41982394
// 地址：0x41982394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41982394(float param_1,float param_2,float param_3,float param_4,float param_5,
                  undefined4 *param_6)

{
  switch(*param_6) {
  case 0:
    break;
  case 1:
    param_1 = param_2;
    param_2 = param_3;
    break;
  case 2:
    param_1 = param_3;
    param_2 = param_4;
    break;
  case 3:
    param_1 = param_4;
    param_2 = param_5;
    break;
  default:
    param_1 = 0.0;
    param_2 = 0.0;
  }
  return param_1 + (param_2 - param_1) * (float)param_6[1];
}
