// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、FUN_0001d0c8、FUN_0002b628、FUN_0002b634、FUN_0002b4d8，操作全局量 LAB_0001d36a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d32c
// 地址：0x1d32c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001d32c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [16];

  iVar3 = *(int *)(param_2 + 0x2e8);
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x7b8);
    if ((param_3 != 0) && (*(int *)(param_1 + 0x78) != 0)) {
      FUN_00042e04(param_1,5,2);
    }
    FUN_0001d0c8(iVar3,param_2);
    if ((*(int *)(iVar3 + 4) == 0) && (iVar2 != 0)) {
      FUN_0002b628(iVar2,auStack_2c);
      do {
        iVar1 = FUN_0002b634(auStack_2c);
        if (iVar1 == 0) {
          *(undefined4 *)(param_2 + 0x2e8) = 0;
          goto LAB_0001d36a;
        }
      } while (iVar3 != *(int *)(iVar1 + 0xc));
      FUN_0002b4d8(iVar2,iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x10));
    }
    *(undefined4 *)(param_2 + 0x2e8) = 0;
    if (iVar2 != 0) {
LAB_0001d36a:
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
    }
    if ((param_3 != 0) && (*(int *)(param_1 + 0x78) != 0)) {
      FUN_00042e2c(param_1,5);
    }
  }
  return;
}
