// 功能：实现 curl_multi_socket_action：处理相关业务逻辑；调用 FUN_0003b8bc、FUN_000391a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：curl_multi_socket_action
// 地址：0x3bad4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint curl_multi_socket_action(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(byte *)(param_1 + 0xe1) & 4;
  if ((*(byte *)(param_1 + 0xe1) & 4) != 0) {
    return 8;
  }
  uVar1 = FUN_0003b8bc(param_1,uVar2,param_2,param_3,param_4);
  if (((int)uVar1 < 1) && (uVar1 = 0, *(int *)(param_1 + 0xc4) != 0)) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xe1) << 0x1b)) {
      uVar2 = FUN_000391a8(param_1);
      return uVar2;
    }
    uVar1 = uVar2;
  }
  return uVar1;
}
