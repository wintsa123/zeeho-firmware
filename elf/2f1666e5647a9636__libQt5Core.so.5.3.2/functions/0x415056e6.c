// 功能：实现 operator|：处理相关业务逻辑；调用 QRect::TEMPNAMEPLACEHOLDERVALUE、FUN_41506098，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator|
// 地址：0x415056e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRect::TEMPNAMEPLACEHOLDERVALUE(QRect const&) const */

QRect * __thiscall QRect::operator|(QRect *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar1 = FUN_41506098(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_41506098();
    if (iVar1 == 0) {
      iVar1 = *(int *)param_1;
      iVar4 = *(int *)(param_1 + 8);
      iVar3 = *in_r2;
      iVar2 = in_r2[2];
      iVar5 = *(int *)(param_1 + 4);
      iVar7 = iVar4;
      if (iVar4 - iVar1 < -1) {
        iVar7 = iVar1;
        iVar1 = iVar4;
      }
      iVar4 = iVar2;
      if (iVar2 - iVar3 < -1) {
        iVar4 = iVar3;
        iVar3 = iVar2;
      }
      iVar8 = *(int *)(param_1 + 0xc);
      iVar2 = in_r2[1];
      iVar9 = iVar8;
      if (iVar8 - iVar5 < -1) {
        iVar9 = iVar5;
        iVar5 = iVar8;
      }
      iVar6 = in_r2[3];
      iVar8 = iVar6;
      if (iVar6 - iVar2 < -1) {
        iVar8 = iVar2;
        iVar2 = iVar6;
      }
      if (iVar1 < iVar3) {
        *(int *)this = iVar1;
      }
      else {
        *(int *)this = iVar3;
      }
      if (iVar2 < iVar5) {
        *(int *)(this + 4) = iVar2;
      }
      else {
        *(int *)(this + 4) = iVar5;
      }
      if (iVar4 < iVar7) {
        *(int *)(this + 8) = iVar7;
      }
      else {
        *(int *)(this + 8) = iVar4;
      }
      if (iVar8 < iVar9) {
        *(int *)(this + 0xc) = iVar9;
        return this;
      }
      *(int *)(this + 0xc) = iVar8;
      return this;
    }
    iVar1 = *(int *)param_1;
    iVar3 = *(int *)(param_1 + 4);
    iVar5 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar1 = *in_r2;
    iVar3 = in_r2[1];
    iVar5 = in_r2[2];
    iVar7 = in_r2[3];
  }
  *(int *)this = iVar1;
  *(int *)(this + 4) = iVar3;
  *(int *)(this + 8) = iVar5;
  *(int *)(this + 0xc) = iVar7;
  return this;
}
