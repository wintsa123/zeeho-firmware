// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dc40、FUN_00032260，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003dc74
// 地址：0x3dc74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003dc74(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_34;
  int local_30;
  int aiStack_2c [2];

  uVar8 = *(uint *)(param_1 + 0x44);
  if ((uVar8 == 0) || (*(short *)(param_1 + 0x28) == 0)) {
    *param_3 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 100) + 0x21;
    uVar10 = uVar8 + 0x21 >> 0xc;
    if (uVar10 < uVar4 >> 0xc) {
      uVar11 = 0;
    }
    else {
      uVar5 = (uint)(param_2 * 0xbf80000) >> 0x13;
      iVar9 = uVar5 * 2;
      do {
        iVar2 = FUN_0003dc40(param_1,uVar10,&local_34,&local_30,aiStack_2c);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(short *)(local_34 + iVar9) == 0) {
          bVar1 = true;
          uVar11 = 0;
        }
        else {
          iVar7 = 0x2001;
          uVar11 = 0;
          uVar6 = uVar5;
          iVar2 = iVar9;
          do {
            uVar6 = uVar6 + 1 & 0x1fff;
            uVar3 = aiStack_2c[0] + (uint)*(ushort *)(local_34 + iVar2);
            if (((uVar3 <= uVar8) && (*(uint *)(param_1 + 100) <= uVar3)) &&
               (*(int *)(local_30 + (uint)*(ushort *)(local_34 + iVar2) * 4) == param_2)) {
              uVar11 = uVar3;
            }
            iVar7 = iVar7 + -1;
            iVar2 = uVar6 * 2;
            if (iVar7 == 0) {
              iVar9 = FUN_00032260(0xdc18);
              return iVar9;
            }
          } while (*(short *)(local_34 + uVar6 * 2) != 0);
          bVar1 = uVar11 == 0;
        }
        uVar10 = uVar10 - 1;
        if ((int)uVar10 < (int)(uVar4 >> 0xc)) {
          bVar1 = false;
        }
      } while (bVar1);
    }
    *param_3 = uVar11;
  }
  return 0;
}
