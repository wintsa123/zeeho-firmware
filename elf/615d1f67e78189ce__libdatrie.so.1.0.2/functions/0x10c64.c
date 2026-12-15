// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010c64
// 地址：0x10c64
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00010c64(short *param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  sVar3 = *param_1;
  iVar4 = (int)sVar3;
  if (iVar4 < 1) {
    uVar9 = 0;
  }
  else {
    uVar6 = 0;
    iVar7 = iVar4;
    do {
      iVar5 = (int)(iVar7 + uVar6) >> 1;
      sVar2 = (short)iVar5;
      uVar1 = sVar2 + 1;
      uVar8 = (uint)*(byte *)((int)param_1 + iVar5 + 2);
      if (uVar8 < param_2) {
        uVar6 = (uint)(short)uVar1;
        uVar9 = (uint)uVar1;
      }
      else {
        iVar7 = (int)sVar2;
        uVar9 = uVar6;
        if (uVar8 == param_2) {
          return;
        }
      }
    } while ((int)uVar6 < iVar7);
    if ((int)uVar6 < iVar4) {
      memmove((void *)((int)param_1 + uVar6 + 3),(void *)((int)param_1 + uVar6 + 2),iVar4 - uVar9);
      sVar3 = *param_1;
    }
  }
  *(char *)((int)param_1 + uVar9 + 2) = (char)param_2;
  *param_1 = sVar3 + 1;
  return;
}
