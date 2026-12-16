// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0002a054，使用字符串 "conf_def.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000853fe
// 地址：0x853fe
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000853fe(int param_1)

{
  int iVar1;
  int local_c;

  local_c = FUN_00029df8(0x10,"conf_def.c",0x84);
  if ((local_c != 0) && (iVar1 = (**(code **)(param_1 + 8))(local_c), iVar1 == 0)) {
    FUN_0002a054(local_c);
    local_c = 0;
  }
  return local_c;
}
