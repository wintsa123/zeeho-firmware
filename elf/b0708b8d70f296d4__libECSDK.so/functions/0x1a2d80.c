// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00195738、__aeabi_ldivmod，使用字符串 "%5lld"，并访问全局量 LAB_001a2e56，根据条件分支处理。
// 名称：FUN_001a2d80
// 地址：0x1a2d80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a2d80(uint param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  iVar2 = -(uint)(99999 < param_1) - param_2;
  if (iVar2 < 0 == (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(99999 < param_1)))) {
    FUN_00195738(param_3,6,"%5lld",iVar2,param_1,param_2);
    return param_3;
  }
  if ((int)(-(uint)(0x9c3fff < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x9c3fff < param_1)))) {
    iVar2 = param_2 >> 10;
    uVar3 = param_1 >> 10 | param_2 << 0x16;
    pcVar1 = "%4lldk";
  }
  else {
    iVar2 = param_2 >> 0x14;
    if (param_2 < (int)(uint)(param_1 < 0x6400000)) {
      uVar4 = __aeabi_ldivmod(param_1 & 0xfffff,0,0x19999,0);
      pcVar1 = "%2lld.%0lldM";
      uVar3 = param_1 >> 0x14 | param_2 << 0xc;
LAB_001a2e56:
      FUN_00195738(param_3,6,pcVar1,uVar3,uVar3,iVar2,uVar4);
      return param_3;
    }
    if ((int)((param_2 + -2) - (uint)(param_1 < 0x71000000)) < 0 ==
        (SBORROW4(param_2,2) != SBORROW4(param_2 + -2,(uint)(param_1 < 0x71000000)))) {
      iVar2 = param_2 >> 0x1e;
      if (param_2 < 0x19) {
        uVar4 = __aeabi_ldivmod(param_1 & 0x3fffffff,0,0x6666666,0);
        uVar3 = param_1 >> 0x1e | param_2 << 2;
        pcVar1 = "%2lld.%0lldG";
        goto LAB_001a2e56;
      }
      if (0x9c3 < param_2) {
        if (param_2 < 0x271000) {
          iVar2 = param_2 >> 8;
          pcVar1 = "%4lldT";
        }
        else {
          iVar2 = param_2 >> 0x12;
          pcVar1 = "%4lldP";
        }
        FUN_00195738(param_3,6,pcVar1,param_2 >> 0x1f,iVar2,param_2 >> 0x1f);
        return param_3;
      }
      uVar3 = param_1 >> 0x1e | param_2 << 2;
      pcVar1 = "%4lldG";
    }
    else {
      uVar3 = param_1 >> 0x14 | param_2 << 0xc;
      pcVar1 = "%4lldM";
    }
  }
  FUN_00195738(param_3,6,pcVar1,uVar3,uVar3,iVar2);
  return param_3;
}
