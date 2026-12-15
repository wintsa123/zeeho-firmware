// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800002，返回处理结果。
// 名称：FUN_0006d200
// 地址：0x6d200
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d200(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 2) {
    *(uint *)(param_1 + 4) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x800002;
  }
  return uVar1;
}
