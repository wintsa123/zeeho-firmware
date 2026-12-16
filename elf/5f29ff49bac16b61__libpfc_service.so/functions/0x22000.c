// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：get_bg_info
// 地址：0x22000
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::get_bg_info() */

void __thiscall spplfctrl::PlatformControl::get_bg_info(PlatformControl *this)

{
  int aiStack_50 [17];

  snprintf((char *)aiStack_50,0x40,"sed -n \'s/^%d FB-.*-\\(.*\\)x\\(.*\\)/\\1/p\' /proc/fb",1);
  bg_parsing_cmd((char *)this,aiStack_50);
  snprintf((char *)aiStack_50,0x40,"sed -n \'s/^%d FB-.*-\\(.*\\)x\\(.*\\)/\\2/p\' /proc/fb",1);
  bg_parsing_cmd((char *)this,aiStack_50);
  __android_log_print(4,"PlatformControlImpl","[%s %d] Background W/H: %d/%d\n","get_bg_info",0x5ef,
                      *(undefined4 *)(this + 0x38),*(undefined4 *)(this + 0x3c));
  return;
}
