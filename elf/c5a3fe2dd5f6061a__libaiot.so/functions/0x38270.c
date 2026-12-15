// 功能：实现 adapter_network_send：设置、写入或发送数据；调用 VectorShiftRight、CARRY4、mbedtls_ssl_write、core_log1，使用字符串 "mbedtls_ssl_send error, res: %x\r "，并访问全局量 DAT_000559d4，根据条件分支处理。
// 名称：adapter_network_send
// 地址：0x38270
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint adapter_network_send(undefined4 *param_1,int param_2,uint param_3,uint param_4)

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
  uint uStack_48;
  uint uStack_44;
  uint auStack_2c [6];

  if (param_1 == (undefined4 *)0x0) {
    return 0xfffff0ff;
  }
  if (((int *)param_1[2] == (int *)0x0) || (*(int *)param_1[2] == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000382b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(DAT_000559d4 + 0x20))(*param_1,param_2,param_3,param_4);
    return uVar2;
  }
  uVar2 = 0;
  auStack_2c[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffff0ff;
  }
  lVar9 = (**(code **)(DAT_000559d4 + 8))();
  uVar8 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
  uVar3 = (uint)lVar9 + param_4;
  while( true ) {
    lVar10 = (**(code **)(DAT_000559d4 + 8))();
    uVar4 = (uint)((ulonglong)lVar10 >> 0x20);
    uVar1 = (uint)lVar10;
    uVar5 = (uint)(lVar10 - lVar9);
    uVar6 = (uint)((ulonglong)(lVar10 - lVar9) >> 0x20);
    bVar7 = uVar4 <= uVar6;
    if (uVar6 == uVar4) {
      bVar7 = uVar1 <= uVar5;
    }
    if (bVar7) {
      return uVar2;
    }
    uVar4 = (((int)((ulonglong)lVar9 >> 0x20) + (uint)CARRY4((uint)lVar9,param_4)) - uVar4) -
            (uint)(uVar3 < uVar1);
    uStack_48 = (uint)uVar8;
    uStack_44 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar7 = uVar4 <= uStack_44;
    if (uStack_44 == uVar4) {
      bVar7 = uVar3 - uVar1 <= uStack_48;
    }
    if (!bVar7) break;
    auStack_2c[0] = mbedtls_ssl_write(param_1 + 0xd,param_2 + uVar2,param_3 - uVar2);
    if ((int)auStack_2c[0] < 0) {
      if ((auStack_2c[0] & 0xffffff7f) != 0xffff9700) {
        if (uVar2 != 0) {
          return uVar2;
        }
        core_log1(DAT_000559d4,0xfffff000,"mbedtls_ssl_send error, res: %x\r\n",auStack_2c);
        if (auStack_2c[0] == 0xffff8780) {
          return 0xfffff0df;
        }
        if (auStack_2c[0] == 0xffff8e00) {
          return 0xfffff0e3;
        }
        return 0xfffff0e1;
      }
      (**(code **)(DAT_000559d4 + 0xc))(100,0);
    }
    else {
      if (auStack_2c[0] == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + auStack_2c[0];
    }
    bVar7 = uStack_44 <= uVar6;
    if (uVar6 == uStack_44) {
      bVar7 = uStack_48 <= uVar5;
    }
    if (bVar7) {
      return uVar2;
    }
    if (param_3 <= uVar2) {
      return uVar2;
    }
  }
  return uVar2;
}
