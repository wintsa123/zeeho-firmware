// 功能：实现 WebRtcSpl_RandUArray：处理相关业务逻辑；调用 WebRtcSpl_RandU，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：WebRtcSpl_RandUArray
// 地址：0x2863c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandUArray(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar1 = WebRtcSpl_RandU(param_3);
    *(undefined2 *)(param_1 + iVar2 * 2) = uVar1;
  }
  return param_2;
}
