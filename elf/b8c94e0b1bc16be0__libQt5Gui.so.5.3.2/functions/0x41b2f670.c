// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b301d2、FUN_41b2ff20、FUN_41b30144、FUN_41b2ff38、FUN_41b310d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2f670
// 地址：0x41b2f670
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f670(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  QTextDocument *this;
  int iVar7;
  int local_40;
  int *local_3c;
  undefined4 *local_38;
  int *local_34;
  QFont aQStack_30 [12];

  this = *(QTextDocument **)(param_1 + 4);
  FUN_41b301d2((QTextFormatCollection *)&local_3c,param_1 + 0xa4);
  while (iVar1 = FUN_41b2ff20((QTextFormatCollection *)&local_3c), iVar1 != 0) {
    iVar5 = *local_34;
    iVar7 = 0;
    for (puVar2 = local_38; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)((int)puVar2 + -1))
    {
      if (*(int *)(iVar5 + 0xc) != 0) {
        *(undefined4 *)(iVar5 + 0xc) = 0;
      }
      *(undefined4 *)(iVar5 + 0x18) = 0xffffffff;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      iVar7 = iVar1;
    }
    if (iVar7 != 0) {
      local_38 = puVar2;
    }
    local_34 = local_34 + 1;
  }
  FUN_41b30144((QTextFormatCollection *)&local_3c);
  iVar7 = param_1 + 0xa8;
  FUN_41b2ff38(&local_40,param_1 + 0xa4);
  local_3c = *(int **)(param_1 + 0xa4);
  *(undefined4 **)(param_1 + 0xa4) = &QListData::shared_null;
  FUN_41b30144((QTextFormatCollection *)&local_3c);
  FUN_41b310d6(iVar7);
  iVar1 = *(int *)(param_1 + 0xa8);
  if (*(int *)(iVar1 + 0xc) == 0) {
    puVar2 = (undefined4 *)(iVar1 + 8);
  }
  else {
    puVar2 = *(undefined4 **)(iVar1 + 0x14);
  }
  while( true ) {
    FUN_41b310d6(iVar7);
    puVar6 = *(undefined4 **)(param_1 + 0xa8);
    if (puVar2 == puVar6 + 2) break;
    piVar3 = (int *)puVar2[4];
    if (piVar3 == *(int **)(param_1 + 0x90)) {
      puVar2 = (undefined4 *)QMapNodeBase::nextNode();
    }
    else {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x10))();
      }
      puVar2 = (undefined4 *)FUN_41b31120(iVar7,puVar2);
    }
  }
  *(undefined4 **)(param_1 + 0xa8) = &QMapDataBase::shared_null;
  local_3c = puVar6;
  FUN_41b301bc((QTextFormatCollection *)&local_3c);
  puVar2 = *(undefined4 **)(param_1 + 0x104);
  if (puVar2 != &QArrayData::shared_null) {
    *(undefined4 **)(param_1 + 0x104) = &QArrayData::shared_null;
    local_3c = puVar2;
    FUN_41ad6ade((QTextFormatCollection *)&local_3c);
  }
  FUN_41b2df1e(param_1,3,0);
  local_3c = *(int **)(param_1 + 0x44);
  *(undefined4 **)(param_1 + 0x44) = &QArrayData::shared_null;
  FUN_41ad6ade((QTextFormatCollection *)&local_3c);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  local_3c = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  iVar7 = param_1 + 0x98;
  local_34 = &QHashData::shared_null;
  QFont::QFont(aQStack_30);
  QTextFormatCollection::operator=
            ((QTextFormatCollection *)(param_1 + 0x7c),(QTextFormatCollection *)&local_3c);
  QTextFormatCollection::~QTextFormatCollection((QTextFormatCollection *)&local_3c);
  iVar1 = FUN_41b30170(iVar7,0);
  FUN_41b30030((QTextFormatCollection *)&local_3c,iVar7);
  while (local_38 != (undefined4 *)0x0) {
    FUN_41b30256((QTextFormatCollection *)&local_3c);
  }
  FUN_41b2d5c2(iVar7);
  FUN_41b2ff82((QTextFormatCollection *)&local_3c,param_1 + 0x9c);
  while (local_38 != (undefined4 *)0x0) {
    FUN_41b2fee8((int)local_38 * 0x3c + *local_3c);
    FUN_41b301f8((QTextFormatCollection *)&local_3c);
  }
  FUN_41b2d5f0(param_1 + 0x9c);
  local_3c = *(int **)(param_1 + 0xb0);
  *(undefined4 **)(param_1 + 0xb0) = &QMapDataBase::shared_null;
  FUN_41b2cfee((QTextFormatCollection *)&local_3c);
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0x10))();
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_41b2f5ec(param_1);
  if (*(int *)(param_1 + 0xa4) != local_40) {
    FUN_41b2ff38((QTextFormatCollection *)&local_3c,&local_40);
    uVar4 = *(undefined4 *)(param_1 + 0xa4);
    *(int **)(param_1 + 0xa4) = local_3c;
    local_3c = (int *)uVar4;
    FUN_41b30144((QTextFormatCollection *)&local_3c);
  }
  *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) | 2;
  QTextDocument::contentsChange(this,0,iVar1,0);
  piVar3 = *(int **)(param_1 + 0x94);
  *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) & 0xfd;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x48))(piVar3,0,iVar1);
  }
  FUN_41b30144(&local_40);
  return;
}
