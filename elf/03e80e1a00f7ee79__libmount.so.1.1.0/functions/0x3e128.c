// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003df50，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e128
// 地址：0x3e128
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e128(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  local_14[0] = 0;
  iVar1 = FUN_0003df50(param_1,param_3,"%d",local_14);
  if (iVar1 == 1) {
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_2 = local_14[0];
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
