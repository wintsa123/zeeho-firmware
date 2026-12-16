// 功能：QCA6125 补丁 0x27710，先保存 0x57b04 的四字副本，处理后比较 16 字节，变化时以编号 0x4f8 提交新内容。
// 名称：FUN_000ecd90
// 地址：0xecd90
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x27710 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ecd90(undefined4 param_1)

{
  int iVar1;
  short asStack_2c [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];

  uStack_28 = *_DAT_00027980;
  uStack_24 = _DAT_00027980[1];
  uStack_20 = _DAT_00027980[2];
  uStack_1c = _DAT_00027980[3];
  func_0x000555cc(param_1);
  (*(code *)*_DAT_00027988)(param_1,auStack_18,auStack_14,asStack_2c,auStack_10);
  if ((asStack_2c[0] == 0x24) &&
     (iVar1 = func_0x000555d8(_DAT_00027980,&uStack_28,0x10), iVar1 != 0)) {
    (*(code *)*_DAT_0002798c)(0x4f8,1,0,_DAT_00027980,0x10,0x11f,0);
  }
  return;
}
