// 功能：将调用转交给 EXhalbtcoutsrc_media_status_notify。
// 名称：hal_btcoex_MediaStatusNotify
// 地址：0xabd0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_MediaStatusNotify(void)

{
  EXhalbtcoutsrc_media_status_notify(GLBtCoexist);
  return;
}
