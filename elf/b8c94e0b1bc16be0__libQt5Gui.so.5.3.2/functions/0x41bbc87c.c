// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::~QVariant、FUN_41bbe588、QMapNodeBase::nextNode、FUN_41bba6ae，操作全局量 LAB_41bbc97e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbc87c
// 地址：0x41bbc87c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbc87c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *local_64;
  QVariant aQStack_60 [8];
  uint local_58;
  QVariant aQStack_50 [16];
  int local_40 [2];
  QVariant aQStack_38 [20];

  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  local_64 = &QArrayData::shared_null;
  if (*(int *)(*param_2 + 0xc) != 0) {
    iVar3 = *(int *)(*param_2 + 0x14);
    while (iVar3 != *param_2 + 8) {
      QVariant::QVariant(aQStack_60,(QVariant *)(iVar3 + 0x10));
      if ((local_58 & 0x3fffffff) != 0) {
        iVar6 = *(int *)(iVar3 + 0xc);
        if (iVar6 == 2) {
          iVar6 = 0;
        }
        QVariant::QVariant(aQStack_50,(QVariant *)(iVar3 + 0x10));
        local_40[0] = iVar6;
        QVariant::QVariant(aQStack_38,aQStack_50);
        QVariant::~QVariant(aQStack_50);
        FUN_41bbe588(&local_64,local_40);
        QVariant::~QVariant(aQStack_38);
      }
      QVariant::~QVariant(aQStack_60);
      iVar3 = QMapNodeBase::nextNode();
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2[1] == local_64[1]) {
    if (puVar2 == local_64) goto LAB_41bbc97e;
    iVar6 = puVar2[3];
    iVar4 = (int)puVar2 + iVar6 + puVar2[1] * 0x18;
    iVar3 = FUN_41bba6ae();
    do {
      if (iVar4 == (int)puVar2 + iVar6) goto LAB_41bbc97e;
      if (*(int *)(iVar4 + -0x18) != *(int *)(iVar3 + -0x18)) break;
      iVar1 = QVariant::cmp((QVariant *)(iVar4 + -0x10));
      iVar4 = iVar4 + -0x18;
      iVar3 = iVar3 + -0x18;
    } while (iVar1 != 0);
  }
  if (local_64 != *(undefined4 **)(param_1 + 0xc)) {
    FUN_41bbe5f0(local_40,&local_64);
    iVar3 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = local_40[0];
    local_40[0] = iVar3;
    FUN_41bbdaa4(local_40);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_41bbb2b2(*(undefined4 *)(*(int *)(param_1 + 4) + 4),uVar5);
  }
LAB_41bbc97e:
  FUN_41bbdaa4(&local_64);
  return;
}
