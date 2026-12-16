// 功能：实现 dm_acl_set_default_link_policy：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、send_to_hci，操作全局量 DAT_0047f354、DAT_0047f356，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_set_default_link_policy
// 地址：0x25e8c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_set_default_link_policy(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  DAT_0047f354 = *(undefined2 *)(param_1 + 2);
  DAT_0047f356 = *(undefined2 *)(param_1 + 4);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar4 + 1) = 1;
  iVar3 = __stack_chk_guard;
  uVar1 = DAT_0047f356;
  *puVar4 = 0x80f;
  puVar4[2] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
