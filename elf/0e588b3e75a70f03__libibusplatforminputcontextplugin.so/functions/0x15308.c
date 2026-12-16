// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000151c4、QTextFormat::operator_cast_to_QVariant、QVariant::QVariant、QListData::append、FUN_00014dfc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015308
// 地址：0x15308
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015308(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTextFormat aQStack_60 [8];
  QTextFormat aQStack_58 [16];
  undefined4 local_48;
  int iStack_44;
  int local_40;
  QVariant aQStack_38 [20];

  iVar3 = 0;
  *param_1 = &QListData::shared_null;
  while( true ) {
    iVar2 = *(int *)(param_2 + 0xc);
    if (*(int *)(iVar2 + 4) <= iVar3) break;
    iVar2 = iVar3 * 0x1c + *(int *)(iVar2 + 0xc) + iVar2;
    iVar4 = *(int *)(iVar2 + 0x14);
    iVar2 = *(int *)(iVar2 + 0x18);
    FUN_000151c4(aQStack_60);
    QTextFormat::operator_cast_to_QVariant(aQStack_58);
    local_48 = 0;
    iStack_44 = iVar4;
    local_40 = iVar2 - iVar4;
    QVariant::QVariant(aQStack_38,(QVariant *)aQStack_58);
    if (*(uint *)*param_1 < 2) {
      uVar1 = QListData::append();
    }
    else {
      uVar1 = FUN_00014dfc(param_1,0x7fffffff,1);
    }
    iVar3 = iVar3 + 1;
    FUN_00015010(uVar1,&local_48);
    QVariant::~QVariant(aQStack_38);
    QVariant::~QVariant((QVariant *)aQStack_58);
    QTextFormat::~QTextFormat(aQStack_60);
  }
  return param_1;
}
