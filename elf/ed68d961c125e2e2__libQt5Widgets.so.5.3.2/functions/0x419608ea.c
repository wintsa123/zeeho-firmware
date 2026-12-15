// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QListData::append、FUN_41960872、operator_new、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419608ea
// 地址：0x419608ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419608ea(int param_1,int param_2,QVariant *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  QVariant aQStack_48 [16];
  int local_38;
  QVariant aQStack_30 [20];

  piVar1 = (int *)(param_1 + 4);
  iVar3 = *piVar1;
  iVar4 = 0;
  puVar2 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) {
      QVariant::QVariant(aQStack_48,param_3);
      local_38 = param_2;
      QVariant::QVariant(aQStack_30,aQStack_48);
      if (**(uint **)(param_1 + 4) < 2) {
        puVar2 = (undefined4 *)QListData::append();
      }
      else {
        puVar2 = (undefined4 *)FUN_41960872(piVar1,0x7fffffff,1);
      }
      piVar1 = operator_new(0x18);
      *piVar1 = local_38;
      QVariant::QVariant((QVariant *)(piVar1 + 2),aQStack_30);
      *puVar2 = piVar1;
      QVariant::~QVariant(aQStack_30);
      QVariant::~QVariant(aQStack_48);
      return;
    }
    if (*(int *)*puVar2 == param_2) break;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_41960248(piVar1);
  QVariant::operator=((QVariant *)
                      (*(int *)(*(int *)(param_1 + 4) +
                                (iVar4 + *(int *)(*(int *)(param_1 + 4) + 8)) * 4 + 0x10) + 8),
                      param_3);
  return;
}
