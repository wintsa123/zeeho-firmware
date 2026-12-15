// 功能：实现 __nisbind_destroy：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x00015ab6。
// 名称：__nisbind_destroy
// 地址：0x15a98
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void __nisbind_destroy(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (param_1[8] != 0) {
    (**(code **)(*(int *)(*piVar1 + 0x20) + 0x10))();
    piVar1 = (int *)*param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x00015ab6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piVar1[1] + 0x10))();
  return;
}
