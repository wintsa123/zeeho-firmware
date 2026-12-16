// 功能：实现 dfb_gfxcard_get_limits：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：dfb_gfxcard_get_limits
// 地址：0x4e5fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_get_limits(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    param_1 = card;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *param_2 = *(undefined4 *)(param_1 + 0x30);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  param_2[4] = *(undefined4 *)(param_1 + 0x40);
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  param_2[8] = *(undefined4 *)(param_1 + 0x50);
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 100);
  param_2[0xc] = *(undefined4 *)(param_1 + 0x60);
  param_2[0xd] = uVar1;
  return;
}
