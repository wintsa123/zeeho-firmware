// 功能：GOEP 客户端连接创建内部公共函数：分配 0x2d0 字节连接上下文，注册事件回调，按参数建立 L2CAP ERTM（PSM）或 RFCOMM 信道并加入连接链表。
// 名称：FUN_0006f3c4
// 地址：0x6f3c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int FUN_0006f3c4(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;

  if (((param_4 == 0) != (param_3 != 0)) || (unaff_r6 == 0 && param_4 == 0)) {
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
        *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(unaff_r6 + 6);
        iVar3 = l2cap_create_ertm_channel(0x6e785,param_2,param_3,unaff_r6,iVar2 + 0x18);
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
      if (param_2 != (undefined4 *)0x0) {
        *(undefined2 *)param_2 = uVar1;
      }
      linked_list_add(&DAT_0016a8f8,iVar2);
      return 0;
    }
    iVar2 = 0x57;
  }
  return iVar2;
}
