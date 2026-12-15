// 功能：端点标准库函数 not：对布尔参数取反并返回结果；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_00552144
// 地址：0x552144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00552144(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_18;
  undefined4 local_14;

  local_14 = 0;
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  iVar1 = FUN_00551fbc(param_2);
  if ((iVar1 == 1) &&
     (iVar1 = aws_endpoints_argv_expect(param_1,param_3,param_2,0,3,&local_38), iVar1 == 0)) {
    *param_4 = 3;
    *(bool *)(param_4 + 2) = (char)local_30 == '\0';
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
      (**(code **)*local_18)(local_18,2,0x3c03,"Failed to resolve args for not.");
    }
    local_14 = FUN_00551dfc(0x3c06);
  }
  aws_endpoints_value_clean_up(&local_38);
  return local_14;
}
