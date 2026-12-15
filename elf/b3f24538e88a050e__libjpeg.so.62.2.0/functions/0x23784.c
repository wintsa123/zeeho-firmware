// 功能：实现 jpeg_input_complete：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：jpeg_input_complete
// 地址：0x23784
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_input_complete(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (10 < iVar2 - 200U) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  return *(undefined4 *)(param_1[0x6d] + 0x14);
}
