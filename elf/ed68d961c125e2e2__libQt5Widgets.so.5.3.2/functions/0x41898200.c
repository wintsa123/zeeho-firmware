// 功能：实现 sliderValueFromPosition：处理相关业务逻辑；调用 QStyle::sliderValueFromPosition、__aeabi_uidiv、__aeabi_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sliderValueFromPosition
// 地址：0x41898200
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::sliderValueFromPosition(int, int, int, int, bool) */

int QStyle::sliderValueFromPosition(int param_1,int param_2,int param_3,int param_4,bool param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;

  if ((param_4 < 1) || (param_3 < 1)) {
    if (!param_5) {
      param_2 = param_1;
    }
  }
  else if (param_3 < param_4) {
    uVar1 = param_2 - param_1;
    if (uVar1 < (uint)param_4) {
      iVar2 = __aeabi_uidiv(param_4 + param_3 * uVar1 * 2,param_4 << 1);
    }
    else {
      uVar3 = __aeabi_uidivmod(uVar1,param_4);
      iVar2 = __aeabi_uidiv(param_4 + param_3 * (int)((ulonglong)uVar3 >> 0x20) * 2,param_4 << 1);
      iVar2 = param_3 * (int)uVar3 + iVar2;
    }
    if (param_5) {
      param_2 = param_2 - iVar2;
    }
    else {
      param_2 = param_1 + iVar2;
    }
  }
  else if (param_5) {
    param_2 = param_1;
  }
  return param_2;
}
