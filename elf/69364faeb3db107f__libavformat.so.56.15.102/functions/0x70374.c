// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、__errno_location、fcntl64、av_log，使用字符串 "Failed to set close on exec "，根据条件分支处理，返回处理结果。
// 名称：FUN_00070374
// 地址：0x70374
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00070374(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar1 = socket(param_1,param_2 | 0x80000,param_3);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 == 0x16) {
      iVar3 = socket(param_1,param_2,param_3);
      if (iVar3 + 1 != 0) {
        iVar4 = fcntl64(iVar3,2,1,iVar3 + 1,param_4);
        iVar1 = iVar3;
        if (iVar4 == -1) {
          av_log(0,0x30,"Failed to set close on exec\n");
        }
      }
    }
  }
  return iVar1;
}
