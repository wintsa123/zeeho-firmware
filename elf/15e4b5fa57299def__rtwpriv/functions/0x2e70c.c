// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e672、FUN_0002e6ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e70c
// 地址：0x2e70c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002e70c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_0002e672(param_1,*param_1,param_3,param_4,param_1,0);
  }
  else {
    puVar1 = (undefined4 *)FUN_0002e6ac(param_1,param_2,*param_1,param_3,param_4);
  }
  if (puVar1 == param_1 + 1) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
