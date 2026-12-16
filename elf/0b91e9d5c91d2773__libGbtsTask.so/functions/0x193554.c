// 功能：实现 CsrBtSdUtilUpdateTrustedDeviceList：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtSdUtilInfoConvertToDeviceProperties、CsrUtf8StrDup、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilUpdateTrustedDeviceList
// 地址：0x193554
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilUpdateTrustedDeviceList(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  if (-1 < *(int *)(param_1 + 0x18) << 0x1e) {
    return;
  }
  puVar2 = (undefined4 *)CsrPmemAlloc(0x54);
  CsrBtSdUtilInfoConvertToDeviceProperties(param_1,puVar2);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x2c);
  *puVar3 = 0xb;
  uVar4 = CsrUtf8StrDup((int)puVar2 + 9);
  uVar5 = puVar2[0xf];
  *(undefined4 *)(puVar3 + 8) = uVar4;
  *(undefined4 *)(puVar3 + 10) = uVar5;
  uVar4 = puVar2[1];
  *(undefined4 *)(puVar3 + 2) = *puVar2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(puVar2 + 2);
  uVar5 = puVar2[0x12];
  uVar4 = puVar2[0x11];
  *(undefined4 *)(puVar3 + 0xc) = puVar2[0x10];
  uVar6 = puVar2[0x13];
  *(undefined4 *)(puVar3 + 0x10) = uVar5;
  *(undefined4 *)(puVar3 + 0xe) = uVar4;
  *(undefined4 *)(puVar3 + 0x12) = uVar6;
  *(undefined1 *)(puVar3 + 0x14) = *(undefined1 *)(puVar2 + 0x14);
  puVar3[1] = CSR_BT_SD_IFACEQUEUE;
  CsrPmemFree(puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar3);
  return;
}
