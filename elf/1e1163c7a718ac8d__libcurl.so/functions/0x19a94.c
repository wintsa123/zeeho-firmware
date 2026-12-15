// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019644，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019a94
// 地址：0x19a94
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019a94(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 0) {
    return;
  }
  do {
    while( true ) {
      iVar1 = *param_1;
      if (iVar1 == 0) {
        return;
      }
      uVar3 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8);
      if (uVar3 != 0) break;
      FUN_00019644(param_1);
    }
    if (param_2 <= uVar3) {
      uVar3 = param_2;
    }
    iVar2 = *(int *)(iVar1 + 8) + uVar3;
    param_2 = param_2 - uVar3;
    *(int *)(iVar1 + 8) = iVar2;
    if (*(int *)(iVar1 + 0xc) == iVar2) {
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    FUN_00019644(param_1);
  } while (param_2 != 0);
  return;
}
