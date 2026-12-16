// 功能：QCA6125 补丁 0x55364，发往 0x19b20 且类型为 0x10 的消息改为 0x38，按编号转交关联对象 +0x234 队列，其余按原参数入队。
// 名称：FUN_0011a9e4
// 地址：0x11a9e4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x55364 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011a9e4(char *param_1,int param_2)

{
  if ((param_2 == _DAT_000553bc) && (*param_1 == '\x10')) {
    *param_1 = '8';
    func_0x000567a8(param_1,*(int *)(_DAT_000553c0 + (uint)(byte)param_1[1] * 8) + 0x234);
    return;
  }
  func_0x000567a8();
  return;
}
