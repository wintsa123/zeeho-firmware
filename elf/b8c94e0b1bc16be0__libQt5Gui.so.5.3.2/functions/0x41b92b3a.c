// 功能：QPainterPathStroker：设置 DashPattern。
// 名称：setDashPattern
// 地址：0x41b92b3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setDashPattern(QVector<float> const&) */

void __thiscall QPainterPathStroker::setDashPattern(QPainterPathStroker *this,QVector *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 local_20;
  QVector *pQStack_1c;

  local_20 = *(undefined4 *)(*(int *)this + 0x58);
  puVar1 = (undefined4 *)(*(int *)this + 0x58);
  *puVar1 = &QArrayData::shared_null;
  pQStack_1c = param_1;
  FUN_41b7c9a4(&pQStack_1c,puVar1);
  FUN_41b7ca10(&pQStack_1c);
  FUN_41b7ca10(&local_20);
  iVar6 = 0;
  do {
    iVar3 = *(int *)param_1;
    if (*(int *)(iVar3 + 4) <= iVar6) {
      return;
    }
    iVar7 = *(int *)this;
    uVar8 = *(undefined4 *)(iVar3 + iVar6 * 4 + *(int *)(iVar3 + 0xc));
    puVar4 = *(uint **)(iVar7 + 0x58);
    uVar9 = puVar4[1] + 1;
    uVar2 = puVar4[2] & 0x7fffffff;
    if (*puVar4 < 2) {
      if (uVar2 < uVar9) {
        uVar5 = 8;
        goto LAB_41b92bbc;
      }
    }
    else {
      if (uVar2 < uVar9) {
        uVar5 = 8;
      }
      else {
        uVar5 = 0;
      }
LAB_41b92bbc:
      if (uVar2 < uVar9) {
        uVar2 = uVar9;
      }
      FUN_41b93700(iVar7 + 0x58,puVar4[1],uVar2,uVar5);
    }
    iVar7 = *(int *)(iVar7 + 0x58);
    iVar6 = iVar6 + 1;
    iVar3 = *(int *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + iVar3 * 4 + *(int *)(iVar7 + 0xc)) = uVar8;
    *(int *)(iVar7 + 4) = iVar3 + 1;
  } while( true );
}
