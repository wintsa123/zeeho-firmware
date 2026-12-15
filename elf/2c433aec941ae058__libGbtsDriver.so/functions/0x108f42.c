// 功能：QCA6125 补丁 0x438c2，保存对象 +0x2ae 字段，原处理返回后若消息为 0x61 且字段改变，就把对象编号和零交给通知槽。
// 名称：FUN_00108f42
// 地址：0x108f42
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x438c2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00108f42(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;

  sVar1 = *(short *)(param_1 + 0x2ae);
  uVar2 = func_0x000560c4(param_1);
  if ((param_2 == 0x61) && (*(short *)(param_1 + 0x2ae) != sVar1)) {
    (*(code *)*_DAT_00043b40)(*(undefined1 *)(param_1 + 0x1f2),0);
  }
  return uVar2;
}
