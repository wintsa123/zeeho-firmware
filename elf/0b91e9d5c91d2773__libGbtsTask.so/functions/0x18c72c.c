// 功能：实现 CsrBtSdSendReadDeviceInfoCfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、CsrBtSdUtilGetDeviceStatus、CsrMemDup、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendReadDeviceInfoCfm
// 地址：0x18c72c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendReadDeviceInfoCfm
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined2 param_8)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  void *__s;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar5 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x30);
  puVar6 = memset(__s,0,0x30);
  *puVar6 = 0x8000;
  uVar7 = CsrBtSdUtilGetDeviceStatus(param_4);
  *(undefined4 *)(puVar6 + 0xe) = uVar7;
  *(undefined4 *)(puVar6 + 4) = param_2;
  *(undefined4 *)(puVar6 + 6) = param_3;
  puVar6[1] = param_5;
  puVar6[2] = param_6;
  *(undefined1 *)(puVar6 + 0x11) = param_7;
  puVar6[0x10] = param_8;
  if (param_4 != 0) {
    uVar1 = *(ushort *)(param_4 + 0xd4);
    uVar2 = *(undefined2 *)(param_4 + 0xbe);
    uVar3 = *(undefined2 *)(param_4 + 0xbc);
    uVar4 = *(undefined2 *)(param_4 + 0xc0);
    *(undefined4 *)(puVar6 + 0x12) = *(undefined4 *)(param_4 + 0xb8);
    uVar7 = *(undefined4 *)(param_4 + 0x10);
    puVar6[0x15] = uVar2;
    puVar6[0x14] = uVar3;
    puVar6[0x16] = uVar4;
    *(uint *)(puVar6 + 10) = (uint)uVar1;
    *(undefined4 *)(puVar6 + 8) = uVar7;
    uVar7 = 0;
    if (uVar1 != 0) {
      uVar7 = CsrMemDup(*(undefined4 *)(param_4 + 0xd8));
    }
    *(undefined4 *)(puVar6 + 0xc) = uVar7;
  }
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11e,puVar6);
  return;
}
