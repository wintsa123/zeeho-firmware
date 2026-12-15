// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e524，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e9c4
// 地址：0x3e9c4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003e9c4(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  char local_34;
  char local_30;

  if ((param_3 < param_2 + 2) ||
     (uVar13 = (uint)CONCAT11(*param_2,param_2[1]), param_3 < param_2 + 2 + uVar13 * 4)) {
    return 3;
  }
  puVar10 = *(ushort **)(param_1 + 0xc);
  uVar3 = puVar10[4];
  uVar5 = puVar10[2];
  uVar6 = puVar10[3];
  uVar7 = puVar10[5];
  uVar8 = puVar10[6];
  uVar4 = puVar10[7];
  if (uVar13 == 0) {
    iVar9 = 0;
  }
  else {
    uVar12 = 0;
    puVar11 = param_2 + 6;
    do {
      uVar12 = uVar12 + 1;
      iVar9 = FUN_0003e524(param_1,CONCAT11(puVar11[-4],puVar11[-3]),
                           (uint)(byte)puVar11[-2] + param_4,(uint)(byte)puVar11[-1] + param_5);
      if (iVar9 != 0) break;
      puVar11 = puVar11 + 4;
    } while (uVar13 != uVar12);
    puVar10 = *(ushort **)(param_1 + 0xc);
  }
  local_34 = (char)uVar7;
  bVar1 = (*(byte **)(param_1 + 8))[4];
  bVar2 = **(byte **)(param_1 + 8);
  local_30 = (char)uVar8;
  puVar10[4] = uVar3 & 0xff;
  puVar10[2] = (short)(char)uVar5;
  puVar10[3] = (short)(char)uVar6;
  puVar10[5] = (short)local_34;
  puVar10[6] = (short)local_30;
  puVar10[7] = uVar4 & 0xff;
  puVar10[1] = (ushort)bVar1;
  *puVar10 = (ushort)bVar2;
  return iVar9;
}
