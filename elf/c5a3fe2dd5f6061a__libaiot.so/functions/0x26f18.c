// 功能：实现 mbedtls_ssl_recv_flight_completed：查询、读取或获取所需数据；调用 FUN_0002642c、FUN_00026712、FUN_000265c2，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_recv_flight_completed
// 地址：0x26f18
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_recv_flight_completed(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  FUN_0002642c(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x3c));
  iVar2 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined1 *)(iVar2 + 0x5c) = 0;
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + 0x28);
  FUN_00026712(param_1);
  FUN_000265c2(param_1,0);
  if ((*(int *)(param_1 + 0x6c) == 0x16) && (**(char **)(param_1 + 100) == '\x14')) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x38) = uVar1;
  return;
}
