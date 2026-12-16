// 功能：实现 mtdev_get_event：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x154、0x4030、0x402c。
// 名称：mtdev_get_event
// 地址：0x11c68
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_get_event(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x154);
  iVar3 = *(int *)(iVar6 + 0x4030);
  iVar4 = iVar6 + 0x402c + iVar3 * 0x10;
  uVar1 = *(undefined4 *)(iVar4 + 0xc);
  uVar2 = *(undefined4 *)(iVar4 + 0x10);
  uVar5 = *(undefined4 *)(iVar4 + 0x14);
  *param_2 = *(undefined4 *)(iVar4 + 8);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar5;
  *(uint *)(iVar6 + 0x4030) = iVar3 + 1U & 0x1ff;
  return;
}
