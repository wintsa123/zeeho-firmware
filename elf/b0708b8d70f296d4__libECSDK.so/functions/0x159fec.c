// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 debugf_、records，使用字符串 "Adding cache storage for %d more records (%d …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00159fec
// 地址：0x159fec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159fec(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_4 * 0x98;
  debugf_("Adding cache storage for %d more records (%d bytes)",param_4,iVar2);
  if (param_4 != 0) {
    iVar1 = 0;
    do {
      *(int *)(param_3 + iVar1) = param_3 + 0x98 + iVar1;
      iVar1 = iVar1 + 0x98;
    } while (iVar2 != iVar1);
  }
  *(int *)(iVar2 + param_3 + -0x98) = *param_2;
  *param_2 = param_3;
  *param_1 = *param_1 + param_4;
  return;
}
