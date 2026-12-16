// 功能：实现 ecMap_remove：清理、释放相关资源或注销对象；调用 FUN_0016f8f4、FUN_0016f8cc，根据条件分支处理，读写参数对象字段。
// 名称：ecMap_remove
// 地址：0x16fb24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecMap_remove(int param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_0016f8f4(param_1,param_1 + 4,param_2);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *(int *)(*piVar1 + 0x10);
    FUN_0016f8cc(param_1 + 0xc);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  return;
}
