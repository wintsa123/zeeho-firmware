// 功能：实现 default_setting_set_pagescanInterval：设置、写入或发送数据；调用 block，操作全局量 DAT_0047850c，根据条件分支处理。
// 名称：default_setting_set_pagescanInterval
// 地址：0x2c0dcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c0df4) */

void default_setting_set_pagescanInterval(int param_1)

{
  if (param_1 != -1) {
    DAT_0047850c = (undefined2)param_1;
  }
  return;
}
