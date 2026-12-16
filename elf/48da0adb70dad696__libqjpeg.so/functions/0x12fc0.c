// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xff000000。
// 名称：FUN_00012fc0
// 地址：0x12fc0
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void FUN_00012fc0(int param_1,byte *param_2,int param_3)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *(uint *)(param_1 + iVar1 * 4) =
         (uint)param_2[1] << 8 | (uint)*param_2 << 0x10 | (uint)param_2[2] | 0xff000000;
    param_2 = param_2 + 3;
  }
  return;
}
