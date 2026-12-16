// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573550、FUN_415545fc、FUN_4157aa12、operator_new、FUN_41553f98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41553a14
// 地址：0x41553a14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553a14(int *param_1)

{
  QFileInfoPrivate *pQVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  QFileInfo aQStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [16];
  int local_50;
  undefined4 uStack_4c;

  if (*param_1 == 0) {
    piVar8 = param_1 + 10;
    FUN_41573550(auStack_60);
    local_50 = 0;
    uStack_4c = 0;
    while (*(int *)(param_1[10] + 4) != 0) {
      while( true ) {
        FUN_415545fc(piVar8);
        FUN_415545fc(piVar8);
        iVar4 = param_1[10];
        pvVar7 = *(void **)(iVar4 + (*(int *)(iVar4 + 4) + 0x3fffffff) * 4 + *(int *)(iVar4 + 0xc));
        iVar4 = FUN_4157aa12(pvVar7,auStack_60,&local_50);
        if (iVar4 == 0) break;
        pQVar1 = operator_new(0x88);
        FUN_41553f98(pQVar1,auStack_60,&local_50);
        QFileInfo::QFileInfo(aQStack_68,pQVar1);
        FUN_415737a6(auStack_64,auStack_60);
        iVar4 = FUN_41554678(param_1,auStack_64,aQStack_68);
        FUN_414d7bdc(auStack_64);
        if (iVar4 != 0) {
          QFileInfo::~QFileInfo(aQStack_68);
          FUN_4154ead6(auStack_60);
          return;
        }
        QFileInfo::~QFileInfo(aQStack_68);
      }
      FUN_4155462e(piVar8);
      if (pvVar7 != (void *)0x0) {
        FUN_4157a9f4(pvVar7);
        operator_delete(pvVar7);
      }
    }
    FUN_4154ead6(auStack_60);
  }
  else {
    piVar8 = param_1 + 9;
    while (*(int *)(param_1[9] + 4) != 0) {
      while( true ) {
        FUN_41554468(piVar8);
        FUN_41554468(piVar8);
        iVar4 = param_1[9];
        piVar6 = *(int **)(iVar4 + (*(int *)(iVar4 + 4) + 0x3fffffff) * 4 + *(int *)(iVar4 + 0xc));
        iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6);
        if (iVar4 == 0) break;
        (**(code **)(*piVar6 + 8))((QFileInfo *)&local_50,piVar6);
        FUN_414d7bdc((QFileInfo *)&local_50);
        (**(code **)(*piVar6 + 0x10))(auStack_60,piVar6);
        (**(code **)(*piVar6 + 0x14))((QFileInfo *)&local_50,piVar6);
        iVar4 = FUN_41554678(param_1,auStack_60,(QFileInfo *)&local_50);
        QFileInfo::~QFileInfo((QFileInfo *)&local_50);
        FUN_414d7bdc(auStack_60);
        if (iVar4 != 0) {
          return;
        }
      }
      FUN_41554468(piVar8);
      iVar4 = param_1[9];
      uVar2 = *(int *)(iVar4 + 4) - 1;
      uVar3 = *(uint *)(iVar4 + 8) & 0x7fffffff;
      if ((int)uVar3 < (int)uVar2) {
        uVar5 = 8;
        uVar3 = uVar2;
      }
      else {
        uVar5 = 0;
        if ((-1 < *(char *)(iVar4 + 0xb)) && ((int)uVar2 < (int)uVar3 >> 1)) {
          uVar5 = 8;
          uVar3 = uVar2;
        }
      }
      FUN_41554388(piVar8,uVar2,uVar3,uVar5);
      (**(code **)(*piVar6 + 4))(piVar6);
    }
  }
  QFileInfo::operator=((QFileInfo *)(param_1 + 0xb),(QFileInfo *)(param_1 + 0xc));
  QFileInfo::QFileInfo((QFileInfo *)&local_50);
  iVar4 = param_1[0xc];
  param_1[0xc] = local_50;
  local_50 = iVar4;
  QFileInfo::~QFileInfo((QFileInfo *)&local_50);
  return;
}
