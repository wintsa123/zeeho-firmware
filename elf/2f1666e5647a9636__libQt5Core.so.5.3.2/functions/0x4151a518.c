// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151b728、FUN_4151b740、SBORROW4、QDateTime::fromMSecsSinceEpoch、QDateTime::date，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151a518
// 地址：0x4151a518
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_4151a518(QTimeZonePrivate *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  QDateTime aQStack_34 [4];
  int local_30 [3];

  iVar8 = param_2 + 0xc;
  iVar1 = FUN_4151b728(iVar8);
  if (0 < iVar1) {
    uVar10 = FUN_4151b740(iVar8);
    uVar5 = ((uint *)uVar10)[1];
    bVar9 = *(uint *)uVar10 < param_3;
    if ((((int)((uVar5 - param_4) - (uint)bVar9) < 0 !=
          (SBORROW4(uVar5,param_4) != SBORROW4(uVar5 - param_4,(uint)bVar9))) &&
        (*(int *)(*(int *)(param_2 + 0x18) + 4) != 0)) && ((int)(uint)(param_3 == 0) <= param_4)) {
      QDateTime::fromMSecsSinceEpoch
                (aQStack_34,(int)((ulonglong)uVar10 >> 0x20),param_3,param_4,1,0);
      QDateTime::date();
      iVar1 = QDate::year();
      QDateTime::~QDateTime(aQStack_34);
      iVar2 = FUN_4151b728(iVar8);
      if (iVar2 < 1) {
        uVar6 = 0;
      }
      else {
        puVar3 = (undefined4 *)FUN_4151b740(iVar8);
        uVar6 = *puVar3;
      }
      FUN_41519d4c(local_30,param_2 + 0x18,iVar1 + -1,iVar1 + 1,uVar6);
      iVar1 = *(int *)(local_30[0] + 8);
      iVar2 = *(int *)(local_30[0] + 0xc) - iVar1;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        iVar1 = FUN_4151b74e(local_30,iVar2);
        iVar7 = *(int *)(iVar1 + 0xc);
        bVar9 = *(uint *)(iVar1 + 8) < param_3;
        if ((int)((iVar7 - param_4) - (uint)bVar9) < 0 !=
            (SBORROW4(iVar7,param_4) != SBORROW4(iVar7 - param_4,(uint)bVar9))) {
          FUN_41517562(param_1);
          FUN_4151b6d0(local_30);
          return param_1;
        }
      }
      FUN_4151b6d0(local_30,iVar1);
    }
  }
  iVar1 = FUN_4151b728(iVar8);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      QTimeZonePrivate::invalidData(param_1);
      return param_1;
    }
    puVar4 = (uint *)FUN_4151b732(iVar8,iVar1);
    uVar5 = puVar4[1];
  } while ((int)((uVar5 - param_4) - (uint)(*puVar4 < param_3)) < 0 ==
           (SBORROW4(uVar5,param_4) != SBORROW4(uVar5 - param_4,(uint)(*puVar4 < param_3))));
  FUN_415194ac(param_1,param_2,*puVar4,puVar4[1],puVar4[2],puVar4[3]);
  return param_1;
}
