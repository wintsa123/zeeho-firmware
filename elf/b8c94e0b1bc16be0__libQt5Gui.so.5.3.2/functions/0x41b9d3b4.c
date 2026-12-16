// 功能：QRegion：设置 Rects。
// 名称：setRects
// 地址：0x41b9d3b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::setRects(QRect const*, int) */

void __thiscall QRegion::setRects(QRegion *this,QRect *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int local_34;
  undefined4 local_2c [2];

  QRegion((QRegion *)local_2c);
  uVar6 = *(undefined4 *)this;
  *(undefined4 *)this = local_2c[0];
  local_2c[0] = uVar6;
  ~QRegion((QRegion *)local_2c);
  if (((param_1 != (QRect *)0x0) && (param_2 != 0)) &&
     ((param_2 != 1 || (iVar1 = FUN_41b9ff50(param_1), iVar1 == 0)))) {
    detach();
    piVar9 = *(int **)(*(int *)this + 4);
    *piVar9 = param_2;
    if (param_2 == 1) {
      iVar1 = *(int *)(param_1 + 4);
      iVar4 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 0xc);
      piVar9[2] = *(int *)param_1;
      piVar9[3] = iVar1;
      piVar9[4] = iVar4;
      piVar9[5] = iVar7;
      iVar1 = *(int *)(param_1 + 4);
      iVar4 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 0xc);
      piVar9[6] = *(int *)param_1;
      piVar9[7] = iVar1;
      piVar9[8] = iVar4;
      piVar9[9] = iVar7;
    }
    else {
      iVar4 = 0x7fffffff;
      iVar7 = 0x7fffffff;
      iVar10 = 0;
      FUN_41ba03f8(piVar9 + 1,param_2);
      iVar1 = -0x80000000;
      local_34 = -0x80000000;
      while( true ) {
        iVar2 = *(int *)(*(int *)this + 4);
        if (param_2 <= iVar10) break;
        puVar3 = (undefined4 *)FUN_41ba0494(iVar2 + 4,iVar10);
        iVar10 = iVar10 + 1;
        uVar6 = *(undefined4 *)(param_1 + 4);
        uVar5 = *(undefined4 *)(param_1 + 8);
        uVar8 = *(undefined4 *)(param_1 + 0xc);
        *puVar3 = *(undefined4 *)param_1;
        puVar3[1] = uVar6;
        puVar3[2] = uVar5;
        puVar3[3] = uVar8;
        if (*(int *)param_1 <= iVar7) {
          iVar7 = *(int *)param_1;
        }
        if (local_34 < *(int *)(param_1 + 8)) {
          local_34 = *(int *)(param_1 + 8);
        }
        if (*(int *)(param_1 + 4) <= iVar4) {
          iVar4 = *(int *)(param_1 + 4);
        }
        if (iVar1 < *(int *)(param_1 + 0xc)) {
          iVar1 = *(int *)(param_1 + 0xc);
        }
        FUN_41ba006c(*(undefined4 *)(*(int *)this + 4),param_1);
        param_1 = param_1 + 0x10;
      }
      *(int *)(iVar2 + 8) = iVar7;
      *(int *)(iVar2 + 0xc) = iVar4;
      *(int *)(iVar2 + 0x10) = local_34;
      *(int *)(iVar2 + 0x14) = iVar1;
    }
  }
  return;
}
