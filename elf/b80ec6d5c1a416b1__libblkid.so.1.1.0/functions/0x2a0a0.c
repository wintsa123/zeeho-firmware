// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a05c、getpwuid、FUN_00029f84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a0a0
// 地址：0x2a0a0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002a0a0(int param_1,__uid_t param_2)

{
  int iVar1;
  passwd *ppVar2;
  char *pcVar3;

  iVar1 = FUN_0002a05c();
  if (iVar1 != 0) {
    return;
  }
  ppVar2 = getpwuid(param_2);
  pcVar3 = (char *)0x0;
  if (ppVar2 != (passwd *)0x0) {
    pcVar3 = ppVar2->pw_name;
  }
  FUN_00029f84(param_1,param_1 + 4,pcVar3,param_2);
  return;
}
