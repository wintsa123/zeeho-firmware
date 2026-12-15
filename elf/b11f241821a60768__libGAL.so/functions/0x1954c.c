// 功能：实现 gcoBRUSH_CACHE_GetBrush：查询、读取或获取所需数据；调用 FUN_0001913c、gcoOS_DebugStatus2Name，操作全局量 DAT_000554f8，根据条件分支处理，读写参数对象字段。
// 名称：gcoBRUSH_CACHE_GetBrush
// 地址：0x1954c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBRUSH_CACHE_GetBrush
              (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int local_1c;

  if ((param_3 == 0) || (param_5 == (undefined4 *)0x0)) {
    iVar1 = -1;
    DAT_000554f8 = DAT_000554f8 + 2;
  }
  else {
    DAT_000554f8 = DAT_000554f8 + 1;
    *param_5 = 0;
    iVar1 = FUN_0001913c(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x1c),&local_1c);
    if ((iVar1 == 0) && (local_1c != 0)) {
      *(int *)(local_1c + 0x10) = *(int *)(local_1c + 0x10) + 1;
      *param_5 = *(undefined4 *)(local_1c + 8);
    }
    gcoOS_DebugStatus2Name(iVar1);
    DAT_000554f8 = DAT_000554f8 + 1;
  }
  return iVar1;
}
