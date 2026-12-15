// 功能：实现 GOMP_PLUGIN_async_unmap_vars：处理相关业务逻辑；调用 FUN_00029c34，读写参数对象字段，反编译提示：通过 iVar1 + 0x84 处的函数指针间接调用。
// 名称：GOMP_PLUGIN_async_unmap_vars
// 地址：0x2e190
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_PLUGIN_async_unmap_vars(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  (**(code **)(iVar1 + 0x84))(param_2);
  FUN_00029c34(param_1,1);
                    /* WARNING: Could not recover jumptable at 0x0002e1b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x84))(0xfffffffe);
  return;
}
