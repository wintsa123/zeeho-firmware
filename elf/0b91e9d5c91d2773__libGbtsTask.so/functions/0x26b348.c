// 功能：发送 user_confirmation_request。
// 名称：send_user_confirmation_request
// 地址：0x26b348
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_user_confirmation_request(int param_1)

{
  ushort uVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 auStack_2c [3];
  undefined1 local_29;
  undefined1 local_22;
  int local_1c;

  local_1c = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar2 = memset(__s,0,0x20);
  *puVar2 = 0x3ce;
  iVar3 = sm_acl_from_pairing(param_1);
  tbdaddr_copy(puVar2 + 2,iVar3 + 8);
  *(undefined4 *)(puVar2 + 8) = 1;
  *(undefined4 *)(puVar2 + 0xc) = 0xffffffff;
  memcpy_unpack128(auStack_2c,param_1 + 0x3e);
  iVar3 = sm_acl_from_pairing(param_1);
  if ((int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x1f) < 0) {
    uVar4 = local_29;
    local_29 = local_22;
  }
  else {
    uVar4 = local_22;
  }
  *(undefined1 *)(puVar2 + 0xe) = local_29;
  *(undefined1 *)((int)puVar2 + 0x1d) = uVar4;
  uVar1 = *(ushort *)(param_1 + 6);
  puVar2[0xf] = 2;
  *(ushort *)(param_1 + 6) = uVar1 | 0x80;
  DM_SendMessageAMphandle(puVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
