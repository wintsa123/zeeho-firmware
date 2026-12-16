// 功能：实现 sm_send_passkey_request：设置、写入或发送数据；调用 CsrPmemAlloc、memset、sm_acl_from_pairing、tbdaddr_copy、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：sm_send_passkey_request
// 地址：0x26b12c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_passkey_request(int param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  *puVar2 = 0x3cf;
  iVar3 = sm_acl_from_pairing(param_1);
  tbdaddr_copy(puVar2 + 2,iVar3 + 8);
  puVar2[0xc] = 2;
  *(undefined4 *)(puVar2 + 8) = 1;
  DM_SendMessageAMphandle(puVar2);
  bVar4 = iVar1 != __stack_chk_guard;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x80;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
