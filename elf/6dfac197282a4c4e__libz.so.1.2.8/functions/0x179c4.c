// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inflate、FUN_0001736c、FUN_00017878，使用字符串 "internal error: inflate stream corrupt"，并访问全局量 LAB_00017a1e，根据条件分支处理。
// 名称：FUN_000179c4
// 地址：0x179c4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000179c4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[0x1d];
  iVar4 = 0;
  while (param_1[0x1a] != 0) {
LAB_00017a1e:
    iVar4 = inflate(param_1 + 0x19,0);
    if ((iVar4 == -2) || (iVar4 == 2)) {
      uVar1 = 0xfffffffe;
      pcVar2 = "internal error: inflate stream corrupt";
LAB_00017a38:
      FUN_0001736c(param_1,uVar1,pcVar2);
      return 0xffffffff;
    }
    if (iVar4 == -4) {
      pcVar2 = "out of memory";
      uVar1 = 0xfffffffc;
      goto LAB_00017a38;
    }
    if (iVar4 == -3) {
      pcVar2 = (char *)param_1[0x1f];
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "compressed data error";
      }
      uVar1 = 0xfffffffd;
      goto LAB_00017a38;
    }
    if ((param_1[0x1d] == 0) || (iVar4 == 1)) goto LAB_000179f4;
  }
  if ((param_1[0x17] != 0) && (param_1[0x17] != -5)) {
    return 0xffffffff;
  }
  iVar3 = param_1[0x10];
  if (iVar3 == 0) {
    iVar3 = FUN_00017878(param_1);
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    iVar3 = 0;
    if (param_1[0x1a] != 0) goto LAB_00017a1e;
  }
  FUN_0001736c(param_1,0xfffffffb,"unexpected end of file",iVar3,param_4);
LAB_000179f4:
  if (iVar4 == 1) {
    param_1[0xc] = 0;
  }
  *param_1 = iVar5 - param_1[0x1d];
  param_1[1] = (param_1[0x1d] - iVar5) + param_1[0x1c];
  return 0;
}
