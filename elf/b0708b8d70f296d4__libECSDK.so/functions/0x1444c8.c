// 功能：实现 RectInRect：处理相关业务逻辑；调用 CarbitECSDK::Util::RectInRect、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RectInRect
// 地址：0x1444c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::RectInRect(int, int, int, int, int, int, int, int) */

undefined4
CarbitECSDK::Util::RectInRect
          (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
          int param_8)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  bVar3 = SBORROW4(param_1,param_5);
  iVar1 = param_1 - param_5;
  if (param_5 <= param_1) {
    bVar3 = SBORROW4(param_2,param_6);
    iVar1 = param_2 - param_6;
  }
  if (iVar1 < 0 == bVar3) {
    if (param_5 + param_7 < param_1 + param_3) {
      uVar2 = 0;
    }
    else if (param_6 + param_8 < param_2 + param_4) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
