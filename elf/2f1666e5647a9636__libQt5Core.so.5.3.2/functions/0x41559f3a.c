// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，读写参数对象字段，返回处理结果。
// 名称：FUN_41559f3a
// 地址：0x41559f3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41559f3a(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;

  uVar2 = param_1[6];
  iVar3 = param_1[7];
  uVar5 = (**(code **)(*param_1 + 0x40))();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  bVar4 = uVar2 < (uint)uVar5;
  return (int)((iVar3 - iVar1) - (uint)bVar4) < 0 ==
         (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar4));
}
