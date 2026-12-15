// 功能：实现 effectiveSizeHint：检查条件或比较数据并返回判断结果；调用 QGraphicsLayoutItem::effectiveSizeHint、FUN_41963486，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：effectiveSizeHint
// 地址：0x419638c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::effectiveSizeHint(Qt::SizeHint, QSizeF const&) const */

undefined8
QGraphicsLayoutItem::effectiveSizeHint(int param_1,int param_2,float *param_3,undefined4 param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  if (((iVar2 != 0) || (fVar3 = *param_3, fVar3 < 0.0)) || (fVar4 = param_3[1], fVar4 < 0.0)) {
    iVar2 = FUN_41963486(*(int *)(param_1 + 4),param_3,param_3,iVar2,param_1,param_2,param_3,param_4
                        );
    pfVar1 = (float *)(iVar2 + param_2 * 8);
    fVar3 = *pfVar1;
    fVar4 = pfVar1[1];
  }
  return CONCAT44(fVar4,fVar3);
}
