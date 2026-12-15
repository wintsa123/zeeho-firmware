// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_00085074、FUN_00081074、FUN_0008a950、FUN_00097222，操作全局量 DAT_000d9a80、LAB_000a7e30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027d1c
// 地址：0x27d1c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00027d1c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar1 = DAT_000d9a80;
  if ((param_2 < 1) || (iVar6 = *(int *)(DAT_000d9a80 + 4) + 1, iVar6 < param_2)) {
    FUN_000974ac(&LAB_000a7e30);
  }
  else {
    iVar8 = 0;
    iVar6 = FUN_00085074(param_1,0,&DAT_000d9a80,iVar6,param_1,param_2,param_3);
    if (iVar6 < 0) {
      FUN_00081074(param_1);
    }
    else {
      iVar9 = 0;
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
      iVar10 = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      FUN_0008a950(&LAB_000a7e42,param_1);
      FUN_00097222();
      do {
        iVar1 = DAT_000d9a80;
        iVar7 = *(int *)(DAT_000d9a80 + 0x18);
        uVar3 = *(undefined4 *)(DAT_000d9a80 + 8);
        iVar2 = FUN_0008b248(iVar7,10);
        if (iVar2 == 0) {
          if (iVar7 != *(int *)(iVar1 + 0x14)) {
            FUN_0009d99a(*(int *)(iVar1 + 0x14),iVar7,uVar3);
            *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8);
          }
          if (*(int *)(iVar1 + 0xc) <= *(int *)(iVar1 + 8)) {
            iVar10 = (*(int *)(iVar1 + 0xc) * 3) / 2;
            iVar2 = FUN_00097564(*(undefined4 *)(iVar1 + 0x14),iVar10);
            *(int *)(iVar1 + 0x14) = iVar2;
            *(int *)(iVar1 + 0x18) = iVar2 + *(int *)(iVar1 + 8);
            *(int *)(iVar1 + 0xc) = iVar10;
          }
          iVar10 = FUN_00097164(iVar6,*(undefined4 *)(iVar1 + 0x18),
                                *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8));
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + iVar10;
          *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
        }
        else {
          iVar4 = (iVar2 - iVar7) + 1;
          iVar2 = FUN_00027bb4(param_2,iVar7);
          if (iVar2 == 0) {
            FUN_0009ea74(iVar6);
            return iVar2;
          }
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + iVar4;
          param_2 = param_2 + 1;
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + iVar4;
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) - iVar4;
        }
        iVar1 = DAT_000d9a80;
      } while (0 < iVar10);
      if (iVar10 == 0) {
        if (*(int *)(DAT_000d9a80 + 8) != 0) {
          iVar10 = FUN_00027bb4(param_2,*(undefined4 *)(DAT_000d9a80 + 0x18));
          if (iVar10 == 0) {
            FUN_0009ea74(iVar6);
            return -1;
          }
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + *(int *)(iVar1 + 8);
        }
        FUN_0009ea74(iVar6);
        puVar5 = &LAB_000a7e22;
        if (*(int *)(iVar1 + 8) == 0) {
          puVar5 = &DAT_000a750b;
        }
        FUN_0008a950(&LAB_000a7e48_1,iVar9,puVar5,iVar8);
        return 1;
      }
      FUN_00081074(param_1);
      FUN_0009ea74(iVar6);
    }
  }
  return 0;
}
