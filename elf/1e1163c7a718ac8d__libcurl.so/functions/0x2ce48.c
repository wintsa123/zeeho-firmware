// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、FUN_0003caa0、FUN_0002cb5c、FUN_0002c9d8、SBORROW4，使用字符串 "%256s "%64[^"]""，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ce48
// 地址：0x2ce48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ce48(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  int local_160;
  int local_15c;
  short local_158;
  char local_11c;
  char acStack_11b [259];

  pcVar6 = &local_11c;
  iVar1 = __isoc99_sscanf(param_2,"%256s \"%64[^\"]\"",pcVar6,&local_160);
  if (iVar1 == 2) {
    if (((local_160 == 0x696c6e75) && (local_15c == 0x6574696d)) && (local_158 == 100)) {
      uVar2 = 0x7fffffff;
      iVar1 = 0;
    }
    else {
      uVar2 = FUN_0003caa0(&local_160);
      iVar1 = (int)uVar2 >> 0x1f;
    }
    bVar7 = local_11c == '.';
    if (bVar7) {
      pcVar6 = acStack_11b;
    }
    iVar3 = FUN_0002cb5c(param_1,pcVar6,bVar7);
    if (iVar3 == 0) {
      uVar4 = FUN_0002c9d8(param_1,pcVar6,bVar7,0,uVar2,iVar1);
      return uVar4;
    }
    iVar5 = *(int *)(iVar3 + 0x1c);
    bVar7 = *(uint *)(iVar3 + 0x18) < uVar2;
    if ((int)((iVar5 - iVar1) - (uint)bVar7) < 0 !=
        (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)bVar7))) {
      *(uint *)(iVar3 + 0x18) = uVar2;
      *(int *)(iVar3 + 0x1c) = iVar1;
      return 0;
    }
  }
  return 0;
}
