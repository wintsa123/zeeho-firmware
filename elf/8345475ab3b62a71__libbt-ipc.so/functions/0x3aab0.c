// 功能：查询或设置本地 PIN 码：读取时输出 database+0x62 的字符串，设置时校验可打印字符串、清空后最多复制 4 字节并发送延迟通知。
// 名称：cmdLocalPinSetting
// 地址：0x3aab0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdLocalPinSetting(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = *(undefined4 *)
             ((param_3 & 0xffff7fff) * 0xc + *(int *)(_FUN_0003ab1c + 0x3aab8 + FUN_0003ab1c) + 4);
    iVar1 = app_get_database();
    UPRINT("\r\n%s=%s\r\n",uVar2,iVar1 + 0x62);
    return 0x50;
  }
  iVar1 = is_printable_string();
  if (iVar1 == 0) {
    return 0x52;
  }
  iVar1 = app_get_database();
  *(undefined4 *)(iVar1 + 0x62) = 0;
  *(undefined1 *)(iVar1 + 0x66) = 0;
  iVar1 = app_get_database();
  if (3 < param_2) {
    param_2 = 4;
  }
  memcpy((void *)(iVar1 + 0x62),param_1,param_2);
  MessageSendLater(0xd,0,200);
  return 0x50;
}
