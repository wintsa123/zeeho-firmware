// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc、0x41d、0xffffffff，返回处理结果。
// 名称：FUN_00090076
// 地址：0x90076
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00090076(uint *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((int)(*param_1 + 0xb & 0xfffffffc) < 0x41d) {
    uVar2 = *param_1 + 3 & 0xfffffffc;
    *(undefined2 *)((int)param_1 + uVar2 + 2) = param_2;
    *(undefined2 *)((int)param_1 + uVar2) = 8;
    *(undefined4 *)((int)param_1 + uVar2 + 4) = param_3;
    *param_1 = *param_1 + 0xb & 0xfffffffc;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
