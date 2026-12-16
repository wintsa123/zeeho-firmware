// 功能：发起专用绑定流程：若地址已有连接返回 0x55，否则分配并初始化 HCI 连接记录加入链表、删除旧 link key，按参数设置绑定状态并触发状态机。
// 名称：lib_gap_dedicated_bonding
// 地址：0x59660
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_gap_dedicated_bonding(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  void *__s;
  undefined4 uVar3;

  iVar2 = hci_connection_for_bd_addr_and_type(param_1,0xff,param_3,param_4,param_4);
  if (iVar2 != 0) {
    return 0x55;
  }
  __s = (void *)btMalloc(0x344);
  if (__s == (void *)0x0) {
    return 0x57;
  }
  memset(__s,0,0x344);
  *(undefined4 *)((int)__s + 4) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)((int)__s + 0xc) = 0xff;
  *(undefined2 *)((int)__s + 10) = 0xffff;
  *(undefined2 *)((int)__s + 8) = uVar1;
  *(undefined4 *)((int)__s + 100) = 0;
  *(undefined2 *)((int)__s + 0x5c) = 0;
  *(undefined4 *)((int)__s + 0x18) = 0;
  uVar3 = run_loop_get_time_stamp();
  *(undefined4 *)((int)__s + 0x324) = 0;
  *(undefined2 *)((int)__s + 0x14) = 0;
  *(undefined4 *)((int)__s + 0x6c) = uVar3;
  linked_list_add(DAT_00159b68 + 0x7c,__s);
  hci_drop_link_key_for_bd_addr(param_1);
  *(undefined4 *)((int)__s + 0x10) = 0;
  if (param_2 == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 3;
  }
  *(undefined2 *)((int)__s + 0x5c) = 0x80;
  *(undefined4 *)((int)__s + 0x18) = uVar3;
  FUN_00058010();
  return 0;
}
