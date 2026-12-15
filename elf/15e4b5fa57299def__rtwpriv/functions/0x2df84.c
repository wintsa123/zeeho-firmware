// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de2c，使用字符串 "\x01"，并访问全局量 DAT_0003e5f0，根据条件分支处理。
// 名称：FUN_0002df84
// 地址：0x2df84
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_0002df84(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1;
  iVar7 = param_2;
  if ((DAT_0003e5f0 == '\0') && (iVar5 = FUN_0002de2c(), iVar5 != 0)) {
    uVar2 = 0xb;
  }
  else {
    pcVar4 = "\x01";
    for (iVar5 = 0; iVar5 != param_2; iVar5 = iVar5 + 1) {
      pcVar1 = *(char **)(pcVar4 + 0xc);
      if (*pcVar1 == '\0') {
        pcVar4 = (char *)(**(code **)(pcVar1 + 4))
                                   (param_1,param_2,*(undefined4 *)(param_1 + iVar5 * 4),0,iVar6,
                                    iVar7);
        if (pcVar4 == (char *)0x0) goto LAB_0002dfce;
      }
      else {
        uVar3 = *(uint *)(param_1 + iVar5 * 4);
        if (*(uint *)(pcVar4 + 8) <= uVar3) goto LAB_0002dfce;
        pcVar4 = pcVar1 + uVar3 * 0x14;
      }
    }
    if ((pcVar4 == (char *)0x0) || (*(code **)(pcVar4 + 0x10) == (code *)0x0)) {
LAB_0002dfce:
      uVar2 = 2;
    }
    else {
      uVar2 = (**(code **)(pcVar4 + 0x10))(param_1,iVar5,param_3,param_4,param_5,param_6);
    }
  }
  return uVar2;
}
