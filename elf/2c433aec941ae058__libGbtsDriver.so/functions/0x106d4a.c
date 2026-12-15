// 功能：QCA6125 补丁 0x416ca，按全局数量遍历 0xe8 字节上下文，检查 +0x52 的位 5，为匹配项填写输出字段并增加项目总数。
// 名称：FUN_00106d4a
// 地址：0x106d4a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x416ca 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106d4a(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  uint uStack_20;
  undefined2 uStack_1c;
  int iStack_18;

  iVar1 = _DAT_00041ac4;
  uVar4 = 0;
  if (*(char *)(_DAT_00041ac4 + 8) != '\0') {
    iStack_18 = param_2 + 0x14;
    do {
      iVar2 = uVar4 * 0xe8 + *_DAT_00041ac8;
      if ((int)((uint)*(byte *)(iVar2 + 0x52) << 0x1a) < 0) {
        uStack_20 = *(uint *)(iVar2 + 0x74);
        uStack_1c = 0;
        (*(code *)*_DAT_00041ad0)(&uStack_20,*(int *)(_DAT_00041acc + 0x10) + 0x14);
        (*(code *)*_DAT_00041ad4)(&uStack_20,iStack_18);
        *(undefined2 *)(param_1 + (uint)*param_1 * 6 + 4) =
             *(undefined2 *)(uVar4 * 0x7c + *_DAT_00041ad8 + 0x58);
        uVar3 = uStack_20;
        if ((int)(uStack_20 << 4) < 0) {
          uVar3 = uStack_20 ^ 0x8000000;
        }
        func_0x00055404(uVar3,(uint)*(ushort *)(uVar4 * 0x7c + *_DAT_00041ad8 + 0x58) << 2);
        *(short *)(param_1 + (uint)*param_1 * 6 + 2) = (short)((extraout_r1 & 0x3ffff) >> 2);
        iVar2 = func_0x00055404((uint)*(byte *)(_DAT_00041adc +
                                               (uint)*(byte *)(uVar4 * 0xe8 + *_DAT_00041ac8 + 0xb8)
                                               ) * 0xff,_DAT_00041ae0);
        *(short *)(param_1 + (uint)*param_1 * 6 + 6) = (short)(iVar2 + 3U >> 1);
        *param_1 = *param_1 + 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < *(byte *)(iVar1 + 8));
  }
  return;
}
