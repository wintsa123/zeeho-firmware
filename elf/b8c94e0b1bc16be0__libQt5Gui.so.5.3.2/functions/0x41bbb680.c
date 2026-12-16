// 功能：QStandardItemModel：设置 HeaderData。
// 名称：setHeaderData
// 地址：0x41bbb680
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setHeaderData(int, Qt::Orientation, QVariant const&, int) */

undefined4 __thiscall
QStandardItemModel::setHeaderData
          (QStandardItemModel *this,int param_1,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 < 0) {
    return 0;
  }
  iVar3 = *(int *)(this + 4);
  if (param_3 == 1) {
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    iVar1 = (**(code **)(*(int *)this + 0x40))(this,&local_28);
    if (iVar1 <= param_1) {
      return 0;
    }
    piVar2 = *(int **)(*(int *)(iVar3 + 0x58) + param_1 * 4 + *(int *)(*(int *)(iVar3 + 0x58) + 0xc)
                      );
    if (piVar2 != (int *)0x0) goto LAB_41bbb720;
    piVar2 = (int *)FUN_41bba97c(*(undefined4 *)(iVar3 + 100));
    FUN_41bbb39a(piVar2[1],this);
    iVar3 = iVar3 + 0x58;
  }
  else {
    if (param_3 != 2) {
      return 0;
    }
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    iVar1 = (**(code **)(*(int *)this + 0x3c))(this,&local_28);
    if (iVar1 <= param_1) {
      return 0;
    }
    piVar2 = *(int **)(*(int *)(iVar3 + 0x5c) + param_1 * 4 + *(int *)(*(int *)(iVar3 + 0x5c) + 0xc)
                      );
    if (piVar2 != (int *)0x0) goto LAB_41bbb720;
    piVar2 = (int *)FUN_41bba97c(*(undefined4 *)(iVar3 + 100));
    FUN_41bbb39a(piVar2[1],this);
    iVar3 = iVar3 + 0x5c;
  }
  FUN_41bbb4e0(iVar3,param_1,piVar2);
LAB_41bbb720:
  (**(code **)(*piVar2 + 0xc))(piVar2,param_4,param_5);
  return 1;
}
