// 功能：实现 x_EndianSwapUTF16：复制、移动或整理数据；调用 ECSDK_MARKUP::x_EndianSwapUTF16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：x_EndianSwapUTF16
// 地址：0x189214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_EndianSwapUTF16(unsigned short*, int) */

void ECSDK_MARKUP::x_EndianSwapUTF16(ushort *param_1,int param_2)

{
  ushort *puVar1;

  if (param_2 != 0) {
    puVar1 = param_1 + param_2;
    do {
      puVar1 = puVar1 + -1;
      *puVar1 = *puVar1 << 8 | *puVar1 >> 8;
    } while (param_1 != puVar1);
  }
  return;
}
