// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001271c
// 地址：0x1271c
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001271c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x20) < 0x29) {
    if (param_2 < *(uint *)(param_1 + 8)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    return uVar1;
  }
  *(undefined4 *)(param_1 + param_3 * 4 + 0x50) = param_4;
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 0;
  }
  return 0;
}
