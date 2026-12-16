// 功能：实现 jpeg_set_marker_processor：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x0002d58a。
// 名称：jpeg_set_marker_processor
// 地址：0x2d560
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_set_marker_processor(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  if (param_2 == 0xfe) {
    *(undefined4 *)(param_1[0x6e] + 0x1c) = param_3;
  }
  else {
    if (0xf < param_2 - 0xe0U) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x44;
      puVar1[6] = param_2;
                    /* WARNING: Could not recover jumptable at 0x0002d58a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)();
      return;
    }
    *(undefined4 *)(param_1[0x6e] + (param_2 + -0xd8) * 4) = param_3;
  }
  return;
}
