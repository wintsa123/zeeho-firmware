// 功能：实现 dfb_screen_get_info：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_screen_get_info
// 地址：0x55314
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_screen_get_info(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar4 + 0x1c);
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(iVar4 + 0x24);
    uVar2 = *(undefined4 *)(iVar4 + 0x28);
    uVar3 = *(undefined4 *)(iVar4 + 0x2c);
    *param_3 = *(undefined4 *)(iVar4 + 0x20);
    param_3[1] = uVar1;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
    uVar1 = *(undefined4 *)(iVar4 + 0x34);
    uVar2 = *(undefined4 *)(iVar4 + 0x38);
    uVar3 = *(undefined4 *)(iVar4 + 0x3c);
    param_3[4] = *(undefined4 *)(iVar4 + 0x30);
    param_3[5] = uVar1;
    param_3[6] = uVar2;
    param_3[7] = uVar3;
    uVar1 = *(undefined4 *)(iVar4 + 0x44);
    uVar2 = *(undefined4 *)(iVar4 + 0x48);
    uVar3 = *(undefined4 *)(iVar4 + 0x4c);
    param_3[8] = *(undefined4 *)(iVar4 + 0x40);
    param_3[9] = uVar1;
    param_3[10] = uVar2;
    param_3[0xb] = uVar3;
  }
  return 0;
}
