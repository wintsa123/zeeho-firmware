// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00034734、FUN_00034170，使用字符串 "%2d %s"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00034986
// 地址：0x34986
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00034986(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_219c [4];
  undefined1 auStack_2198 [8];
  undefined4 local_2190;
  int local_2178;

  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"%2d %s",param_5,param_6);
  }
  for (iVar3 = 0; iVar3 != param_5; iVar3 = iVar3 + 1) {
    if (param_3 == 0) goto LAB_000349ce;
    param_3 = FUN_00034734(param_1,param_2,param_3,param_4,0,0xc0,auStack_219c);
    uVar1 = local_2190;
    if ((param_3 != 0) && (DAT_0007ad18 != 0)) {
      uVar2 = FUN_00034170(auStack_2198,local_2178 + 4,param_1 + 0x2f);
      FUN_0003cd9c(3,"%2d TTL%8d %s",iVar3,uVar1,uVar2);
    }
  }
  if (param_3 == 0) {
LAB_000349ce:
    param_3 = 0;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"DumpRecords: ERROR: Premature end of packet data");
      param_3 = 0;
    }
  }
  return param_3;
}
