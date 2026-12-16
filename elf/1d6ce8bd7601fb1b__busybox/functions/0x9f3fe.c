// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00，返回处理结果。
// 名称：FUN_0009f3fe
// 地址：0x9f3fe
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f3fe(uint *param_1,uint param_2)

{
  undefined4 uVar1;

  if ((param_2 & 0xffffff00) == 0) {
    *param_1 = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x16;
  }
  return uVar1;
}
