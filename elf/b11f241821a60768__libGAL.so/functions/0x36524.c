// 功能：实现 gcoOS_AtomConstruct：处理相关业务逻辑；调用 gcoOS_Allocate、gcoOS_Free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_AtomConstruct
// 地址：0x36524
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_AtomConstruct(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  iVar1 = gcoOS_Allocate(0,4,&local_14);
  if (iVar1 < 0) {
    if (local_14 != (undefined4 *)0x0) {
      gcoOS_Free(0);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
    *local_14 = 0;
    *param_2 = local_14;
  }
  return iVar1;
}
