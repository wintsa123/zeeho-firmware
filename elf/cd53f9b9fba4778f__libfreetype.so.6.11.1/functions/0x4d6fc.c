// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0004d6fc
// 地址：0x4d6fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int * FUN_0004d6fc(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[1] | *param_1 << 0x10;
  uVar2 = param_2[1] | *param_2 << 0x10;
  if (uVar1 >= uVar2 && uVar1 != uVar2) {
    param_1 = (int *)0x1;
  }
  if (uVar1 <= uVar2) {
    if (uVar1 < uVar2) {
      param_1 = (int *)0xffffffff;
    }
    else {
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}
