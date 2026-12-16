// 功能：实现 ffsll：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：ffsll
// 地址：0x41dcb3d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint ffsll(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar6;
  uint uVar5;
  int iVar7;

  if (param_1 != 0) {
    iVar7 = 0;
    iVar6 = param_1;
  }
  else {
    iVar7 = 0x20;
    iVar6 = param_2;
  }
  bVar2 = (byte)iVar6;
  bVar3 = (byte)((uint)iVar6 >> 8);
  bVar4 = (byte)((uint)iVar6 >> 0x10);
  bVar1 = (byte)((uint)iVar6 >> 0x18);
  uVar5 = (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                          bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                          bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                          bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1 |
                          bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7);
  if (param_1 != 0 || param_2 != 0) {
    uVar5 = LZCOUNT(uVar5) + iVar7 + 1;
  }
  return uVar5;
}
