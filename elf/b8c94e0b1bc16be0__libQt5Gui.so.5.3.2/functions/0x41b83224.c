// 功能：实现 begin：处理相关业务逻辑；调用 QRasterPaintEngine::begin、QPixmap::handle、FUN_41b7defe、FUN_41b85198、FUN_41b9a97c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：begin
// 地址：0x41b83224
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::begin(QPaintDevice*) */

undefined4 __thiscall QRasterPaintEngine::begin(QRasterPaintEngine *this,QPaintDevice *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  piVar7 = *(int **)(this + 0x10);
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (iVar1 == 2) {
    piVar2 = (int *)QPixmap::handle((QPixmap *)param_1);
    if ((piVar2[8] & 0xfffffffdU) == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x50))();
      piVar7[0x46] = iVar1;
    }
  }
  else {
    piVar7[0x46] = (int)param_1;
  }
  piVar2 = piVar7 + 0x49;
  piVar7[1] = piVar7[0x46];
  (**(code **)(*piVar7 + 8))(piVar7);
  iVar1 = FUN_41b7defe(this);
  FUN_41b85198(this);
  iVar3 = *piVar2;
  iVar4 = piVar7[0x4a];
  iVar5 = piVar7[0x4b];
  iVar6 = piVar7[0x4c];
  iVar8 = piVar7[0x47];
  *(int *)(iVar8 + 0x3c) = iVar3;
  *(int *)(iVar8 + 0x40) = iVar4;
  *(int *)(iVar8 + 0x44) = iVar5;
  *(int *)(iVar8 + 0x48) = iVar6;
  iVar4 = piVar7[0xd0];
  if (0x7ffe < *(int *)(iVar8 + 0x44) - iVar3) {
    *(int *)(iVar8 + 0x44) = iVar3 + 0x7ffe;
  }
  if (0x7ffe < *(int *)(iVar8 + 0x48) - *(int *)(iVar8 + 0x40)) {
    *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x40) + 0x7ffe;
  }
  FUN_41b9a97c(iVar4,piVar2);
  FUN_41b8013a(iVar1 + 0x108,piVar7[0x48],this);
  QPen::brush();
  FUN_41b82edc(iVar1 + 0x108,&local_30,*(undefined4 *)(iVar1 + 0x21c),*(undefined4 *)(iVar1 + 0xf8))
  ;
  QBrush::~QBrush((QBrush *)&local_30);
  *(int **)(iVar1 + 0x188) = piVar7 + 0x51;
  FUN_41afc2d0(&local_30,piVar2);
  piVar7[0x55] = local_30;
  piVar7[0x56] = iStack_2c;
  piVar7[0x57] = iStack_28;
  piVar7[0x58] = iStack_24;
  FUN_41b8013a(iVar1 + 0x194,piVar7[0x48],this);
  FUN_41b82edc(iVar1 + 0x194,iVar1 + 0x24,*(undefined4 *)(iVar1 + 0x21c),
               *(undefined4 *)(iVar1 + 0xf8));
  *(undefined4 *)(piVar7[0x48] + 0xc) = 0;
  **(uint **)(this + 4) = **(uint **)(this + 4) | 4;
  piVar7[0xcc] = 2 - (*(byte *)(piVar7 + 0xcf) & 1);
  this[0xc] = (QRasterPaintEngine)((byte)this[0xc] | 1);
  return 1;
}
