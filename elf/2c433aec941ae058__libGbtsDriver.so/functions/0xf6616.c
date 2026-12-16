// 功能：QCA6125 补丁 0x30f96，检查 0x102a5 状态，重设 0x1c384 的对象引用，收尾时清空标志和 0x57504 的首项。
// 名称：FUN_000f6616
// 地址：0xf6616
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x30f96 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f6616(void)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = _DAT_00031164;
  if (*_DAT_00031164 != '\0') {
    (*(code *)*_DAT_00031168)(0,0x126,1,0x85);
    func_0x000553f8();
  }
  iVar2 = _DAT_00031170;
  *(undefined4 *)(_DAT_00031170 + 0x10) = _DAT_0003116c;
  if ((int)((uint)*_DAT_00031174 << 0x19) < 0) {
    (*(code *)*_DAT_00031178)();
    *(undefined4 *)(iVar2 + 0xc) = _DAT_0003117c;
  }
  *pcVar1 = '\0';
  *_DAT_0003113c = 0;
  return;
}
