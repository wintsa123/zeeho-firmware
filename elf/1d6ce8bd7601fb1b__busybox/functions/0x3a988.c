// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009779a、FUN_0003a8fc、FUN_0001c508、FUN_0008b6e8、FUN_00080e00，使用字符串 "can\'t stat tar file"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0003a988
// 地址：0x3a988
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003a988(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint local_24;

  local_24 = param_4;
  FUN_0009779a(*param_1,param_1 + 6,"can\'t stat tar file",param_4,param_1,param_2,param_3);
  if (param_4 != 0) {
    FUN_0003a8fc(*param_1,param_4);
  }
  iVar2 = 0;
  while (param_3 != (int *)0x0) {
    iVar1 = FUN_0001c508(param_3[1],param_2,FUN_0003afd0 + 1,FUN_0003afd0 + 1,param_1,0);
    param_3 = (int *)*param_3;
    if (iVar1 == 0) {
      iVar2 = 1;
    }
  }
  FUN_0008b6e8(&DAT_000d9228,0,0x400);
  FUN_00080e00(*param_1,&DAT_000d9228,0x400);
  FUN_0009ea74(*param_1);
  if (iVar2 != 0) {
    FUN_000974ac("error exit delayed from previous errors");
  }
  if (param_4 != 0) {
    iVar1 = FUN_00097228(0xffffffff,&local_24,0);
    if (iVar1 == -1) {
      FUN_000977ac("waitpid");
    }
    else if ((local_24 & 0x7f) != 0 || (local_24 & 0xffff) >> 8 != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}
