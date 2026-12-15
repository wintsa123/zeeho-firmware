// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b920，操作全局量 DAT_0009932c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002cee4
// 地址：0x2cee4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cee4(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (param_1[0xc] == 0) {
    iVar4 = 0x3fc;
  }
  else {
    iVar4 = param_1[0xc] * 0x28;
  }
  uVar1 = FUN_0002b920(*param_1,*param_2,iVar4,0);
  uVar2 = 7;
  if (uVar1 != 0) {
    iVar4 = *param_1;
    if (((iVar4 == 0) || (uVar1 < *(uint *)(iVar4 + 0x120))) || (*(uint *)(iVar4 + 0x124) <= uVar1))
    {
      uVar3 = (*DAT_0009932c)(uVar1);
    }
    else {
      uVar3 = (uint)*(ushort *)(iVar4 + 0x104);
    }
    param_1[0xd] = uVar3;
    uVar2 = 0;
    param_1[0xc] = uVar3 / 0x14;
    *param_2 = uVar1;
  }
  return uVar2;
}
