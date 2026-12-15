// 功能：实现 sm_send_passkey_indication：设置、写入或发送数据；调用 CsrPmemAlloc、memset、sm_acl_from_pairing、tbdaddr_copy、random_number，根据条件分支处理，读写参数对象字段。
// 名称：sm_send_passkey_indication
// 地址：0x26b1e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_passkey_indication(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar3 = memset(__s,0,0x20);
  *puVar3 = 0x3d0;
  iVar4 = sm_acl_from_pairing(param_1);
  tbdaddr_copy(puVar3 + 2,iVar4 + 8);
  *(undefined4 *)(puVar3 + 8) = 1;
  random_number(param_2,2);
  uVar1 = *param_2;
  bVar6 = iVar2 != __stack_chk_guard;
  uVar5 = uVar1 % 1000000;
  *(uint *)(puVar3 + 10) = uVar5;
  *param_2 = uVar5;
  puVar3[0xe] = 2;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1 * 0x431bde83);
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
