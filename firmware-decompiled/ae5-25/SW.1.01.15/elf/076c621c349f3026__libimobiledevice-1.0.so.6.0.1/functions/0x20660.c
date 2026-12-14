// 功能：内部函数：作为内部辅助例程执行数据处理；调用 debugserver_client_receive_with_timeout，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020660
// 地址：0x20660
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00020660(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_15;
  undefined4 local_14 [2];

  local_15 = '\0';
  local_14[0] = 0;
  iVar1 = debugserver_client_receive_with_timeout(param_1,&local_15,1,local_14,1000);
  if (((iVar1 == 0) && (*param_2 != '\0')) && (local_15 == *param_2)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    *param_2 = local_15;
  }
  return uVar2;
}
