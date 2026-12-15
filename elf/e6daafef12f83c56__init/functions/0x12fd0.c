// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012b4c、FUN_00017cdc、kill，使用字符串 "stopped"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012fd0
// 地址：0x12fd0
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00012fd0(int param_1)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffdf7 | 1;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_00012b4c(*(undefined4 *)(param_1 + 8),"stopped");
    return;
  }
  FUN_00017cdc(5,"<5>init: service \'%s\' is being killed\n",*(undefined4 *)(param_1 + 8));
  kill(-*(int *)(param_1 + 0x14),9);
  FUN_00012b4c(*(undefined4 *)(param_1 + 8),"stopping");
  return;
}
