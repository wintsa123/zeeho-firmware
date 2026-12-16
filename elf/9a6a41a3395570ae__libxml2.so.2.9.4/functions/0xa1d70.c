// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000a1da4、LAB_000a1de8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a1d70
// 地址：0xa1d70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000a1d70(byte *param_1)

{
  int iVar1;
  byte bVar2;

  bVar2 = *param_1;
  while ((byte)(bVar2 - 9) < 0x18) {
    if (-1 < (int)((0x800013U >> (uint)(byte)(bVar2 - 9)) << 0x1f)) goto LAB_000a1da4;
    param_1 = param_1 + 1;
    bVar2 = *param_1;
  }
  if (bVar2 == 0) {
    iVar1 = 0;
  }
  else {
LAB_000a1da4:
    iVar1 = 0;
    do {
      if ((int)((uint)bVar2 << 0x18) < 0) {
        if ((param_1[1] & 0xc0) != 0x80) {
          return -1;
        }
        if ((bVar2 & 0xe0) == 0xe0) {
          if ((param_1[2] & 0xc0) != 0x80) {
            return -1;
          }
          if ((bVar2 & 0xf0) == 0xf0) {
            if ((bVar2 & 0xf8) != 0xf0) {
              return -1;
            }
            if ((param_1[3] & 0xc0) != 0x80) {
              return -1;
            }
            param_1 = param_1 + 4;
          }
          else {
            param_1 = param_1 + 3;
          }
        }
        else {
          param_1 = param_1 + 2;
        }
      }
      else if (((byte)(bVar2 - 9) < 0x18) &&
              ((int)((0x800013U >> (uint)(byte)(bVar2 - 9)) << 0x1f) < 0)) {
        bVar2 = *param_1;
        while ((byte)(bVar2 - 9) < 0x18) {
          if (-1 < (int)((0x800013U >> (uint)(byte)(bVar2 - 9)) << 0x1f)) goto LAB_000a1de8;
          param_1 = param_1 + 1;
          bVar2 = *param_1;
        }
        if (bVar2 == 0) {
          return iVar1;
        }
      }
      else {
        param_1 = param_1 + 1;
      }
LAB_000a1de8:
      bVar2 = *param_1;
      iVar1 = iVar1 + 1;
    } while (bVar2 != 0);
  }
  return iVar1;
}
