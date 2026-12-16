// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0001c408
// 地址：0x1c408
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c408(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*(char *)(param_2 + 0x2d) == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_2 + 0x2d) = 0;
    uVar1 = *(undefined4 *)(param_2 + 0x20);
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    uVar3 = *(undefined4 *)(param_2 + 0x28);
    *param_1 = *(undefined4 *)(param_2 + 0x1c);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  return param_1;
}
