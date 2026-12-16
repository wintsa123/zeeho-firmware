// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d8c、FUN_0001f724、operator_delete、FUN_0001ed98，操作全局量 PTR_FUN_0001f7fe_1_0003c81c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f7fe
// 地址：0x1f7fe
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f7fe(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  *param_1 = &PTR_FUN_0001f7fe_1_0003c81c;
  iVar1 = FUN_00021d8c(param_1[0xe]);
  if ((iVar1 == 0) && (pvVar2 = (void *)param_1[0xe], pvVar2 != (void *)0x0)) {
    FUN_0001f724(pvVar2);
    operator_delete(pvVar2);
  }
  FUN_0001ed98(param_1);
  return param_1;
}
