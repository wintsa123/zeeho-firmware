// 功能：QCA6125 补丁 0x32aea，仅在 0x57f30 的 +0x18 状态为零时分配类型 3 消息，放入 0x57fbc 队列并通知。
// 名称：FUN_000f816a
// 地址：0xf816a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x32aea 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f816a(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;

  if (*(char *)(_DAT_00032bf8 + 0x18) == '\0') {
    return;
  }
  puVar2 = (undefined2 *)(*(code *)*_DAT_00032b94)(2);
  puVar1 = _DAT_00032b9c;
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 3;
    (*(code *)*puVar1)(puVar2,_DAT_00032b98);
    (*(code *)*_DAT_00032c14)(*_DAT_00032c10,0x2000000);
  }
  return;
}
