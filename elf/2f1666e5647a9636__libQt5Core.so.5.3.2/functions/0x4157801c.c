// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getpid、FUN_41577fb2、fcntl，操作全局量 DAT_4178d0e8，根据条件分支处理，返回处理结果。
// 名称：FUN_4157801c
// 地址：0x4157801c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4157801c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  __pid_t local_14;

  local_20 = 1;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = getpid();
  if (DAT_4178d0e8 == -1) {
    DAT_4178d0e8 = FUN_41577fb2();
  }
  if (DAT_4178d0e8 == 1) {
    iVar1 = fcntl(param_1,6,&local_20);
    uVar2 = 0;
    if (iVar1 != -1) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
