// 功能：实现 dfb_screen_get_encoder_info：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：dfb_screen_get_encoder_info
// 地址：0x5546c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_screen_get_encoder_info(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(param_2 * 0x78 + *(int *)(*param_1 + 0x54));
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *param_3 = *puVar4;
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  uVar1 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  param_3[4] = puVar4[4];
  param_3[5] = uVar1;
  param_3[6] = uVar2;
  param_3[7] = uVar3;
  uVar1 = puVar4[9];
  uVar2 = puVar4[10];
  uVar3 = puVar4[0xb];
  param_3[8] = puVar4[8];
  param_3[9] = uVar1;
  param_3[10] = uVar2;
  param_3[0xb] = uVar3;
  uVar1 = puVar4[0xd];
  param_3[0xc] = puVar4[0xc];
  param_3[0xd] = uVar1;
  return 0;
}
