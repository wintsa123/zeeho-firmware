// 功能：实现 WebRtcSpl_Resample48khzTo32khz：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x1b9、0xec7、0x3267。
// 名称：WebRtcSpl_Resample48khzTo32khz
// 地址：0x29a36
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample48khzTo32khz(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    piVar1 = param_1 + 3;
    *(int *)(param_2 + iVar2 * 8) =
         param_1[7] * 0xde +
         param_1[6] * 0x1b9 +
         param_1[5] * -0xec7 +
         param_1[4] * 0x3267 +
         *piVar1 * 0x5af5 + param_1[2] * 0x43f + param_1[1] * -0x802 + *param_1 * 0x30a + 0x4000;
    *(int *)(param_2 + 4 + iVar2 * 8) =
         param_1[8] * 0x30a +
         param_1[7] * -0x802 +
         param_1[6] * 0x43f +
         param_1[5] * 0x5af5 +
         param_1[4] * 0x3267 + *piVar1 * -0xec7 + param_1[2] * 0x1b9 + param_1[1] * 0xde + 0x4000;
    param_1 = piVar1;
  }
  return;
}
