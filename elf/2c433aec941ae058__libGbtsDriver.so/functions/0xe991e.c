// 功能：QCA6125 补丁 0x2429e，调用原初始化后按模式填充 0x1e1f0 的八个函数指针，模式 4 使用补丁内分派入口。
// 名称：FUN_000e991e
// 地址：0xe991e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2429e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e991e(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  func_0x000554a0();
  puVar2 = _DAT_0002434c;
  if (param_1 == 4) {
    *_DAT_0002434c = _DAT_00024370;
    puVar2[1] = _DAT_00024374;
    puVar2[2] = _DAT_00024378;
    puVar2[3] = _DAT_0002437c;
    puVar2[4] = _DAT_00024380;
    puVar2[5] = _DAT_00024384;
    puVar2[6] = _DAT_00024388;
    uVar3 = _DAT_0002438c;
  }
  else {
    if (param_1 == 10) {
      *_DAT_0002434c = _DAT_00024390;
      puVar2[1] = _DAT_00024394;
      puVar2[2] = _DAT_00024398;
      puVar2[3] = _DAT_0002439c;
      puVar2[4] = _DAT_000243a0;
      puVar2[5] = _DAT_000243a4;
      puVar2[6] = _DAT_000243a8;
      puVar2[7] = _DAT_000243ac;
      puVar1 = _DAT_00024344;
      *(byte *)(_DAT_00024344 + 3) = *(byte *)(_DAT_00024344 + 3) | 2;
      *(undefined1 *)(puVar1 + 2) = 1;
      *(undefined1 *)((int)puVar1 + 5) = 5;
      *puVar1 = *(undefined2 *)(_DAT_00024348 + 0x3c);
      return;
    }
    if (param_1 != 0xb) {
      return;
    }
    *_DAT_0002434c = _DAT_00024350;
    puVar2[1] = _DAT_00024354;
    puVar2[2] = _DAT_00024358;
    puVar2[3] = _DAT_0002435c;
    puVar2[4] = _DAT_00024360;
    puVar2[5] = _DAT_00024364;
    puVar2[6] = _DAT_00024368;
    uVar3 = _DAT_0002436c;
  }
  puVar2[7] = uVar3;
  return;
}
