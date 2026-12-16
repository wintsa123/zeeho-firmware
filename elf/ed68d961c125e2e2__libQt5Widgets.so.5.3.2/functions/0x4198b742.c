// 功能：实现 scrollTo：处理相关业务逻辑；调用 QScroller::scrollTo、FUN_4198abf2、FUN_4198bb84、FUN_41989bcc、qIsNaN，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollTo
// 地址：0x4198b742
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::scrollTo(QPointF const&, int) */

void __thiscall QScroller::scrollTo(QScroller *this,QPointF *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined8 local_30;
  undefined8 local_28;

  iVar3 = *(int *)(this + 8);
  if (1 < *(int *)(iVar3 + 0x48) - 1U) {
    if (*(int *)(iVar3 + 0x48) == 0) {
      local_28._0_4_ = 0.0;
      local_28._4_4_ = 0.0;
      iVar1 = FUN_4198abf2(iVar3,&local_28);
      if (iVar1 == 0) {
        return;
      }
    }
    local_30 = FUN_4198bb84(param_1,iVar3 + 0x24);
    fVar4 = (float)FUN_41989bcc(iVar3,0,1);
    fVar5 = (float)FUN_41989bcc(local_30._4_4_,iVar3,0,2);
    iVar1 = qIsNaN(fVar4);
    if (iVar1 == 0) {
      local_30._0_4_ = fVar4;
    }
    iVar1 = qIsNaN(fVar5);
    if (iVar1 == 0) {
      local_30._4_4_ = fVar5;
    }
    local_28._4_4_ = *(float *)(iVar3 + 0x38) + *(float *)(iVar3 + 0x40);
    local_28._0_4_ = *(float *)(iVar3 + 0x34) + *(float *)(iVar3 + 0x3c);
    iVar1 = FUN_4195f63c(&local_30,&local_28);
    if (iVar1 == 0) {
      local_28 = velocity(this);
      fVar4 = (float)VectorSignedToFloat(param_2 & ~(param_2 >> 0x1f),(byte)(in_fpscr >> 0x16) & 3);
      FUN_4198a01c((int)local_28,fVar4 / 1000.0,(float)local_30,iVar3,1);
      FUN_4198a01c(local_28._4_4_,fVar4 / 1000.0,local_30._4_4_,iVar3,2,1);
      if (param_2 < 1) {
        FUN_4198b68a(iVar3);
        uVar2 = 0;
      }
      else {
        uVar2 = 3;
      }
      FUN_4198ae18(iVar3,uVar2);
    }
  }
  return;
}
