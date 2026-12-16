// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027150、memset、FUN_00025ac4，操作全局量 DAT_0002b1cc、DAT_0002b1d3，根据条件分支处理，包含循环遍历。
// 名称：FUN_000266ba
// 地址：0x266ba
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000266ba(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar2;
  if (uVar2 < *(uint *)(param_1 + 0x250)) {
    return;
  }
  if (*(char *)(param_1 + 0x29c) != '\0') {
    *(undefined4 *)(param_1 + 0x260) = 0;
    bVar3 = *(char *)(param_1 + 0x29d) + 1;
    uVar2 = (uint)bVar3;
    if ((*(uint *)(param_1 + 0x1c4) & 2) == 0) {
      for (; (uVar2 & 0xff) < 7; uVar2 = uVar2 + 1) {
        uVar6 = (uint)(byte)(&DAT_0002b1cc)[uVar2];
        uVar5 = (*(int *)(param_1 + 0x248) + -1 + uVar6) - (uint)(byte)(&DAT_0002b1d3)[uVar2];
        uVar1 = FUN_00027150(uVar5,uVar6);
        bVar3 = (&DAT_0002b1da)[uVar2];
        *(undefined4 *)(param_1 + 0x254) = uVar1;
        uVar4 = (*(int *)(param_1 + 0x24c) + -1 + (uint)bVar3) - (uint)(byte)(&DAT_0002b1e1)[uVar2];
        uVar1 = FUN_00027150(uVar4);
        *(undefined4 *)(param_1 + 0x250) = uVar1;
        if ((uVar6 <= uVar5) && (bVar3 <= uVar4)) {
          *(char *)(param_1 + 0x29d) = (char)uVar2;
          goto LAB_00026766;
        }
      }
      *(char *)(param_1 + 0x29d) = (char)uVar2;
    }
    else {
      *(byte *)(param_1 + 0x29d) = bVar3;
      if (uVar2 < 7) {
LAB_00026766:
        if (*(void **)(param_1 + 0x268) == (void *)0x0) {
          return;
        }
        uVar2 = (int)(short)(ushort)*(byte *)(param_1 + 0x2a4) *
                (int)(short)(ushort)*(byte *)(param_1 + 0x2a1);
        if (uVar2 < 8) {
          uVar2 = uVar2 * *(int *)(param_1 + 0x248) + 7 >> 3;
        }
        else {
          uVar2 = (uVar2 >> 3) * *(int *)(param_1 + 0x248);
        }
        memset(*(void **)(param_1 + 0x268),0,uVar2 + 1);
        return;
      }
    }
  }
  FUN_00025ac4(param_1,0,0,4);
  return;
}
