// 功能：实现 CsrBtScSspNotificationResLocalAuthRecvS：查询、读取或获取所需数据；调用 block、CsrBtScSspNotificationResBondingS，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspNotificationResLocalAuthRecvS
// 地址：0x18476c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001847ac) */

void CsrBtScSspNotificationResLocalAuthRecvS(int param_1)

{
  if (*(char *)(param_1 + 0x141) == '\x02') {
    *(undefined1 *)(param_1 + 0x144) = 2;
    *(undefined1 *)(param_1 + 0x143) = 5;
    return;
  }
  CsrBtScSspNotificationResBondingS();
  return;
}
