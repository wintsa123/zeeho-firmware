// 功能：实现 gcoHAL_GetDump：输出日志或调试信息；调用 gcoDUMP_Construct、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504、DAT_0005549c，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_GetDump
// 地址：0x1a7a8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_GetDump(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_00055504 + 1;
  if (param_2 == (int *)0x0) {
    iVar2 = -1;
    DAT_00055504 = DAT_00055504 + 2;
  }
  else {
    iVar1 = *(int *)(DAT_0005549c + 4);
    DAT_00055504 = iVar2;
    if (iVar1 == 0) {
      iVar2 = gcoDUMP_Construct(0,0,DAT_0005549c + 4,0x3ec,param_4);
      if (iVar2 < 0) {
        gcoOS_DebugStatus2Name();
        DAT_00055504 = DAT_00055504 + 1;
        return iVar2;
      }
      iVar1 = *(int *)(DAT_0005549c + 4);
    }
    iVar2 = 0;
    *param_2 = iVar1;
    DAT_00055504 = DAT_00055504 + 1;
  }
  return iVar2;
}
