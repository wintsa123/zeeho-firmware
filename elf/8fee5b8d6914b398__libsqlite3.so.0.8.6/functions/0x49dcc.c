// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018a74、memset、FUN_00049d58、FUN_00034e6c、FUN_0001cfe0，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049dcc
// 地址：0x49dcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00049dcc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_1f8;
  undefined4 local_1f4;
  undefined4 local_1ec;

  uVar3 = FUN_00018a74(param_2,param_3);
  iVar1 = (int)uVar3;
  if (iVar1 == 1) {
    memset(&local_1f8,0,0x1e0);
    local_1f8 = param_2;
    iVar2 = FUN_00049d58(&local_1f8);
    if (iVar2 != 0) {
      FUN_00034e6c(param_1,local_1ec,"%s",local_1f4);
      FUN_0001cfe0(param_1,local_1f4);
      FUN_00025d28(&local_1f8);
      return 0;
    }
    FUN_0001cfe0(param_1,local_1f4);
    FUN_00025d28(&local_1f8);
  }
  else if (iVar1 < 0) {
    FUN_00034e6c(param_1,1,"unknown database %s",(int)((ulonglong)uVar3 >> 0x20));
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_2 + 0x10) + iVar1 * 0x10 + 4);
}
