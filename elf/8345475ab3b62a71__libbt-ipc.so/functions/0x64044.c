// 功能：建立经典 AVRCP L2CAP 信道：初始化控制块、分配本地 CID，向 PSM 0x17 创建 L2CAP 连接并保存连接参数。
// 名称：avrcp_connect
// 地址：0x64044
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_connect(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  memset(param_2,0,0x3f4);
  *(undefined1 *)((int)param_2 + 0x16) = 0xff;
  *(undefined1 *)(param_2 + 0xfc) = 0xff;
  param_2[0x6d] = 0xff;
  uVar1 = avrcp_get_next_cid();
  uVar3 = param_2[0xff];
  *(undefined2 *)((int)param_2 + 10) = uVar1;
  *param_2 = *param_1;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 1);
  *param_3 = uVar1;
  param_2[3] = 3;
  *(undefined2 *)((int)param_2 + 0x40a) = 0;
  *(undefined2 *)(param_2 + 0x102) = *(undefined2 *)((int)param_2 + 10);
  *(undefined2 *)(param_2 + 0x103) = 0;
  uVar2 = l2cap_max_mtu();
  l2cap_create_channel(uVar3,param_2,0x17,uVar2,0);
  return;
}
