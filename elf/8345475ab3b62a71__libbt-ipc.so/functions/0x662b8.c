// 功能：构造并发送 AVDTP/A2DP 命令或响应包：分配事务标签、写信令头与可选参数，经 l2cap_send 发送并请求发送机会。
// 名称：FUN_000662b8
// 地址：0x662b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000662b8(undefined1 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;

  bVar4 = DAT_00162cd0 + 1;
  DAT_00162cd0 = bVar4 & 0xf;
  if (DAT_00162cd0 == 0) {
    DAT_00162cd0 = 1;
    cVar7 = '\x10';
  }
  else {
    cVar7 = bVar4 * '\x10';
  }
  uVar3 = (uint)DAT_00162e12;
  DAT_00162cd1 = DAT_00162cd0;
  if (uVar3 < 0x100) {
    uVar5 = uVar3 + 1 & 0xffff;
    (&DAT_00162d12)[uVar3] = cVar7;
    DAT_00162e12 = (ushort)(uVar3 + 1);
    if (uVar5 != 0x100) {
      uVar6 = uVar3 + 2;
      (&DAT_00162d12)[uVar5] = param_1;
      sVar1 = DAT_00162cba;
      DAT_00162e12 = (ushort)uVar6;
      if ((param_2 == 0xffff) || ((uVar6 & 0xffff) == 0x100)) {
        if (DAT_00162cba == 0) {
          return;
        }
        uVar5 = uVar6 & 0xffff;
      }
      else {
        uVar5 = uVar3 + 3 & 0xffff;
        DAT_00162e12 = (ushort)(uVar3 + 3);
        (&DAT_00162d12)[uVar6 & 0xffff] = (char)(param_2 << 2);
        if (sVar1 == 0) {
          return;
        }
      }
      goto LAB_00066332;
    }
  }
  if (DAT_00162cba == 0) {
    return;
  }
  uVar5 = (uint)DAT_00162e12;
  sVar1 = DAT_00162cba;
  if (uVar5 == 0) {
    return;
  }
LAB_00066332:
  iVar2 = l2cap_send(sVar1,&DAT_00162d12,uVar5);
  if (iVar2 == 0) {
    DAT_00162e12 = 0;
    return;
  }
  l2cap_request_can_send_now_event(DAT_00162cba);
  return;
}
