// 功能：实现 gcoBRUSH_CACHE_Construct：处理相关业务逻辑；调用 gcoOS_Allocate、gcoOS_DebugStatus2Name，操作全局量 DAT_000554f8，根据条件分支处理，读写参数对象字段。
// 名称：gcoBRUSH_CACHE_Construct
// 地址：0x192d0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBRUSH_CACHE_Construct(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -1;
    DAT_000554f8 = DAT_000554f8 + 2;
  }
  else {
    DAT_000554f8 = DAT_000554f8 + 1;
    iVar1 = gcoOS_Allocate(0,0x24,&local_14);
    if (iVar1 != 0) {
      gcoOS_DebugStatus2Name();
      DAT_000554f8 = DAT_000554f8 + 1;
      return iVar1;
    }
    DAT_000554f8 = DAT_000554f8 + 1;
    *local_14 = 0x24555242;
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    local_14[5] = 0;
    local_14[6] = 0;
    local_14[7] = 0;
    local_14[8] = 0;
    local_14[1] = 8;
    *param_2 = local_14;
    iVar1 = 0;
  }
  return iVar1;
}
