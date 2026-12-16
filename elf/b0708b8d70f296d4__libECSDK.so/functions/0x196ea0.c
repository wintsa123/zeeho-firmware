// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getsockopt、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00196ea0
// 地址：0x196ea0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_00196ea0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_18 [2];

  local_18[1] = 4;
  local_18[0] = 0;
  iVar1 = getsockopt(param_1,1,4,local_18,(socklen_t *)(local_18 + 1));
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    local_18[0] = *piVar2;
  }
  *param_2 = local_18[0];
  return local_18[0] == 0 || local_18[0] == 0x6a;
}
