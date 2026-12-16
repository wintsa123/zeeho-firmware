// 功能：QCA6125 补丁 0x32316，读取当前时间并比较统计窗口，以 0x218 提交长度 0x16 的记录并发出 0x20000 事件。
// 名称：FUN_000f7996
// 地址：0xf7996
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x32316 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f7996(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = (*(code *)*_DAT_0003270c)();
  puVar1 = _DAT_00032718;
  iVar3 = *_DAT_00032710;
  uVar4 = iVar2 - iVar3 & 0xfffffff;
  if (((uint)(*(ushort *)(_DAT_00032714 + 0x10) >> 5) <
       (uint)*(ushort *)(_DAT_00032714 + 4) + (uint)*(ushort *)(_DAT_00032714 + 0x12)) ||
     (0xfeff < *(ushort *)(_DAT_00032714 + 0x10))) {
    (*(code *)*_DAT_00032718)(0x218,1,0,_DAT_00032714,0x16,0xb2,0);
    func_0x000554e8(_DAT_00032714,0x16);
  }
  else if (((uint)*(ushort *)(_DAT_0003271c + 8) * 6 < uVar4) && (iVar3 != *_DAT_00032720)) {
    *_DAT_00032720 = iVar3;
    *_DAT_00032724 = uVar4;
    (*(code *)*puVar1)(_DAT_00032728,1,0,_DAT_00032724,4,0xb9,0);
    (*(code *)*puVar1)(0x218,1,0,_DAT_00032714,0x16,0xba,0);
    (*(code *)*_DAT_00032730)(*_DAT_0003272c,0x20000);
    return;
  }
  return;
}
