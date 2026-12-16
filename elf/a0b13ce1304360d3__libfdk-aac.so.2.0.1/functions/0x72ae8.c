// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff、0x7fff。
// 名称：FUN_00072ae8
// 地址：0x72ae8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072ae8(int param_1,ushort *param_2,int param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == 0) {
    return 0x80;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((int)param_4 < 0) {
    if (iVar1 == 0x7fffffff) {
      if (0 < param_3) {
        puVar3 = param_2;
        do {
          puVar2 = puVar3 + 1;
          *puVar3 = (ushort)((int)(short)*puVar3 >> (-param_4 & 0xff));
          puVar3 = puVar2;
        } while (param_2 + param_3 != puVar2);
        return 0;
      }
    }
    else if (0 < param_3) {
      puVar3 = param_2;
      do {
        puVar2 = puVar3 + 1;
        *puVar3 = (ushort)((uint)(((int)((ulonglong)
                                         ((longlong)iVar1 * (longlong)((int)(short)*puVar3 << 0x10))
                                        >> 0x20) << 1) >> (-param_4 & 0xff)) >> 0x10);
        puVar3 = puVar2;
      } while (param_2 + param_3 != puVar2);
      return 0;
    }
  }
  else if (iVar1 == 0x7fffffff) {
    if (0 < param_3) {
      puVar3 = param_2;
      do {
        puVar2 = puVar3 + 1;
        uVar4 = *puVar3;
        uVar7 = (int)(short)uVar4 << 0x10;
        uVar5 = (short)uVar4 >> 0xf ^ 0x7fff;
        if ((int)(uVar7 ^ (int)(short)uVar4 >> 0x1f) <= 0x7fffffff >> (param_4 & 0xff)) {
          uVar5 = (ushort)((uVar7 << (param_4 & 0xff)) >> 0x10);
        }
        *puVar3 = uVar5;
        puVar3 = puVar2;
      } while (param_2 + param_3 != puVar2);
      return 0;
    }
  }
  else if (0 < param_3) {
    puVar3 = param_2;
    do {
      puVar2 = puVar3 + 1;
      iVar6 = (int)((ulonglong)((longlong)iVar1 * (longlong)((int)(short)*puVar3 << 0x10)) >> 0x20);
      uVar7 = iVar6 << 1;
      iVar6 = iVar6 << 1;
      uVar4 = (ushort)(iVar6 >> 0x1f) ^ 0x7fff;
      if ((int)(iVar6 >> 0x1f ^ uVar7) <= 0x7fffffff >> (param_4 & 0xff)) {
        uVar4 = (ushort)((uVar7 << (param_4 & 0xff)) >> 0x10);
      }
      *puVar3 = uVar4;
      puVar3 = puVar2;
    } while (param_2 + param_3 != puVar2);
  }
  return 0;
}
