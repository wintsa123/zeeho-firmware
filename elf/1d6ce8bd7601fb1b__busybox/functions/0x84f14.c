// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_000986b4、FUN_0008ba20、FUN_00084eb8，操作全局量 DAT_000d9db4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084f14
// 地址：0x84f14
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00084f14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  pcVar1 = (char *)FUN_0008b878(param_1,0x3d,param_3,param_4,param_4);
  iVar8 = (int)pcVar1 - param_1;
  if ((iVar8 == 0) || (*pcVar1 != '\0')) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x16;
    uVar3 = 0xffffffff;
  }
  else {
    if (DAT_000d9db4 != (int *)0x0) {
      piVar6 = DAT_000d9db4;
      for (piVar7 = DAT_000d9db4; *piVar7 != 0; piVar7 = piVar7 + 1) {
        iVar4 = FUN_0008ba20(param_1,*piVar7,iVar8);
        if ((iVar4 == 0) && (*(char *)(*piVar7 + iVar8) == '=')) {
          FUN_00084eb8(*piVar7,0);
          piVar5 = piVar6;
        }
        else {
          piVar5 = piVar6 + 1;
          if (piVar7 != piVar6) {
            *piVar6 = *piVar7;
          }
        }
        piVar6 = piVar5;
      }
      if (piVar7 != piVar6) {
        *piVar6 = 0;
        return 0;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
