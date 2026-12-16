// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000913aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ff0e
// 地址：0x8ff0e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008ff0e(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar2 = *(uint *)(param_1 + 0x48) & 0x3f;
  iVar1 = uVar2 + 1;
  *(undefined1 *)(param_1 + uVar2) = 0x80;
  do {
    uVar2 = 0x40 - iVar1;
    FUN_0008b6e8(iVar1 + param_1,0,uVar2);
    if (7 < uVar2) {
      uVar3 = *(int *)(param_1 + 0x4c) << 3 | *(uint *)(param_1 + 0x48) >> 0x1d;
      iVar1 = *(uint *)(param_1 + 0x48) << 3;
      uVar4 = CONCAT44(uVar3,iVar1);
      if (param_2 != 0) {
        uVar4 = FUN_000913aa(iVar1,uVar3);
      }
      *(undefined8 *)(param_1 + 0x38) = uVar4;
    }
    (**(code **)(param_1 + 0x40))(param_1);
    iVar1 = 0;
  } while (uVar2 < 8);
  return;
}
