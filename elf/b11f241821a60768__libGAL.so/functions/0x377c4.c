// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetCurrentProcessID、gcoOS_PrintStrSafe、gcoOS_Open、gcoOS_Read、gcoOS_Close，使用字符串 "/proc/%d/cmdline"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000377c4
// 地址：0x377c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000377c4(int param_1,int param_2)

{
  __pid_t _Var1;
  int iVar2;
  int local_22c [3];
  undefined1 auStack_220 [512];

  local_22c[2] = 0;
  local_22c[1] = 0;
  local_22c[0] = 0;
  _Var1 = gcoOS_GetCurrentProcessID();
  if (param_1 == 0 || param_2 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = gcoOS_PrintStrSafe(auStack_220,0x200,local_22c + 1,"/proc/%d/cmdline",_Var1);
    if (((-1 < iVar2) && (iVar2 = gcoOS_Open(0,auStack_220,2,local_22c), -1 < iVar2)) &&
       (iVar2 = gcoOS_Read(0,local_22c[0],param_2 + -1,param_1,local_22c + 2), -1 < iVar2)) {
      *(undefined1 *)(param_1 + local_22c[2]) = 0;
    }
  }
  if (local_22c[0] != 0) {
    gcoOS_Close(0);
  }
  return iVar2;
}
