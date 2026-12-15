// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049488、SBORROW4，操作全局量 LAB_0003e586，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e524
// 地址：0x3e524
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e524(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;

  if (*(int *)(param_1 + 0x1f0) != 0 || *(int *)(param_1 + 500) != 0) {
    uVar3 = FUN_00049488(param_2,param_3,*(undefined4 *)(param_1 + 0x740),
                         *(undefined4 *)(param_1 + 0x744));
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    bVar2 = 2999 < (uint)uVar3;
    if ((int)(-(uint)bVar2 - iVar1) < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar2))) {
      *(undefined4 *)(param_1 + 0x740) = param_2;
      *(undefined4 *)(param_1 + 0x744) = param_3;
      *(undefined4 *)(param_1 + 0x748) = *(undefined4 *)(param_1 + 0x6a8);
      *(undefined4 *)(param_1 + 0x74c) = *(undefined4 *)(param_1 + 0x6ac);
      if (*(int *)(param_1 + 0x1ec) == 0 && *(int *)(param_1 + 0x1e8) == 0) {
        return;
      }
      goto LAB_0003e586;
    }
  }
  if (*(int *)(param_1 + 0x1ec) == 0 && *(int *)(param_1 + 0x1e8) == 0) {
    return;
  }
LAB_0003e586:
  uVar3 = FUN_00049488(param_2,param_3,*(undefined4 *)(param_1 + 0x730),
                       *(undefined4 *)(param_1 + 0x734));
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  bVar2 = 2999 < (uint)uVar3;
  if ((int)(-(uint)bVar2 - iVar1) < 0 == (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar2))) {
    return;
  }
  *(undefined4 *)(param_1 + 0x730) = param_2;
  *(undefined4 *)(param_1 + 0x734) = param_3;
  *(undefined4 *)(param_1 + 0x738) = *(undefined4 *)(param_1 + 0x6b0);
  *(undefined4 *)(param_1 + 0x73c) = *(undefined4 *)(param_1 + 0x6b4);
  return;
}
