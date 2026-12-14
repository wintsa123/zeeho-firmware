// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003df50，操作全局量 DAT_000467d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e19c
// 地址：0x3e19c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e19c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  iVar1 = FUN_0003df50(param_1,param_3,&DAT_000467d4,&local_c);
  if (iVar1 == 1) {
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_2 = local_c;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
