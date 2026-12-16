// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032cac、getgrgid、FUN_00032bd4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032d18
// 地址：0x32d18
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00032d18(int param_1,__gid_t param_2)

{
  int iVar1;
  group *pgVar2;
  char *pcVar3;

  iVar1 = FUN_00032cac();
  if (iVar1 != 0) {
    return;
  }
  pgVar2 = getgrgid(param_2);
  pcVar3 = (char *)0x0;
  if (pgVar2 != (group *)0x0) {
    pcVar3 = pgVar2->gr_name;
  }
  FUN_00032bd4(param_1,param_1 + 4,pcVar3,param_2);
  return;
}
