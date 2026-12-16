// 功能：实现 gcoOS_StrDup：处理相关业务逻辑；调用 strlen、gcoOS_Allocate、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_StrDup
// 地址：0x363b4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_StrDup(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  int iVar2;
  void *local_14;

  sVar1 = strlen(param_2);
  iVar2 = gcoOS_Allocate(0,sVar1 + 1,&local_14);
  if (-1 < iVar2) {
    memcpy(local_14,param_2,sVar1 + 1);
    iVar2 = 0;
    *param_3 = local_14;
  }
  return iVar2;
}
