// 功能：实现 lengthVectorProperty：检查条件或比较数据并返回判断结果；调用 QTextFormat::lengthVectorProperty、FUN_41b24c70、QVariant::userType、QVariant::toList、QVariant::QVariant，操作全局量 LAB_41b23b3e，根据条件分支处理，包含循环遍历。
// 名称：lengthVectorProperty
// 地址：0x41b23a8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::lengthVectorProperty(int) const */

QTextFormat * __thiscall QTextFormat::lengthVectorProperty(QTextFormat *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  iVar5 = *(int *)param_1;
  *(undefined4 **)this = &QArrayData::shared_null;
  if (iVar5 != 0) {
    FUN_41b24c70(aQStack_48);
    iVar5 = ::QVariant::userType();
    if (iVar5 == 9) {
      ::QVariant::toList();
      for (iVar5 = 0; iVar5 < *(int *)(local_54 + 0xc) - *(int *)(local_54 + 8); iVar5 = iVar5 + 1)
      {
        ::QVariant::QVariant
                  (aQStack_38,*(QVariant **)(local_54 + (*(int *)(local_54 + 8) + iVar5) * 4 + 0x10)
                  );
        iVar3 = ::QVariant::userType();
        if (iVar3 == 0x4d) {
          FUN_41b2583a(&local_50,aQStack_38);
          uVar2 = local_4c;
          uVar1 = local_50;
          puVar8 = *(uint **)this;
          uVar4 = puVar8[1] + 1;
          uVar6 = puVar8[2] & 0x7fffffff;
          if (*puVar8 < 2) {
            if (uVar6 < uVar4) {
              uVar10 = 8;
              goto LAB_41b23b3e;
            }
          }
          else {
            if (uVar6 < uVar4) {
              uVar10 = 8;
            }
            else {
              uVar10 = 0;
            }
LAB_41b23b3e:
            if (uVar6 < uVar4) {
              uVar6 = uVar4;
            }
            FUN_41b24fac(this,puVar8[1],uVar6,uVar10);
          }
          iVar9 = *(int *)this;
          iVar7 = *(int *)(iVar9 + 4);
          iVar3 = *(int *)(iVar9 + 0xc) + iVar7 * 8;
          *(undefined4 *)(iVar9 + iVar3) = uVar1;
          *(undefined4 *)(iVar9 + iVar3 + 4) = uVar2;
          *(int *)(iVar9 + 4) = iVar7 + 1;
        }
        ::QVariant::~QVariant(aQStack_38);
      }
      FUN_41b24ebc(&local_54);
    }
    ::QVariant::~QVariant(aQStack_48);
  }
  return this;
}
