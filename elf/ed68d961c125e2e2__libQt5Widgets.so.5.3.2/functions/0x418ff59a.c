// 功能：实现 historyUrl：处理相关业务逻辑；调用 QTextBrowser::historyUrl、FUN_418ffe0e、FUN_418ffdfa，读写参数对象字段，返回处理结果。
// 名称：historyUrl
// 地址：0x418ff59a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::historyUrl(int) const */

QTextBrowser * __thiscall QTextBrowser::historyUrl(QTextBrowser *this,int param_1)

{
  undefined4 local_28 [7];

  FUN_418ffe0e(local_28,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)this = local_28[0];
  local_28[0] = 0;
  FUN_418ffdfa(local_28);
  return this;
}
