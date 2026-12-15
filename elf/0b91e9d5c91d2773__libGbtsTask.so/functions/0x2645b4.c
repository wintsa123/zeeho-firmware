// 功能：实现 dm_acl_disconnect_by_addr：清理、释放相关资源或注销对象；调用 dm_acl_find_by_bd_addr、Send_HCI_Disconnect、__stack_chk_fail，根据条件分支处理。
// 名称：dm_acl_disconnect_by_addr
// 地址：0x2645b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_disconnect_by_addr(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_bd_addr();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    Send_HCI_Disconnect(*(undefined2 *)(iVar2 + 4),0x13,2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
