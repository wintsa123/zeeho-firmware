// 功能：实现 connectPath：初始化、分配或创建对象并建立所需关联；调用 QPainterPath::connectPath、isEmpty、FUN_41b93282、detach、FUN_41b93302，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：connectPath
// 地址：0x41b923ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::connectPath(QPainterPath const&) */

void QPainterPath::connectPath(QPainterPath *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QPainterPath *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  QPainterPath *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_28 = param_1;
  iVar1 = isEmpty(in_r1);
  if (iVar1 == 0) {
    FUN_41b93282(param_1);
    detach(param_1);
    iVar6 = *(int *)param_1;
    iVar4 = iVar6 + 4;
    iVar1 = FUN_41b93302(iVar4);
    if (*(int *)(iVar1 + 8) == 0) {
      FUN_41b933e8(iVar4,*(int *)(*(int *)(iVar6 + 4) + 4) + -1);
    }
    iVar1 = *(int *)(*(int *)(iVar6 + 4) + 4);
    iVar5 = *(int *)(*(int *)in_r1 + 8) + iVar1;
    FUN_41b9328c(iVar4);
    if (iVar1 != 0) {
      iVar2 = FUN_41b93430(iVar4,iVar1);
      *(undefined4 *)(iVar2 + 8) = 1;
      if (0 < iVar1) {
        puVar3 = (undefined4 *)FUN_41b93430(iVar4,iVar1);
        local_24 = puVar3[1];
        local_28 = (QPainterPath *)*puVar3;
        puVar3 = (undefined4 *)FUN_41b93430(iVar4,iVar1 + -1);
        local_1c = puVar3[1];
        local_20 = *puVar3;
        iVar2 = FUN_41b9307e(&local_28,&local_20);
        if (iVar2 != 0) {
          FUN_41b933e8(iVar4,iVar1);
          iVar5 = iVar5 + -1;
          iVar1 = iVar1 + -1;
        }
      }
    }
    if (iVar5 != iVar1) {
      *(int *)(iVar6 + 8) = iVar5;
    }
  }
  return;
}
