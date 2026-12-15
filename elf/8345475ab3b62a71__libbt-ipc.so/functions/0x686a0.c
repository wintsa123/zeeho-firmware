// 功能：建立 HFP 服务级连接：按地址查找或创建 0x260 字节连接上下文、加入连接链表，并调用 SDP 查询 RFCOMM 服务记录。
// 名称：hfp_establish_service_level_connection
// 地址：0x686a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_establish_service_level_connection(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  void *__s;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;

  __s = (void *)get_hfp_connection_context_for_bd_addr();
  if (__s == (void *)0x0) {
    __s = (void *)btMalloc(0x260);
    if (__s == (void *)0x0) {
      return;
    }
    memset(__s,0,0x260);
    *(undefined4 *)((int)__s + 0xc) = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(int *)((int)__s + 8) = param_3;
    *(undefined2 *)((int)__s + 0x10) = uVar1;
    linked_list_add(&DAT_00162e1c,__s);
    iVar4 = *(int *)((int)__s + 4);
  }
  else {
    iVar4 = *(int *)((int)__s + 4);
  }
  if (iVar4 == 0) {
    *(undefined4 *)((int)__s + 0xc) = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined2 *)((int)__s + 0x18) = param_2;
    *(undefined4 *)((int)__s + 4) = 2;
    *(undefined2 *)((int)__s + 0x10) = uVar1;
    if (param_3 == 2) {
      uVar2 = sdp_client_query(0x67e29,param_1,&DAT_000a0418);
    }
    else {
      uVar2 = sdp_client_query(0x67e29,param_1,&DAT_000a0420);
    }
    puVar3 = (undefined1 *)btMalloc(10);
    if ((puVar3 != (undefined1 *)0x0) &&
       (iVar4 = blueware_create_event(puVar3,BLUEWARE_HFP_RFC_CONNECTING_IND_STRUCT,uVar2,param_1),
       iVar4 != 0)) {
      (*blueware_evt_cb)(*puVar3,puVar3 + 1,9);
      btFree(puVar3);
      return;
    }
  }
  else if (iVar4 == 0x1a) {
    *(undefined4 *)((int)__s + 4) = 0x14;
  }
  return;
}
