// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ea8、FUN_0002324c、FUN_00021df8、FUN_000232d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023258
// 地址：0x23258
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00023258(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar1 = FUN_00022ea8(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = FUN_0002324c(*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_0002324c(*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar2 = *param_2;
      uVar3 = FUN_00021df8(iVar2,*(int *)(iVar2 + 0xc) + iVar2);
      iVar1 = *(int *)(iVar1 + 0xc) + iVar1;
      for (iVar2 = (int)((ulonglong)uVar3 >> 0x20); (int)uVar3 != iVar2; iVar2 = iVar2 + 0x10) {
        FUN_000232d4(iVar1);
        iVar1 = iVar1 + 0x10;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
