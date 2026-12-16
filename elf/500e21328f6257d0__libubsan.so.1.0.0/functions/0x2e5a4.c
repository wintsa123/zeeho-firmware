// 功能：实现 __asan_backtrace_syminfo：处理相关业务逻辑；调用 FUN_0002e440，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x14 处的函数指针间接调用。
// 名称：__asan_backtrace_syminfo
// 地址：0x2e5a4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_backtrace_syminfo
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e440(param_1,param_4,param_5);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x1c) == 0)) {
    (**(code **)(param_1 + 0x14))(param_1,param_2,param_3,param_4,param_5);
    uVar2 = 1;
  }
  return uVar2;
}
