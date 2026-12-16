// 功能：QAbstractProxyModel：设置 HeaderData。
// 名称：setHeaderData
// 地址：0x4158119e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::setHeaderData(int, Qt::Orientation, QVariant const&, int) */

void __thiscall
QAbstractProxyModel::setHeaderData
          (QAbstractProxyModel *this,undefined4 param_1,int param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar2 = *(int *)(this + 4);
  local_28 = 0;
  uStack_24 = 0;
  local_30 = 0xffffffff;
  local_2c = 0xffffffff;
  if (param_3 == 1) {
    (**(code **)(*(int *)this + 0x30))(auStack_40,this,0,param_1,&local_30);
    (**(code **)(*(int *)this + 0xbc))(&local_30,this,auStack_40);
    uVar1 = local_2c;
  }
  else {
    (**(code **)(*(int *)this + 0x30))(auStack_40,this,param_1,0,&local_30);
    (**(code **)(*(int *)this + 0xbc))(&local_30,this,auStack_40);
    uVar1 = local_30;
  }
  (**(code **)(**(int **)(iVar2 + 0x58) + 0x54))
            (*(int **)(iVar2 + 0x58),uVar1,param_3,param_4,param_5);
  return;
}
