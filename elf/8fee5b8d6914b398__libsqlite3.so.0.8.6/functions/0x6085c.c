// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060450、FUN_00018920、FUN_00018a74、FUN_00017998、FUN_0001d698，使用字符串 "no such table"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006085c
// 地址：0x6085c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0006085c(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  undefined4 local_2c [2];

  iVar1 = FUN_00060450();
  if (iVar1 == 0) {
    iVar1 = FUN_00018920(*param_1,param_3,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_2 & 1) == 0) {
      pcVar8 = "no such table";
    }
    else {
      pcVar8 = "no such view";
    }
    iVar9 = *param_1;
    iVar1 = FUN_00018a74(iVar9,param_4);
    if (iVar1 < 1) {
      iVar1 = FUN_00017998(iVar9 + 0x140,param_3,local_2c);
      if ((iVar1 != 0) && (piVar10 = *(int **)(iVar1 + 8), piVar10 != (int *)0x0)) {
        iVar1 = *piVar10;
        local_2c[0] = 0;
        if (piVar10[4] != 0) {
          return piVar10[4];
        }
        if ((*(int *)(iVar1 + 4) == 0) || (*(int *)(iVar1 + 4) == *(int *)(iVar1 + 8))) {
          iVar9 = *param_1;
          piVar2 = (int *)FUN_0001d698(iVar9,iVar9,0x48,0);
          if (piVar2 != (int *)0x0) {
            iVar3 = FUN_0001d7d8(iVar9,piVar10[1]);
            *piVar2 = iVar3;
            if (iVar3 == 0) {
              FUN_0001cfe0(iVar9,piVar2);
            }
            else {
              iVar5 = *(int *)(*(int *)(iVar9 + 0x10) + 0xc);
              piVar10[4] = (int)piVar2;
              *(byte *)((int)piVar2 + 0x2a) = *(byte *)((int)piVar2 + 0x2a) | 0x10;
              *(undefined2 *)(piVar2 + 9) = 1;
              piVar2[0x10] = iVar5;
              *(undefined2 *)(piVar2 + 8) = 0xffff;
              piVar6 = piVar2 + 0xc;
              piVar2[0xc] = 0;
              piVar7 = piVar2 + 0xd;
              uVar4 = FUN_0001d7d8(iVar9,iVar3);
              FUN_0002dfc4(iVar9,piVar6,piVar7,uVar4);
              FUN_0002dfc4(iVar9,piVar6,piVar7,0);
              uVar4 = FUN_0001d7d8(iVar9,*piVar2);
              FUN_0002dfc4(iVar9,piVar6,piVar7,uVar4);
              iVar1 = FUN_0003c410(iVar9,piVar2,piVar10,*(undefined4 *)(iVar1 + 8),local_2c);
              if (iVar1 == 0) {
                return piVar10[4];
              }
              FUN_000355e4(param_1,"%s",local_2c[0]);
              FUN_0001cfe0(iVar9,local_2c[0]);
              iVar1 = piVar10[4];
              if (iVar1 != 0) {
                *(byte *)(iVar1 + 0x2a) = *(byte *)(iVar1 + 0x2a) | 2;
                FUN_00026344(iVar9);
                piVar10[4] = 0;
              }
            }
          }
        }
      }
    }
    if ((param_2 & 2) == 0) {
      if (param_4 == 0) {
        FUN_000355e4(param_1,"%s: %s",pcVar8,param_3);
      }
      else {
        FUN_000355e4(param_1,"%s: %s.%s",pcVar8,param_4,param_3);
      }
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      return 0;
    }
  }
  return 0;
}
