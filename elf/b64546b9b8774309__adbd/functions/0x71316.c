// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xffffffff，返回处理结果。
// 名称：FUN_00071316
// 地址：0x71316
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00071316(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (*param_1 == *param_2) {
    if ((param_1[3] == 0) || (*(int *)(param_1[3] + 0x48) == 0)) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = (**(code **)(param_1[3] + 0x48))(param_1,param_2);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
