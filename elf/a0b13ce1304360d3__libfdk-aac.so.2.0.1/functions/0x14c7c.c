// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff、0x3ff、0xfff。
// 名称：FUN_00014c7c
// 地址：0x14c7c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00014c7c(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = (param_2 & 0xffffff) >> 0xc;
    *param_4 = uVar1;
    *param_3 = uVar1 & 0x3ff;
    return;
  }
  *param_4 = param_2 & 0xfff;
  *param_3 = param_2 & 0x3ff;
  return;
}
