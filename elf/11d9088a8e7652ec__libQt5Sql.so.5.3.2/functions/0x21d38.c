// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000214e4、FUN_00021c5c、QSqlField::~QSqlField、FUN_00021caa、QSqlField::QSqlField，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021d38
// 地址：0x21d38
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021d38(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  QSqlField *pQVar2;
  QSqlField *this;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  QSqlField *pQVar6;
  QSqlField *pQVar7;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      pQVar6 = (QSqlField *)FUN_000214e4(puVar5,param_4,param_3,*puVar5,param_4);
      if ((int)puVar5[1] < (int)param_2) {
        FUN_00021c5c(pQVar6,puVar5[3] + param_2 * 0x18 + (int)puVar5);
      }
      else {
        for (pQVar2 = (QSqlField *)((int)puVar5 + param_2 * 0x18 + puVar5[3]); pQVar2 != pQVar6;
            pQVar2 = pQVar2 + 0x18) {
          QSqlField::~QSqlField(pQVar2);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)FUN_00021caa(param_3);
      puVar5[1] = param_2;
      iVar1 = *param_1;
      pQVar6 = (QSqlField *)(iVar1 + *(int *)(iVar1 + 0xc));
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        pQVar2 = (QSqlField *)FUN_000214e4();
      }
      else {
        pQVar2 = (QSqlField *)(param_2 * 0x18 + *(int *)(iVar1 + 0xc) + iVar1);
      }
      uVar4 = puVar5[3];
      this = (QSqlField *)((int)puVar5 + uVar4);
      for (pQVar7 = pQVar6; pQVar2 != pQVar7; pQVar7 = pQVar7 + 0x18) {
        QSqlField::QSqlField(this,pQVar7);
        this = this + 0x18;
      }
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar3 = FUN_000214e4(puVar5);
        FUN_00021c5c((QSqlField *)((int)puVar5 + uVar4) +
                     (((uint)((int)pQVar2 - (int)pQVar6) >> 3) * 0xaaaaaab & 0x1fffffff) * 0x18,
                     uVar3);
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_0001f492();
    if (iVar1 == 0) {
      FUN_000214f2(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
