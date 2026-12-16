// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LogMsgWithLevel、SameDomainName，使用字符串 "SameResourceRecordSignature ERROR: r1 is NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00159ec0
// 地址：0x159ec0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_00159ec0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    LogMsgWithLevel(0,"SameResourceRecordSignature ERROR: r1 is NULL",param_3,param_4,param_4);
    return false;
  }
  if (param_2 == 0) {
    LogMsgWithLevel(0,"SameResourceRecordSignature ERROR: r2 is NULL",param_3,param_4,param_4);
    return false;
  }
  if ((((*(int *)(param_1 + 0x1c) == 0) ||
       (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c) || *(int *)(param_2 + 0x1c) == 0)) &&
      (*(short *)(param_1 + 8) == *(short *)(param_2 + 8))) &&
     (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) {
    iVar1 = SameDomainName(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20));
    return iVar1 != 0;
  }
  return false;
}
