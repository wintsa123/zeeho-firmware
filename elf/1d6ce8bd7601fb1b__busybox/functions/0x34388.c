// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_000911d4、FUN_0003423c、FUN_0008603c、FUN_000322d8，使用字符串 "POSIXLY_CORRECT"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00034388
// 地址：0x34388
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00034388(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *extraout_r3;
  longlong lVar8;
  int iVar9;

  DAT_000d9228 = 0x400;
  iVar3 = param_2;
  iVar2 = FUN_00084db4("POSIXLY_CORRECT");
  if (iVar2 != 0) {
    DAT_000d9228 = 0x200;
  }
  DAT_000d922c = 0x7fffffff;
  iVar3 = FUN_000911d4(param_2,"^aHkLsxd:+lchm",&DAT_000d922c,0x7fffffff,param_1,iVar3,param_3,
                       param_4);
  if (iVar3 << 0x16 < 0) {
    DAT_000d9228 = 0;
  }
  if (iVar3 << 0x15 < 0) {
    DAT_000d9228 = 0x100000;
  }
  if (iVar3 << 0x1d < 0) {
    DAT_000d9228 = 0x400;
  }
  if (iVar3 << 0x1e < 0) {
    DAT_000d9234 = 1;
  }
  if (iVar3 << 0x1c < 0) {
    DAT_000d9234 = 0x7fffffff;
  }
  if (iVar3 << 0x1b < 0) {
    DAT_000d922c = 0;
  }
  piVar6 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    piVar7 = piVar6 + -1;
    piVar6[-1] = (int)&LAB_000ac7e8_1;
    piVar6 = piVar7;
    if (DAT_000d9234 == 1) {
      DAT_000d9234 = 0;
    }
  }
  do {
    lVar1 = 0;
    do {
      iVar9 = DAT_000d9234;
      lVar8 = FUN_0003423c(*piVar6);
      iVar2 = DAT_000d9a78;
      if (DAT_000d9a78 != 0) {
        piVar7 = (int *)(DAT_000d9a78 + -4);
        piVar5 = (int *)(DAT_000d9a78 + 0x4d8);
        while (piVar5 != piVar7) {
          piVar7 = piVar7 + 1;
          iVar4 = *piVar7;
          while (iVar4 != 0) {
            iVar4 = *(int *)(iVar4 + 0x10);
            FUN_0008603c();
          }
        }
        FUN_0008603c(iVar2);
        DAT_000d9a78 = 0;
      }
      DAT_000d9234 = iVar9;
      lVar1 = lVar8 + lVar1;
      piVar6 = piVar6 + 1;
    } while (*piVar6 != 0);
    if (iVar3 << 0x17 < 0) {
      FUN_000322d8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),"total");
    }
    FUN_000242f0((undefined1)DAT_000d9230);
    piVar6 = extraout_r3;
  } while( true );
}
