// 功能：QCA6125 补丁 0x3447c，按对象 +0x2b5 编号查询状态，命中时清理相关记录，原处理完成后将 0xa5c 的 +0x44 置为全 1。
// 名称：FUN_000f9afc
// 地址：0xf9afc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3447c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9afc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_001181fe(*(undefined1 *)(param_1 + 0x2b5));
  if (iVar1 != 0) {
    FUN_00118030(param_1);
    FUN_00118000(*(undefined1 *)(param_1 + 0x2b5));
  }
  if ((*(char *)(_DAT_000345d8 + 0xe) == '\n') && (*_DAT_000345dc == '\x01')) {
    (*(code *)*_DAT_000345e0)(*(undefined1 *)(param_1 + 0x1f2),8);
  }
  func_0x00055b84(param_1,param_2,param_3,param_4);
  *(undefined4 *)(_DAT_000345e4 + 0x44) = 0xffffffff;
  return;
}
