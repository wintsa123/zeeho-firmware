// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vasprintf、FUN_00037a64，根据条件分支处理，返回处理结果。
// 名称：FUN_00037b80
// 地址：0x37b80
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00037b80(undefined4 param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_c;

  iVar1 = vasprintf(&local_c,param_2,param_3);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = FUN_00037a64(param_1,local_c);
  }
  return uVar2;
}
