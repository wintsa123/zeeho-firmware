// 功能：QCA6125 补丁 0x4bf6c，检查类型和缓存字段，按需比较六字节地址，匹配后查询 0x13984 槽并检查编号是否有效。
// 名称：FUN_001115ec
// 地址：0x1115ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4bf6c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001115ec(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;

  if (param_1 == 0) {
    if (((*(byte *)(_DAT_0004c108 + 0xd) == param_4) && (*(byte *)(_DAT_0004c108 + 0xc) == param_3))
       && (iVar1 = func_0x000555d8(_DAT_0004c108 + 6,param_2,6), iVar1 == 0)) {
      return 1;
    }
  }
  else {
    iVar1 = (*(code *)*_DAT_0004c104)(_DAT_0004c100);
    if (iVar1 != 0xff) {
      return 1;
    }
  }
  return 0;
}
