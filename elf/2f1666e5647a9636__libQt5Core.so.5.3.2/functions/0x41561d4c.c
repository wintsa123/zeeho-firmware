// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QResource::isValid、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41561d4c
// 地址：0x41561d4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41561d4c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;

  iVar3 = param_1[1];
  iVar1 = QResource::isValid((QResource *)(iVar3 + 0x18));
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 0x10);
    iVar5 = *(int *)(iVar3 + 0x14);
    uVar7 = (**(code **)(*param_1 + 0x18))(param_1);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    bVar6 = (uint)uVar7 < uVar4;
    if ((int)((iVar2 - iVar5) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar6))) {
      *(undefined4 *)(iVar3 + 0x10) = param_3;
      *(undefined4 *)(iVar3 + 0x14) = param_4;
      return iVar1;
    }
  }
  return 0;
}
