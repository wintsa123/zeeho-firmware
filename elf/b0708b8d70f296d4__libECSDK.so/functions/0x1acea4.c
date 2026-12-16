// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001acb88、geteuid、getpwuid_r、FUN_00196590、FUN_001acbb0，使用字符串 "%s%s.netrc"，并访问全局量 DAT_002d1540，根据条件分支处理。
// 名称：FUN_001acea4
// 地址：0x1acea4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001acea4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  __uid_t __uid;
  char *pcVar4;
  passwd *local_448;
  passwd pStack_444;
  char acStack_428 [1028];

  if (param_6 == 0) {
    pcVar2 = (char *)FUN_001acb88(&DAT_002d1540);
    pcVar4 = pcVar2;
    if (pcVar2 == (char *)0x0) {
      __uid = geteuid();
      iVar3 = getpwuid_r(__uid,&pStack_444,acStack_428,0x400,&local_448);
      if (((iVar3 != 0) || (local_448 == (passwd *)0x0)) ||
         (pcVar4 = pStack_444.pw_dir, pStack_444.pw_dir == (char *)0x0)) {
        return 1;
      }
    }
    iVar3 = FUN_00196590("%s%s.netrc",pcVar4,&DAT_002d0464);
    if (iVar3 != 0) {
      uVar1 = FUN_001acbb0(param_1,param_2,param_3,param_4,param_5,iVar3);
      (*DAT_003624e0)(iVar3);
      (*DAT_003624e0)(pcVar2);
      return uVar1;
    }
    uVar1 = 0xffffffff;
    (*DAT_003624e0)(pcVar2);
  }
  else {
    uVar1 = FUN_001acbb0();
  }
  return uVar1;
}
