// 功能：实现 jpeg_stdio_dest：处理相关业务逻辑；操作全局量 LAB_00024198_1、LAB_000241d4_1，根据条件分支处理，读写参数对象字段，使用常量 0x24271。
// 名称：jpeg_stdio_dest
// 地址：0x242bc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_stdio_dest(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = param_1[6];
  if (iVar1 == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x1c,*(code **)param_1[1],param_4);
    param_1[6] = iVar1;
  }
  else if (*(undefined1 **)(iVar1 + 8) != &LAB_00024198_1) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x17;
    (*(code *)*puVar2)();
    iVar1 = param_1[6];
  }
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined1 **)(iVar1 + 8) = &LAB_00024198_1;
  *(undefined1 **)(iVar1 + 0xc) = &LAB_000241d4_1;
  *(undefined4 *)(iVar1 + 0x10) = 0x24271;
  return;
}
