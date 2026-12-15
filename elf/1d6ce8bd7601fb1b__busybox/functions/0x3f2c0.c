// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0008b934、FUN_0008b990、FUN_00097564、FUN_0008b908，操作全局量 DAT_000ac39f、DAT_000a33a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f2c0
// 地址：0x3f2c0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0003f2c0(char *param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;

  uVar6 = 0x8000;
  do {
    puVar1 = (undefined1 *)FUN_0008b864(param_1,0x2c);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    puVar5 = &DAT_000ac39f;
    iVar7 = 0;
    do {
      iVar2 = FUN_0008b934(puVar5);
      iVar3 = FUN_0008b990(puVar5,param_1,iVar2);
      if ((iVar3 == 0) && ((param_1[iVar2] == '\0' || (puVar5[iVar2 + -1] == '=')))) {
        uVar4 = (&DAT_000a33a0)[iVar7];
        if ((int)uVar4 < 0) {
          uVar6 = uVar6 & uVar4;
        }
        else {
          uVar6 = uVar6 | uVar4;
        }
        goto LAB_0003f36e;
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + iVar2 + 1;
    } while (iVar7 != 0x2c);
    if ((*param_1 != '\0') && (param_2 != (int *)0x0)) {
      iVar7 = *param_2;
      if (iVar7 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0008b934(iVar7);
      }
      iVar3 = FUN_0008b934(param_1);
      iVar7 = FUN_00097564(iVar7,iVar3 + iVar2 + 2);
      *param_2 = iVar7;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar7 + iVar2) = 0x2c;
        iVar2 = iVar2 + 1;
      }
      FUN_0008b908(iVar7 + iVar2,param_1);
    }
LAB_0003f36e:
    if (puVar1 == (undefined1 *)0x0) {
      return uVar6;
    }
    param_1 = puVar1 + 1;
    *puVar1 = 0x2c;
  } while( true );
}
