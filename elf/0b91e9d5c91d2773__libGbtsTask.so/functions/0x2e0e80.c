// 功能：实现 CsrBtGattReadRemoteLeNameReqHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrPmemAlloc、memcpy、CsrBtGattReadRemoteLeNameCfmSend、__stack_chk_fail，操作全局量 LAB_002e0ef6、LAB_002e0eca，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadRemoteLeNameReqHandler
// 地址：0x2e0e80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadRemoteLeNameReqHandler(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  uint __n;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  iVar3 = param_1[3];
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattFindConnectedConnInstFromAddress,iVar3 + 4);
  if (iVar1 == 0) {
LAB_002e0ef6:
    __n = 0;
    pvVar2 = (void *)0x0;
  }
  else {
    if (*(int *)(iVar1 + 0x40) == 0) {
      local_24 = *(undefined4 *)(iVar1 + 0x20);
      local_20 = *param_1;
      iVar1 = CsrCmnListSearch(param_1 + 4,CsrBtGattQueueFindPrivateReadName,&local_24);
      if ((iVar1 != 0) && (*(short *)(iVar1 + 0x1e) == 0)) {
        *(undefined2 *)(iVar1 + 0x1e) = *(undefined2 *)(iVar3 + 2);
        goto LAB_002e0eca;
      }
      goto LAB_002e0ef6;
    }
    __n = (uint)*(ushort *)(iVar1 + 0x3e);
    pvVar2 = (void *)CsrPmemAlloc(__n);
    pvVar2 = memcpy(pvVar2,*(void **)(iVar1 + 0x40),__n);
  }
  CsrBtGattReadRemoteLeNameCfmSend(*(undefined2 *)(iVar3 + 2),__n,pvVar2);
LAB_002e0eca:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
