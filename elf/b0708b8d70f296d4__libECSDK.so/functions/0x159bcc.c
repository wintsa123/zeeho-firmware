// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、SkipLeadingLabels、SameDomainName，根据条件分支处理，返回处理结果。
// 名称：FUN_00159bcc
// 地址：0x159bcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_00159bcc(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;

  bVar3 = SBORROW4(param_4,param_5);
  iVar2 = param_4 - param_5;
  if (param_5 <= param_4) {
    bVar3 = SBORROW4(param_2,param_4);
    iVar2 = param_2 - param_4;
  }
  if (iVar2 < 0 == bVar3) {
    uVar1 = SkipLeadingLabels(param_1,param_2 - param_4);
    iVar2 = SameDomainName(uVar1,param_3);
    if (iVar2 != 0) {
      return (uint)(param_4 != param_5);
    }
  }
  return 0xffffffff;
}
