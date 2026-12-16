// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat、QTextFormat::objectIndex、QTextFormatCollection::objectFormatIndex、QTextFormatCollection::format、QTextFormatCollection::createObjectIndex，操作全局量 LAB_41b41646、LAB_41b41672，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b4162a
// 地址：0x41b4162a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4162a(int param_1,QTextFormat *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  undefined4 local_24;
  QTextFormat aQStack_20 [8];
  QTextFormat aQStack_18 [8];

  QTextFormat::QTextFormat(aQStack_20,param_2);
  if (param_3 == -1) {
    iVar2 = QTextFormat::objectIndex(aQStack_20);
    if (iVar2 == -1) goto LAB_41b41646;
    iVar3 = QTextFormat::objectIndex(aQStack_20);
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0xc);
    if (iVar2 == 0) {
LAB_41b41672:
      local_28 = -1;
    }
    else {
      iVar4 = 0;
      do {
        if (*(int *)(iVar2 + 0xc) < iVar3) {
          iVar5 = *(int *)(iVar2 + 8);
        }
        else {
          iVar5 = *(int *)(iVar2 + 4);
          iVar4 = iVar2;
        }
        iVar2 = iVar5;
      } while (iVar5 != 0);
      if ((iVar4 == 0) || (iVar3 < *(int *)(iVar4 + 0xc))) goto LAB_41b41672;
      local_28 = *(int *)(iVar4 + 0x10);
      if (local_28 != -1) goto LAB_41b41640;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = QTextFormat::objectIndex(aQStack_20);
    QTextFormatCollection::objectFormatIndex((QTextFormatCollection *)(iVar3 + 0x7c),iVar2);
    QTextFormatCollection::format((int)aQStack_18);
    local_28 = QTextFormatCollection::createObjectIndex(*(QTextFormat **)(param_1 + 0x18));
    local_24 = QTextFormat::objectIndex(aQStack_20);
    FUN_41b4272a(param_1 + 0x20,&local_24,&local_28);
    QTextFormat::~QTextFormat(aQStack_18);
  }
LAB_41b41640:
  QTextFormat::setObjectIndex((int)aQStack_20);
LAB_41b41646:
  uVar1 = QTextFormatCollection::indexForFormat(*(QTextFormat **)(param_1 + 0x18));
  QTextFormat::~QTextFormat(aQStack_20);
  return uVar1;
}
