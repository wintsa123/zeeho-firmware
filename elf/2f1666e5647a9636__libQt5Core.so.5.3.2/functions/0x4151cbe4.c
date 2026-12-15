// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151c9a8、qBadAlloc、FUN_414d5546、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151cbe4
// 地址：0x4151cbe4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151cbe4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) != 0) {
      uVar5 = puVar3[2] & 0x7fffffff;
      uVar4 = puVar3[1];
      if (uVar5 == 0) {
        puVar8 = QArrayData::shared_null;
      }
      else {
        puVar8 = (undefined1 *)*param_1;
        uVar6 = *(uint *)((int)puVar8 + 8) & 0x7fffffff;
        if ((uVar6 == uVar5) && (uVar6 = *(uint *)puVar8, uVar6 < 2)) {
          if ((int)*(uint *)((int)puVar8 + 4) < (int)uVar4) {
            uVar5 = *(uint *)((int)puVar8 + 0xc);
            for (puVar9 = (undefined4 *)(uVar5 + *(uint *)((int)puVar8 + 4) * 4 + (int)puVar8);
                (undefined4 *)(uVar5 + uVar4 * 4 + (int)puVar8) != puVar9; puVar9 = puVar9 + 1) {
              *puVar9 = 0;
            }
          }
          *(uint *)((int)puVar8 + 4) = uVar4;
        }
        else {
          puVar8 = (undefined1 *)FUN_4151c9a8(uVar5,0,uVar5,uVar6,0);
          if ((uint *)puVar8 == (uint *)0x0) {
            qBadAlloc();
          }
          iVar2 = *param_1;
          *(uint *)((int)puVar8 + 4) = uVar4;
          uVar5 = *(uint *)(iVar2 + 4);
          puVar9 = (undefined4 *)(iVar2 + *(int *)(iVar2 + 0xc));
          if ((int)uVar4 <= (int)uVar5) {
            uVar5 = uVar4;
          }
          uVar6 = *(uint *)((int)puVar8 + 0xc);
          puVar7 = (undefined4 *)(*(int *)(iVar2 + 0xc) + uVar5 * 4 + iVar2);
          puVar10 = (undefined4 *)(uVar6 + (int)puVar8);
          for (puVar1 = puVar9; puVar7 != puVar1; puVar1 = puVar1 + 1) {
            *puVar10 = *puVar1;
            puVar10 = puVar10 + 1;
          }
          puVar9 = (undefined4 *)(((int)puVar7 - (int)puVar9) + (int)(uVar6 + (int)puVar8));
          if (*(int *)(iVar2 + 4) < (int)uVar4) {
            uVar4 = *(uint *)((int)puVar8 + 4);
            uVar5 = *(uint *)((int)puVar8 + 0xc);
            for (; puVar9 != (undefined4 *)(uVar5 + uVar4 * 4 + (int)puVar8); puVar9 = puVar9 + 1) {
              *puVar9 = 0;
            }
          }
          *(byte *)((int)puVar8 + 0xb) =
               *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
        }
      }
      if ((uint *)puVar8 != (uint *)*param_1) {
        iVar2 = FUN_414d5546();
        if (iVar2 == 0) {
          QArrayData::deallocate((QArrayData *)*param_1,4,4);
        }
        *param_1 = (int)puVar8;
      }
      return;
    }
    iVar2 = FUN_4151c9a8(0,2);
    *param_1 = iVar2;
  }
  return;
}
