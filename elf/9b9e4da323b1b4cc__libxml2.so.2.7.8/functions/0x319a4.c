// 功能：实现 xmlCopyCharMultiByte：复制、移动或整理数据；调用 FUN_00031060，使用字符串 "Internal error, xmlCopyCharMultiByte 0x%X out…"，根据条件分支处理，包含循环遍历。
// 名称：xmlCopyCharMultiByte
// 地址：0x319a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCopyCharMultiByte(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  iVar2 = 0;
  if (param_1 != (byte *)0x0) {
    if (param_2 < 0x80) {
      *param_1 = (byte)param_2;
      iVar2 = 1;
    }
    else {
      if (param_2 < 0x800) {
        *param_1 = (byte)(param_2 >> 6) | 0xc0;
        uVar3 = 0;
        pbVar5 = param_1 + 1;
      }
      else if (param_2 < 0x10000) {
        pbVar5 = param_1 + 1;
        *param_1 = (byte)(param_2 >> 0xc) | 0xe0;
        uVar3 = 6;
      }
      else {
        if (0x10ffff < param_2) {
          FUN_00031060(0,"Internal error, xmlCopyCharMultiByte 0x%X out of bound\n");
          return 0;
        }
        pbVar5 = param_1 + 1;
        *param_1 = (byte)(param_2 >> 0x12) | 0xf0;
        uVar3 = 0xc;
      }
      do {
        uVar1 = uVar3 & 0xff;
        uVar3 = uVar3 - 6;
        pbVar4 = pbVar5 + 1;
        *pbVar5 = (byte)(param_2 >> uVar1) & 0x3f | 0x80;
        pbVar5 = pbVar4;
      } while (-1 < (int)uVar3);
      iVar2 = (int)pbVar4 - (int)param_1;
    }
  }
  return iVar2;
}
