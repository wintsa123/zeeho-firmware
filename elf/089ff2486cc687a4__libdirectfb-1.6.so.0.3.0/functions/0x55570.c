// 功能：实现 dfb_screen_get_output_config：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：dfb_screen_get_output_config
// 地址：0x55570
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_screen_get_output_config(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(*param_1 + 0x58) + param_2 * 0x40;
  uVar1 = *(undefined4 *)(iVar4 + 0x2c);
  uVar2 = *(undefined4 *)(iVar4 + 0x30);
  uVar3 = *(undefined4 *)(iVar4 + 0x34);
  *param_3 = *(undefined4 *)(iVar4 + 0x28);
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  uVar1 = *(undefined4 *)(iVar4 + 0x3c);
  param_3[4] = *(undefined4 *)(iVar4 + 0x38);
  param_3[5] = uVar1;
  return 0;
}
