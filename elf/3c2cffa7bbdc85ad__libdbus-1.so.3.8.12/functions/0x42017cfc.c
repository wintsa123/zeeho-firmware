// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42031644、FUN_4202c0b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42017cfc
// 地址：0x42017cfc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42017cfc(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)FUN_42031644(param_2);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return true;
  }
  iVar2 = FUN_4202c0b8();
  *param_1 = iVar2;
  return iVar2 != 0;
}
