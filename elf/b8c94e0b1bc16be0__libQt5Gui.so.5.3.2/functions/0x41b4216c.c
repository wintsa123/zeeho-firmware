// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextListFormat::QTextListFormat、FUN_41b4211a、QArrayData::allocate、FUN_41b4208e、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4216c
// 地址：0x41b4216c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4216c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  QTextListFormat *pQVar6;
  uint uVar7;
  QTextListFormat *pQVar8;
  int iVar9;
  int iVar10;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      pQVar6 = (QTextListFormat *)(puVar4[1] * 0x14 + puVar4[3] + (int)puVar4);
      pQVar8 = (QTextListFormat *)(param_2 * 0x14 + puVar4[3] + (int)puVar4);
      if ((int)puVar4[1] < (int)param_2) {
        for (; pQVar6 != pQVar8; pQVar6 = pQVar6 + 0x14) {
          QTextListFormat::QTextListFormat(pQVar6);
          *(undefined4 *)(pQVar6 + 8) = 0;
          *(undefined4 *)(pQVar6 + 0xc) = 0;
          *(undefined4 *)(pQVar6 + 0x10) = 0;
        }
      }
      else {
        for (; pQVar6 != pQVar8; pQVar8 = pQVar8 + 0x14) {
          FUN_41b4211a(pQVar8);
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)QArrayData::allocate(0x14,4,param_3,param_4,param_4);
      iVar1 = *param_1;
      iVar5 = *(int *)(iVar1 + 0xc);
      iVar9 = iVar1 + iVar5;
      puVar4[1] = param_2;
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 < (int)param_2) {
        iVar5 = iVar2 * 0x14 + iVar5;
      }
      uVar3 = puVar4[3];
      if ((int)param_2 <= iVar2) {
        iVar5 = param_2 * 0x14 + iVar5;
      }
      iVar2 = (int)puVar4 + uVar3;
      for (iVar10 = iVar9; iVar5 + iVar1 != iVar10; iVar10 = iVar10 + 0x14) {
        FUN_41b4208e(iVar2);
        iVar2 = iVar2 + 0x14;
      }
      pQVar6 = (QTextListFormat *)
               ((int)puVar4 + uVar3 +
               (((uint)((iVar5 + iVar1) - iVar9) >> 2) * 0xccccccd & 0x3fffffff) * 0x14);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar7 = puVar4[3];
        uVar3 = puVar4[1];
        for (; pQVar6 != (QTextListFormat *)((int)puVar4 + uVar3 * 0x14 + uVar7);
            pQVar6 = pQVar6 + 0x14) {
          QTextListFormat::QTextListFormat(pQVar6);
          *(undefined4 *)(pQVar6 + 8) = 0;
          *(undefined4 *)(pQVar6 + 0xc) = 0;
          *(undefined4 *)(pQVar6 + 0x10) = 0;
        }
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b400de(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
