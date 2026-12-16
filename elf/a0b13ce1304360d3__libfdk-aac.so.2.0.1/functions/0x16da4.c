// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016da4
// 地址：0x16da4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00016da4(int *param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;

  if (param_4 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
  }
  *(undefined1 *)(*param_1 + param_3 + param_2 * 0x10) = uVar1;
  return;
}
