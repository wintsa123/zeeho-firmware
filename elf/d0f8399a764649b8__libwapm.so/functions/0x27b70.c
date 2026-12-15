// 功能：实现 WebRtcSpl_DivResultInQ31：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：WebRtcSpl_DivResultInQ31
// 地址：0x27b70
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DivResultInQ31(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;

  cVar3 = param_1 < 0;
  iVar1 = 0;
  if (param_1 != 0) {
    if ((bool)cVar3) {
      param_1 = -param_1;
    }
    if (param_2 < 0) {
      cVar3 = cVar3 + '\x01';
      param_2 = -param_2;
    }
    iVar2 = 0x20;
    iVar1 = 0;
    while (iVar2 = iVar2 + -1, iVar2 != 0) {
      param_1 = param_1 * 2;
      iVar1 = iVar1 * 2;
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        iVar1 = iVar1 + 1;
      }
    }
    if (cVar3 == '\x01') {
      iVar1 = -iVar1;
    }
  }
  return iVar1;
}
