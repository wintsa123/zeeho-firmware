// 功能：内部函数：作为内部辅助例程执行数据处理；调用 core_log，使用字符串 "HTTP network error when receving data, discon…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033dd8
// 地址：0x33dd8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00033dd8(int *param_1)

{
  int iVar1;

  if (param_1[1] == 0) {
    iVar1 = -0x204;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x1c))();
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 0x24))(param_1 + 1);
      core_log(*param_1,0xfffffbf1,"HTTP network error when receving data, disconnect\r\n");
      if (0xfe < iVar1 + 0xfffU) {
        iVar1 = -0x20a;
      }
    }
  }
  return iVar1;
}
