// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_00046750、FUN_000462b0、FUN_0001f6d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046778
// 地址：0x46778
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00046778(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  iVar1 = FUN_00046750(*(undefined4 *)(iVar2 + 8),param_2,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0xb) != '\0') {
      *(undefined1 *)(param_1 + 0xb) = 0;
      for (iVar1 = *(int *)(*(int *)(param_1 + 4) + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        if ((int)((uint)*(byte *)(iVar1 + 0x40) << 0x1b) < 0) {
          *(undefined1 *)(param_1 + 0xb) = 1;
          *(undefined1 *)(iVar1 + 0x42) = 0;
        }
      }
    }
    iVar1 = FUN_000462b0(iVar2,param_2,0,param_3);
  }
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f6d0(param_1);
  }
  return iVar1;
}
