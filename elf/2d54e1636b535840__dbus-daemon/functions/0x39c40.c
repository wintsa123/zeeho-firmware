// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034ad4、FUN_0002f548，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00039c40
// 地址：0x39c40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00039c40(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)FUN_00034ad4(param_2);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return true;
  }
  iVar2 = FUN_0002f548();
  *param_1 = iVar2;
  return iVar2 != 0;
}
