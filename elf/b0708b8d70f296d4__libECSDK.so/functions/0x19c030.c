// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019bfc8、FUN_0019bf60，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0019c030
// 地址：0x19c030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019c030(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0019bfc8(iVar2,*param_1);
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0019bf60(iVar2);
      return 0;
    }
    param_1 = (undefined4 *)param_1[1];
    iVar2 = iVar1;
  } while (param_1 != (undefined4 *)0x0);
  return iVar1;
}
