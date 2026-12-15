// 功能：实现 nl_cache_mngr_add_cache_v2：设置、写入或发送数据；调用 nl_cache_mngr_add_cache，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nl_cache_mngr_add_cache_v2
// 地址：0x19914
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngr_add_cache_v2(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = nl_cache_mngr_add_cache(param_1,param_2,0,0,param_4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    return -7;
  }
  if (*(int *)(iVar1 + 8) != *param_1) {
    return -0x1a;
  }
  if (*(int *)(iVar1 + 0x18) == 0) {
    return -10;
  }
  if (0 < param_1[2]) {
    piVar2 = (int *)param_1[5];
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (param_2 == *piVar2) {
        piVar2[2] = param_3;
        piVar2[3] = param_4;
        return 0;
      }
      piVar2 = piVar2 + 4;
    } while (iVar1 != param_1[2]);
  }
  return -8;
}
