// 功能：QCA6125 补丁 0x3df46，在事件位允许时申请类型 0x0e、长度 16 的消息，按对象编号从 0x50 字节统计项取字段组成响应。
// 名称：FUN_001035c6
// 地址：0x1035c6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3df46 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001035c6(int param_1,undefined1 param_2)

{
  byte bVar1;
  int iVar2;
  int iStack_18;
  undefined2 uStack_14;

  uStack_14 = (ushort)*(byte *)(param_1 + 0x1f2);
  if ((int)((uint)*(byte *)(_DAT_0003e0f0 + 1) << 0x1a) < 0) {
    (*(code *)*_DAT_0003e0f4)(0xe,0x10,&iStack_18);
    iVar2 = _DAT_0003e0fc;
    if (iStack_18 != 0) {
      bVar1 = *(byte *)(param_1 + 0x1f2);
      *(undefined1 *)(iStack_18 + 3) = param_2;
      *(undefined1 *)(iStack_18 + 4) = (undefined1)uStack_14;
      *(undefined1 *)(iStack_18 + 5) = uStack_14._1_1_;
      *(undefined1 *)(iStack_18 + 6) = *(undefined1 *)(_DAT_0003e100 + 0xd);
      *(undefined1 *)(iStack_18 + 7) = *(undefined1 *)(param_1 + 0x28c);
      func_0x000556ec(iStack_18 + 8,param_1 + 0x180);
      *(char *)(iStack_18 + 0xe) = *(char *)(param_1 + 0x27e) + '\x01';
      *(undefined1 *)(iStack_18 + 0xf) = *(undefined1 *)(param_1 + 0x26c);
      *(undefined1 *)(iStack_18 + 0x10) = *(undefined1 *)(param_1 + 0x26d);
      *(undefined1 *)(iStack_18 + 0x11) = *(undefined1 *)((uint)bVar1 * 0x50 + iVar2 + 0x3f);
      if (iStack_18 != 0) {
        (*(code *)*_DAT_0003e0f8)();
        return 1;
      }
    }
  }
  return 0;
}
