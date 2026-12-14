// 功能：析构记录数组包装对象：写入虚表 PTR_FUN_00017dac，按 0x60 字节步长遍历 +4/+8 处的起止指针，对每个元素调用 0x17c50 执行虚析构，最后 operator_delete 释放 +4 处的连续存储。
// 名称：FUN_00017dac
// 地址：0x17dac
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017dac(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[1];
  iVar2 = param_1[2];
  *param_1 = &PTR_FUN_00017dac_1_0002a8ac;
  for (; iVar2 != iVar1; iVar1 = iVar1 + 0x60) {
    FUN_00017c50(iVar1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  return param_1;
}
