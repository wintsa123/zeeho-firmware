// 功能：实现 _tls_network_send：设置、写入或发送数据；调用 VectorShiftRight、CARRY4、mbedtls_ssl_write、core_log1，使用字符串 "mbedtls_ssl_send error, res: %x\r "，并访问全局量 DAT_000559d4，根据条件分支处理。
// 名称：_tls_network_send
// 地址：0x3815c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint _tls_network_send(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  uint local_48;
  uint uStack_44;
  uint local_2c [2];

  uVar6 = 0;
  local_2c[0] = 0;
  if (param_1 == 0) {
    return 0xfffff0ff;
  }
  lVar9 = (**(code **)(DAT_000559d4 + 8))();
  uVar8 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
  uVar2 = (uint)lVar9 + param_4;
  while( true ) {
    lVar10 = (**(code **)(DAT_000559d4 + 8))();
    uVar3 = (uint)((ulonglong)lVar10 >> 0x20);
    uVar1 = (uint)lVar10;
    uVar4 = (uint)(lVar10 - lVar9);
    uVar5 = (uint)((ulonglong)(lVar10 - lVar9) >> 0x20);
    bVar7 = uVar3 <= uVar5;
    if (uVar5 == uVar3) {
      bVar7 = uVar1 <= uVar4;
    }
    if (bVar7) {
      return uVar6;
    }
    uVar3 = (((int)((ulonglong)lVar9 >> 0x20) + (uint)CARRY4((uint)lVar9,param_4)) - uVar3) -
            (uint)(uVar2 < uVar1);
    local_48 = (uint)uVar8;
    uStack_44 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = uVar3 <= uStack_44;
    if (uStack_44 == uVar3) {
      bVar7 = uVar2 - uVar1 <= local_48;
    }
    if (!bVar7) break;
    local_2c[0] = mbedtls_ssl_write(param_1 + 0x34,param_2 + uVar6,param_3 - uVar6);
    if ((int)local_2c[0] < 0) {
      if ((local_2c[0] & 0xffffff7f) != 0xffff9700) {
        if (uVar6 != 0) {
          return uVar6;
        }
        core_log1(DAT_000559d4,0xfffff000,"mbedtls_ssl_send error, res: %x\r\n",local_2c);
        if (local_2c[0] == 0xffff8780) {
          return 0xfffff0df;
        }
        if (local_2c[0] == 0xffff8e00) {
          return 0xfffff0e3;
        }
        return 0xfffff0e1;
      }
      (**(code **)(DAT_000559d4 + 0xc))(100,0);
    }
    else {
      if (local_2c[0] == 0) {
        return uVar6;
      }
      uVar6 = uVar6 + local_2c[0];
    }
    bVar7 = uStack_44 <= uVar5;
    if (uVar5 == uStack_44) {
      bVar7 = local_48 <= uVar4;
    }
    if (bVar7) {
      return uVar6;
    }
    if (param_3 <= uVar6) {
      return uVar6;
    }
  }
  return uVar6;
}
