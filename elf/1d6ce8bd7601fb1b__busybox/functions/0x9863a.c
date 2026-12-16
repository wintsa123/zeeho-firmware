// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_00084db4、FUN_0008b934、FUN_000859b8、FUN_0009d99a，操作全局量 DAT_000d9db4、LAB_00084e58，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009863a
// 地址：0x9863a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009863a(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar8;

  if (param_1 != 0) {
    pcVar4 = (char *)FUN_0008b878(param_1,0x3d);
    iVar7 = (int)pcVar4 - param_1;
    if ((iVar7 != 0) && (*pcVar4 == '\0')) {
      if ((param_3 == 0) && (iVar5 = FUN_00084db4(param_1), iVar5 != 0)) {
        return 0;
      }
      iVar5 = FUN_0008b934(param_2);
      iVar6 = FUN_000859b8(iVar7 + 2 + iVar5);
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      FUN_0009d99a(iVar6,param_1,iVar7);
      *(undefined1 *)(iVar6 + iVar7) = 0x3d;
      FUN_0009d99a(iVar7 + 1 + iVar6,param_2,iVar5 + 1);
      uVar8 = extraout_r3;
      if (DAT_000d9db4 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        piVar1 = DAT_000d9db4;
        while( true ) {
          if (*piVar1 == 0) break;
          iVar2 = FUN_0008ba20(iVar6,*piVar1,iVar7 + 1);
          if (iVar2 == 0) {
            iVar7 = *piVar1;
            *piVar1 = iVar6;
            goto LAB_00084e58;
          }
          iVar5 = iVar5 + 1;
          piVar1 = piVar1 + 1;
        }
      }
      iVar7 = (iVar5 + 2) * 4;
      if (DAT_000d9db4 == DAT_000d9db8) {
        piVar1 = (int *)FUN_00085ea8(DAT_000d9db4,iVar7,DAT_000d9db8,&DAT_000d9db8,uVar8,unaff_r4,
                                     unaff_r5,unaff_r6,unaff_r7,unaff_r8);
        if (piVar1 != (int *)0x0) {
LAB_00084e90:
          DAT_000d9db8 = piVar1;
          piVar1[iVar5] = iVar6;
          piVar1[iVar5 + 1] = 0;
          if (iVar6 == 0) {
            DAT_000d9db4 = piVar1;
            return 0;
          }
          iVar7 = 0;
          DAT_000d9db4 = piVar1;
LAB_00084e58:
          FUN_00084eb8(iVar7,iVar6);
          return 0;
        }
      }
      else {
        piVar1 = (int *)FUN_000859b8(iVar7);
        if (piVar1 != (int *)0x0) {
          if (iVar5 != 0) {
            FUN_0009d99a(piVar1,DAT_000d9db4,iVar7 + -8);
          }
          FUN_0008603c(DAT_000d9db8);
          goto LAB_00084e90;
        }
      }
      FUN_0008603c(iVar6);
      return 0xffffffff;
    }
  }
  puVar3 = (undefined4 *)FUN_000986b4();
  *puVar3 = 0x16;
  return 0xffffffff;
}
