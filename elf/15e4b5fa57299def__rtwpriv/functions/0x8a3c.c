// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_0000a658、FUN_0000d5c4、FUN_0000d43c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00008a3c
// 地址：0x8a3c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00008a3c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,short param_4)

{
  undefined4 uVar1;
  undefined1 *local_3c;
  short local_38;
  undefined1 auStack_2c [16];
  undefined1 **local_1c;
  undefined4 local_c;

  local_c = 0;
  FUN_00008f78(&local_3c,0,0x10);
  local_3c = param_3;
  local_38 = param_4;
  FUN_00008f78(auStack_2c,0,0x20);
  uVar1 = FUN_0000a658(param_2);
  FUN_0000d5c4(auStack_2c,param_2,uVar1);
  local_1c = &local_3c;
  uVar1 = FUN_0000d43c(param_1,0x89f0,auStack_2c);
  if (local_38 == 0) {
    *param_3 = 0;
  }
  return uVar1;
}
