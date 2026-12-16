// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QGraphicsGridLayout::sizeHint、FUN_41953486、QGridLayoutEngine::sizeHint，返回处理结果。
// 名称：sizeHint
// 地址：0x419534b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::sizeHint(Qt::SizeHint, QSizeF const&) const */

undefined8 __thiscall
QGraphicsGridLayout::sizeHint(QGraphicsGridLayout *this,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;

  iVar2 = *(int *)(this + 4);
  (**(code **)(*(int *)this + 0xc))(this,&local_48,&local_44,&local_40,&local_3c);
  local_38 = *param_3 - (local_48 + local_40);
  local_34 = param_3[1] - (local_44 + local_3c);
  uVar1 = FUN_41953486(iVar2);
  uVar3 = QGridLayoutEngine::sizeHint(iVar2 + 0x8c,param_2,&local_38,uVar1);
  return CONCAT44(local_44 + local_3c + (float)((ulonglong)uVar3 >> 0x20),
                  (float)uVar3 + local_48 + local_40);
}
