// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00033476、FUN_0003345c，使用字符串 "PrintTypeBitmap: malformed nsec, bitmaplen %d…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0003402c
// 地址：0x3402c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003402c(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  while( true ) {
    if (param_2 < 1) {
      return;
    }
    if (param_2 < 3) break;
    uVar4 = (uint)param_1[1];
    param_2 = param_2 + -2;
    bVar1 = *param_1;
    if (((param_2 < (int)uVar4) || (uVar4 == 0)) || (0x20 < uVar4)) {
      if (DAT_0007ad18 == 0) {
        return;
      }
      FUN_0003cd9c(3,"PrintTypeBitmap: malformed nsec, bitmaplen %d wlen %d",param_2,uVar4);
      return;
    }
    uVar5 = 0;
    do {
      if (((uint)param_1[((int)uVar5 >> 3) + 2] & 0x80 >> (uVar5 & 7)) != 0) {
        uVar2 = FUN_00033476((uint)bVar1 * 0x100 + uVar5 & 0xffff);
        iVar3 = FUN_0003345c(param_3 + param_4,0x1ff - param_4,&DAT_0004d492,uVar2);
        param_4 = param_4 + iVar3;
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)(uVar4 << 3));
    param_1 = param_1 + uVar4 + 2;
    param_2 = param_2 - uVar4;
  }
  FUN_0003cd9c(0,"PrintTypeBitmap: malformed bitmap, bitmaplen %d short",param_2);
  return;
}
