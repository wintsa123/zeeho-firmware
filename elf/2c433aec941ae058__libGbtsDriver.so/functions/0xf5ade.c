// 功能：QCA6125 补丁 0x3045e，在使能位有效时更新 0x574e0 的累计值，依据第二参数和阈值 6 决定是否重置 0xf0 字节缓冲。
// 名称：FUN_000f5ade
// 地址：0xf5ade
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3045e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f5ade(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  byte bVar3;

  if ((int)((uint)*_DAT_00030518 << 0x1c) < 0) {
    func_0x00055a7c(param_1);
    puVar1 = _DAT_00030514;
    uVar2 = *_DAT_00030514 * 2;
    *_DAT_00030514 = uVar2;
    if (param_2 == 0) {
      *(int *)(puVar1 + 4) = *(int *)(puVar1 + 4) + 1;
      bVar3 = 0;
      if (uVar2 != 0) {
        do {
          bVar3 = bVar3 + 1;
          uVar2 = uVar2 & uVar2 - 1;
        } while (uVar2 != 0);
        if (3 < bVar3) {
          func_0x000554e8(param_1,0xf0);
        }
      }
      puVar1[2] = 0;
      puVar1[3] = 0;
      return;
    }
    *puVar1 = uVar2 | 1;
    if (*(int *)(puVar1 + 4) < 6) {
      func_0x000554e8(param_1,0xf0);
    }
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  return;
}
