// 功能：实现 tabPositions：处理相关业务逻辑；调用 QTextBlockFormat::tabPositions、QTextFormat::property、QVariant::isNull、FUN_41b252ec、FUN_41b251ee，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：tabPositions
// 地址：0x41b23888
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextBlockFormat::tabPositions() const */

void QTextBlockFormat::tabPositions(void)

{
  uint *puVar1;
  undefined4 *in_r0;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_r1;
  int iVar7;
  int *piVar8;
  uint *local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  undefined4 local_44;
  int local_40;
  uint local_3c;
  QTextFormat aQStack_38 [20];

  QTextFormat::property(aQStack_38,in_r1);
  iVar2 = ::QVariant::isNull();
  if (iVar2 == 0) {
    local_58 = &QListData::shared_null;
    FUN_41b252ec(&local_54,aQStack_38);
    FUN_41b251ee(&local_54);
    piVar8 = (int *)(local_54 + 0x10 + *(int *)(local_54 + 8) * 4);
    while( true ) {
      FUN_41b251ee(&local_54);
      puVar1 = local_58;
      if (piVar8 == (int *)(local_54 + 0x10 + *(int *)(local_54 + 0xc) * 4)) break;
      iVar7 = *piVar8;
      pvVar3 = (void *)FUN_41b24e3c();
      pvVar4 = (void *)::QVariant::userType();
      if (pvVar3 == pvVar4) {
        puVar5 = (undefined4 *)::QVariant::constData();
        local_50 = *puVar5;
        local_4c = puVar5[1];
        local_48 = puVar5[2];
      }
      else {
        local_44 = 0x42a00000;
        local_3c = local_3c & 0xffff0000;
        local_40 = iVar2;
        iVar7 = ::QVariant::convert(iVar7,pvVar3);
        if (iVar7 == 0) {
          local_50 = 0x42a00000;
          local_48 = local_48 & 0xffff0000;
          local_4c = 0;
        }
        else {
          local_50 = local_44;
          local_4c = local_40;
          local_48 = local_3c;
        }
      }
      if (*local_58 < 2) {
        uVar6 = QListData::append();
      }
      else {
        uVar6 = FUN_41b1e1d0(&local_58,0x7fffffff,1);
      }
      FUN_41b22d6c(uVar6,&local_50);
      piVar8 = piVar8 + 1;
    }
    local_58 = &QListData::shared_null;
    *in_r0 = puVar1;
    FUN_41b24ebc(&local_54);
    iVar2 = FUN_41ad6ab4(local_58);
    if (iVar2 == 0) {
      FUN_41b22df0(local_58);
    }
  }
  else {
    *in_r0 = &QListData::shared_null;
  }
  ::QVariant::~QVariant((QVariant *)aQStack_38);
  return;
}
