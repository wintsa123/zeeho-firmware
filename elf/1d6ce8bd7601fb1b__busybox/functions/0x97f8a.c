// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097f6a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097f8a
// 地址：0x97f8a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097f8a(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = FUN_00097f6a();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 != -1) {
    iVar4 = param_1[3];
    if (*param_1 == 0) {
      uVar3 = (iVar2 - iVar1) + *(int *)(iVar4 + 0xc);
      if (uVar3 <= *(uint *)(iVar4 + 0x14)) {
        return 0;
      }
      if (uVar3 < *(uint *)(iVar4 + 0x10)) {
        *(uint *)(iVar4 + 0xc) = uVar3;
        return 1;
      }
      return 0;
    }
    if (*param_1 == 1) {
      if (((iVar1 - iVar2 < *(int *)(iVar4 + 0x30)) &&
          (uVar3 = (iVar2 - iVar1) + *(int *)(iVar4 + 0x28), uVar3 <= *(uint *)(iVar4 + 0x2c))) &&
         (*(uint *)(iVar4 + 0x24) <= uVar3)) {
        *(uint *)(iVar4 + 0x28) = uVar3;
        *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) - (iVar1 - iVar2);
        return 1;
      }
    }
  }
  return 0;
}
