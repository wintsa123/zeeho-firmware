// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ec7e、FUN_0009ec72、FUN_0009eecc、FUN_0009eeda、FUN_0009777e，使用字符串 "seteuid"，并访问全局量 LAB_0001a68a，根据条件分支处理。
// 名称：FUN_0001a66c
// 地址：0x1a66c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a66c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;

  uVar1 = FUN_0009ec7e();
  uVar2 = FUN_0009ec72();
  iVar3 = FUN_0009eecc(param_3);
  if (iVar3 == 0) {
    iVar3 = FUN_0009eeda(param_2);
    if (iVar3 == 0) {
      uVar5 = FUN_0009777e(param_1,0);
      iVar3 = FUN_0009eeda(uVar1);
      if (iVar3 == 0) {
        iVar3 = FUN_0009eecc(uVar2);
        if (iVar3 == 0) {
          return uVar5;
        }
        goto LAB_0001a68a;
      }
    }
    pcVar4 = "seteuid";
  }
  else {
LAB_0001a68a:
    pcVar4 = "setegid";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar4);
}
