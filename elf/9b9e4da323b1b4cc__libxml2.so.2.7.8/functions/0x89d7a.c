// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00089e20，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00089d7a
// 地址：0x89d7a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00089d7a(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;

  if (param_1 == (byte *)0x0) {
LAB_00089e20:
    iVar3 = -1;
  }
  else {
    do {
      pbVar5 = param_1;
      if (0x17 < (byte)(*pbVar5 - 9)) break;
      param_1 = pbVar5 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar5 - 9)) << 0x1f) < 0);
    iVar3 = 0;
    while (bVar1 = *pbVar5, bVar1 != 0) {
      if ((int)((uint)bVar1 << 0x18) < 0) {
        if ((pbVar5[1] & 0xc0) != 0x80) goto LAB_00089e20;
        if ((bVar1 & 0xe0) == 0xe0) {
          if ((pbVar5[2] & 0xc0) != 0x80) goto LAB_00089e20;
          if ((bVar1 & 0xf0) == 0xf0) {
            if (((bVar1 & 0xf8) != 0xf0) || ((pbVar5[3] & 0xc0) != 0x80)) goto LAB_00089e20;
            pbVar5 = pbVar5 + 4;
          }
          else {
            pbVar5 = pbVar5 + 3;
          }
        }
        else {
          pbVar5 = pbVar5 + 2;
        }
      }
      else if (((byte)(bVar1 - 9) < 0x18) &&
              ((int)((0x800013U >> (uint)(byte)(bVar1 - 9)) << 0x1f) < 0)) {
        pbVar2 = pbVar5;
        do {
          pbVar5 = pbVar2;
          uVar4 = (uint)(byte)(*pbVar5 - 9);
          if (0x17 < uVar4) {
            if (*pbVar5 == 0) {
              return iVar3;
            }
            break;
          }
          pbVar2 = pbVar5 + 1;
        } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
      }
      else {
        pbVar5 = pbVar5 + 1;
      }
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}
