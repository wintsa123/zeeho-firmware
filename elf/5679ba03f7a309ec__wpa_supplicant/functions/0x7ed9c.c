// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ed9c
// 地址：0x7ed9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0007ed9c(void *param_1,void *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = memcmp(param_1,param_2,0xc);
  if (iVar1 == 0) {
    bVar2 = *(int *)((int)param_1 + 0xc) == *(int *)((int)param_2 + 0xc);
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
