// 功能：实现 mbedtls_ssl_update_handshake_status：设置、写入或发送数据；调用 FUN_000266da，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_ssl_update_handshake_status
// 地址：0x26fb0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_update_handshake_status(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = param_1[0xc];
  if ((param_1[1] != 0x10) && (iVar3 != 0)) {
    (**(code **)(iVar3 + 0x1e8))(param_1,param_1[0x19],param_1[0x20]);
  }
  if (((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) && (iVar1 = param_1[0xc], iVar1 != 0)) {
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
    FUN_000266da(iVar1,0);
    puVar2 = (undefined4 *)(iVar3 + 0x6c);
    while (puVar2 + 3 != (undefined4 *)(iVar3 + 0x9c)) {
      puVar2[-3] = *puVar2;
      puVar2[-2] = puVar2[1];
      puVar2[-1] = puVar2[2];
      puVar2 = puVar2 + 3;
    }
    *(undefined8 *)(iVar3 + 0x84) = 0;
    *(undefined8 *)(iVar3 + 0x88) = 0;
  }
  return;
}
