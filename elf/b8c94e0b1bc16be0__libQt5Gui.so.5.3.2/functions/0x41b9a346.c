// 功能：实现 translate：转换、编码或序列化数据；调用 QPolygonF::translate、FUN_41b931b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：translate
// 地址：0x41b9a346
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::translate(QPointF const&) */

void __thiscall QPolygonF::translate(QPolygonF *this,QPointF *param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;

  if (((*(uint *)param_1 & 0x7fffffff) != 0) || ((*(uint *)(param_1 + 4) & 0x7fffffff) != 0)) {
    FUN_41b931b0(this);
    iVar2 = *(int *)this;
    iVar1 = *(int *)(iVar2 + 4);
    pfVar3 = (float *)(iVar2 + *(int *)(iVar2 + 0xc));
    while( true ) {
      if (iVar1 == 0) break;
      *pfVar3 = *pfVar3 + *(float *)param_1;
      pfVar3[1] = pfVar3[1] + *(float *)(param_1 + 4);
      iVar1 = iVar1 + -1;
      pfVar3 = pfVar3 + 2;
    }
  }
  return;
}
