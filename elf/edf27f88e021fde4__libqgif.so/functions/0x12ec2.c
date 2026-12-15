// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff，返回处理结果。
// 名称：FUN_00012ec2
// 地址：0x12ec2
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

uint FUN_00012ec2(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x48) < param_2) {
    uVar2 = 0xffffff;
  }
  else {
    piVar1 = (int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x50) == '\0') {
      piVar1 = (int *)(param_1 + 4);
    }
    uVar2 = 0;
    if (*piVar1 != 0) {
      uVar2 = *(uint *)(*piVar1 + param_2 * 4);
    }
    if (param_2 == *(int *)(param_1 + 0x7c)) {
      uVar2 = uVar2 & 0xffffff;
    }
  }
  return uVar2;
}
