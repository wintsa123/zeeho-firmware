// 功能：实现 sliderPositionFromValue：处理相关业务逻辑；调用 QStyle::sliderPositionFromValue、__aeabi_uidiv、__aeabi_uidivmod、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：sliderPositionFromValue
// 地址：0x41898170
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::sliderPositionFromValue(int, int, int, int, bool) */

int QStyle::sliderPositionFromValue(int param_1,int param_2,int param_3,int param_4,bool param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;

  if (((param_4 < 1) || (param_3 < param_1)) || (param_2 <= param_1)) {
    param_4 = 0;
  }
  else if (param_2 < param_3) {
    if (!param_5) {
      param_4 = param_1;
    }
  }
  else {
    uVar3 = param_2 - param_1;
    if (param_5) {
      iVar2 = param_2 - param_3;
    }
    else {
      iVar2 = param_3 - param_1;
    }
    if ((int)uVar3 < 0x80000) {
      if ((uint)param_4 < uVar3) {
        param_4 = __aeabi_uidiv(uVar3 + iVar2 * param_4 * 2,uVar3 * 2);
      }
      else {
        uVar7 = __aeabi_uidivmod(param_4,uVar3,param_3,param_4,param_4);
        iVar1 = __aeabi_uidiv(uVar3 + iVar2 * (int)((ulonglong)uVar7 >> 0x20) * 2,uVar3 * 2);
        param_4 = iVar2 * (int)uVar7 + iVar1;
      }
    }
    else {
      dVar5 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      dVar6 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      param_4 = (int)(longlong)(dVar5 / (dVar6 / dVar4));
    }
  }
  return param_4;
}
