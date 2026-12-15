// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000220e8、FUN_00021d8c、operator_delete、FUN_0001ed98，操作全局量 PTR_FUN_0001f43e_1_0003ca38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f43e
// 地址：0x1f43e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f43e(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_0001f43e_1_0003ca38;
  FUN_000220e8(param_1 + 0xf);
  if (((param_1[0xe] != 0) && (iVar1 = FUN_00021d8c(), iVar1 == 0)) &&
     ((void *)param_1[0xe] != (void *)0x0)) {
    operator_delete((void *)param_1[0xe]);
  }
  FUN_0001ed98(param_1);
  return param_1;
}
