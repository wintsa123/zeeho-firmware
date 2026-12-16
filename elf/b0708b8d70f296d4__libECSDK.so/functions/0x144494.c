// 功能：实现 posInRect：处理相关业务逻辑；调用 CarbitECSDK::Util::posInRect、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：posInRect
// 地址：0x144494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::posInRect(int, int, int, int, int, int) */

bool CarbitECSDK::Util::posInRect
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_1 < param_3) {
    return false;
  }
  iVar2 = param_3 + param_5;
  bVar3 = SBORROW4(iVar2,param_1);
  iVar1 = iVar2 - param_1;
  if (param_1 <= iVar2) {
    bVar3 = SBORROW4(param_2,param_4);
    iVar1 = param_2 - param_4;
  }
  if (iVar1 < 0 == bVar3) {
    return param_2 <= param_4 + param_6;
  }
  return false;
}
