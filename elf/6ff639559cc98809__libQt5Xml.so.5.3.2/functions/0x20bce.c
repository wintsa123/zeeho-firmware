// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c5ba、FUN_0001e6ec、FUN_00021c7a、FUN_00021d28、FUN_0002236c，操作全局量 PTR_FUN_0001f788_1_0003c9fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020bce
// 地址：0x20bce
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020bce(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_0001c5ba();
  *param_1 = &PTR_FUN_0001f788_1_0003c9fc;
  param_1[0x10] = &QArrayData::shared_null;
  param_1[0x11] = &QArrayData::shared_null;
  param_1[0x12] = &QArrayData::shared_null;
  FUN_0001e6ec(param_1);
  for (local_20 = (undefined4 *)param_1[5]; local_20 != (undefined4 *)0x0;
      local_20 = (undefined4 *)local_20[3]) {
    iVar1 = FUN_00021c7a();
    if (iVar1 != 0) {
      iVar1 = param_1[0xe];
      local_1c = local_20[7];
      FUN_00021d28();
      FUN_0002236c(iVar1 + 4,&local_1c,&local_20);
      FUN_00021dbe(&local_1c);
    }
    iVar1 = FUN_00021c8a(local_20);
    if (iVar1 != 0) {
      iVar1 = param_1[0xf];
      local_1c = local_20[7];
      FUN_00021d28();
      FUN_0002236c(iVar1 + 4,&local_1c,&local_20);
      FUN_00021dbe(&local_1c);
    }
  }
  return param_1;
}
