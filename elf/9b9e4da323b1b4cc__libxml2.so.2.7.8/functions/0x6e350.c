// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006dee8、stack、FUN_0006e31c，使用字符串 "searching namespaces stack (c14n)"，并访问全局量 DAT_000befd6，根据条件分支处理。
// 名称：FUN_0006e350
// 地址：0x6e350
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006e350(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;

  if (param_1 == (int *)0x0) {
    FUN_0006dee8("searching namespaces stack (c14n)");
    iVar4 = 0;
  }
  else {
    if (param_2 == 0) {
      puVar6 = &DAT_000befd6;
      puVar8 = &DAT_000befd6;
    }
    else {
      puVar6 = *(undefined1 **)(param_2 + 0xc);
      if (puVar6 == (undefined1 *)0x0) {
        puVar6 = &DAT_000befd6;
      }
      puVar8 = *(undefined1 **)(param_2 + 8);
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = &DAT_000befd6;
      }
    }
    iVar1 = FUN_0006e31c(puVar6,0);
    iVar4 = 0;
    if ((iVar1 != 0) && (iVar1 = FUN_0006e31c(puVar8,0), iVar4 = 0, iVar1 != 0)) {
      iVar4 = 1;
    }
    iVar1 = param_1[4];
    if (iVar1 != 0) {
      if (iVar4 == 0) {
        iVar9 = param_1[1];
      }
      else {
        iVar9 = 0;
      }
      iVar7 = *param_1;
      while (iVar7 = iVar7 + -1, iVar9 <= iVar7) {
        iVar5 = *(int *)(iVar1 + iVar7 * 4);
        if (iVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar5 + 0xc);
        }
        iVar2 = FUN_0006e31c(puVar6,uVar3);
        if (iVar2 != 0) {
          uVar3 = 0;
          if (iVar5 != 0) {
            uVar3 = *(undefined4 *)(iVar5 + 8);
          }
          iVar4 = FUN_0006e31c(puVar8,uVar3);
          return iVar4;
        }
      }
    }
  }
  return iVar4;
}
