// 功能：QCA6125 补丁 0x259e0，检查使能及缓存状态，按第二参数变化通过 0x13d20 槽通知开关，再将三个输入转交原处理。
// 名称：FUN_000eb060
// 地址：0xeb060
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x259e0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb060(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (*(code *)*_DAT_00025b34)();
  if ((iVar1 != 0) && (*_DAT_00025b38 != '\0')) {
    if (*(char *)(_DAT_00025b00 + 3) == '\0') {
      if ((param_2 == 1) && (*_DAT_00025b5c == '\x01')) {
        (*(code *)*_DAT_00025b04)(0);
      }
      else if (*_DAT_00025b5c == '\0' && param_2 == 0) {
        (*(code *)*_DAT_00025b04)(1);
      }
    }
    func_0x000554f4(param_1,param_2,param_3);
  }
  return;
}
