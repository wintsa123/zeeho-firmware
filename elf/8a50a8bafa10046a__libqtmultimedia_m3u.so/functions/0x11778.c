// 功能：通过过程链接表转发对 QUrl::fromUserInput 的调用。
// 名称：fromUserInput
// 地址：0x11778
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QUrl::fromUserInput(QString *param_1)

{
  fromUserInput(param_1);
  return;
}
