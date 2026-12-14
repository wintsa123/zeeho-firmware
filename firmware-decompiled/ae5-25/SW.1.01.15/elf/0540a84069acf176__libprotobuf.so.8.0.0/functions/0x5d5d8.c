// 功能：实现 FastInt64ToBuffer：处理相关业务逻辑；调用 google::protobuf::FastInt64ToBuffer、__aeabi_ldivmod、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FastInt64ToBuffer
// 地址：0x5d5d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FastInt64ToBuffer(long long, char*) */

char * google::protobuf::FastInt64ToBuffer(longlong param_1,char *param_2)

{
  uint uVar1;
  char extraout_r2;
  char extraout_r2_00;
  char extraout_r2_01;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;

  iVar2 = (int)((ulonglong)param_1 >> 0x20);
  uVar1 = (uint)param_1;
  param_2[0x15] = '\0';
  if (-1 < param_1) {
    pcVar3 = param_2 + 0x14;
    do {
      pcVar4 = pcVar3;
      iVar2 = (int)((ulonglong)param_1 >> 0x20);
      uVar1 = (uint)param_1;
      __aeabi_ldivmod(uVar1,iVar2,10,0);
      *pcVar4 = extraout_r2_01 + '0';
      param_1 = __aeabi_ldivmod(uVar1,iVar2,10,0);
      pcVar3 = pcVar4 + -1;
    } while ((int)(uint)(uVar1 < 10) <= iVar2);
    return pcVar4;
  }
  if ((int)((iVar2 + 1) - (uint)(uVar1 < 0xfffffff7)) < 0 ==
      (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar1 < 0xfffffff7)))) {
    param_2[0x14] = '0' - (char)param_1;
    param_2[0x13] = '-';
    return param_2 + 0x13;
  }
  iVar2 = (-1 - iVar2) - (uint)(0xfffffff6 < uVar1);
  __aeabi_ldivmod(-10 - uVar1,iVar2,10,0);
  param_2[0x14] = extraout_r2 + '0';
  lVar5 = __aeabi_ldivmod(-10 - uVar1,iVar2,10,0);
  lVar5 = lVar5 + 1;
  pcVar3 = param_2 + 0x13;
  do {
    iVar2 = (int)((ulonglong)lVar5 >> 0x20);
    uVar1 = (uint)lVar5;
    __aeabi_ldivmod(uVar1,iVar2,10,0);
    pcVar4 = pcVar3 + -1;
    *pcVar3 = extraout_r2_00 + '0';
    lVar5 = __aeabi_ldivmod(uVar1,iVar2,10,0);
    pcVar3 = pcVar4;
  } while ((int)(uint)(uVar1 < 10) <= iVar2);
  *pcVar4 = '-';
  return pcVar4;
}
