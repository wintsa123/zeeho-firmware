// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024944，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024bcc
// 地址：0x24bcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00024bcc(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    if (param_1 == param_2) {
      return true;
    }
  }
  else {
    iVar1 = FUN_00024944();
    if (iVar1 == 0) {
      return true;
    }
  }
  if (*param_2 == '\x1b') {
    iVar1 = FUN_00024bcc(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_00024bcc(param_1,*(undefined4 *)(param_2 + 0x10),param_3);
      return iVar1 != 0;
    }
    return true;
  }
  if (*param_2 != '#') {
    return false;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0 || iVar2 == 0) {
    if (iVar1 != iVar2) {
      return false;
    }
  }
  else {
    iVar1 = FUN_00024944(iVar1,iVar2,param_3);
    if (iVar1 != 0) {
      return false;
    }
  }
  return *param_1 != '\"' && *param_1 != '\x1d';
}
