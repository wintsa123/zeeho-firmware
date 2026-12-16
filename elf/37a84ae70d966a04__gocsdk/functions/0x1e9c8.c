// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_00036cb8、exit，使用字符串 "get SIGKILL "，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_0001e9c8
// 地址：0x1e9c8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001e9c8(void)

{
  int iVar1;

  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"get SIGKILL\n");
  }
  FUN_00036cb8();
                    /* WARNING: Subroutine does not return */
  exit(1);
}
