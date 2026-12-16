// 功能：建立 GOEP 客户端连接：校验 PSM/RFCOMM 参数，分配连接上下文并按 Transport 类型创建 L2CAP ERTM 或 RFCOMM 信道，保存回调/连接 ID 并加入链表。
// 名称：goep_client_create_connection
// 地址：0x6f3c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int goep_client_create_connection
              (undefined4 param_1,undefined4 *param_2,int param_3,int param_4,undefined2 *param_5,
              int param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  if (((param_4 == 0) != (param_3 != 0)) || (param_6 == 0 && param_4 == 0)) {
    iVar2 = 0x52;
  }
  else {
    iVar2 = btMalloc(0x2d0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0x28) = param_1;
      *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
      if (param_3 == 0) {
        iVar3 = rfcomm_create_channel(0x6e785,param_2,param_4,iVar2 + 0x18);
      }
      else {
        *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(param_6 + 6);
        iVar3 = l2cap_create_ertm_channel(0x6e785,param_2,param_3,param_6,iVar2 + 0x18);
      }
      if (iVar3 != 0) {
        btFree(iVar2);
        return iVar3;
      }
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0xc) = *param_2;
      uVar1 = *(undefined2 *)(param_2 + 1);
      *(char *)(iVar2 + 0x15) = (char)param_4;
      *(short *)(iVar2 + 0x16) = (short)param_3;
      *(undefined2 *)(iVar2 + 0x10) = uVar1;
      uVar1 = goep_get_next_cid();
      *(undefined2 *)(iVar2 + 4) = uVar1;
      if (param_5 != (undefined2 *)0x0) {
        *param_5 = uVar1;
      }
      linked_list_add(&DAT_0016a8f8,iVar2);
      return 0;
    }
    iVar2 = 0x57;
  }
  return iVar2;
}
