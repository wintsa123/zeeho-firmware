// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055548，按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffff3。
// 名称：FUN_0002a968
// 地址：0x2a968
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a968(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = DAT_00055548 + 1;
  switch(param_1) {
  case 0:
    DAT_00055548 = iVar1;
    *param_2 = 0;
    break;
  case 1:
    DAT_00055548 = iVar1;
    *param_2 = 1;
    break;
  case 2:
    DAT_00055548 = iVar1;
    *param_2 = 2;
    break;
  case 3:
    DAT_00055548 = iVar1;
    *param_2 = 4;
    break;
  case 4:
    DAT_00055548 = iVar1;
    *param_2 = 5;
    break;
  case 5:
    DAT_00055548 = iVar1;
    *param_2 = 6;
    break;
  case 6:
    DAT_00055548 = iVar1;
    *param_2 = 8;
    break;
  default:
    DAT_00055548 = DAT_00055548 + 2;
    return 0xfffffff3;
  }
  DAT_00055548 = DAT_00055548 + 1;
  return 0;
}
