// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_00067854，操作全局量 LAB_00067abe、LAB_00067af6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067a20
// 地址：0x67a20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00067a20(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar8;
  int *piVar7;
  int iVar9;
  int iVar10;

  if (param_2 == 0) {
    return;
  }
  do {
    if (*param_3 != 0) {
      return;
    }
    iVar10 = *(int *)(param_2 + 0x14);
    if (iVar10 != 0) {
      if (*(int *)(iVar10 + 0x18) == 0) {
        iVar2 = *(int *)(iVar10 + 0x28);
        *(undefined4 *)(iVar10 + 0x1c) = 0;
        *(undefined4 *)(iVar10 + 0x20) = 0;
        *(undefined4 *)(iVar10 + 0x18) = 0;
      }
      else {
        sqlite3_free(*(undefined4 *)(iVar10 + 0x1c));
        iVar2 = *(int *)(iVar10 + 0x28);
        *(undefined4 *)(iVar10 + 0x1c) = 0;
        *(undefined4 *)(iVar10 + 0x20) = 0;
        *(undefined4 *)(iVar10 + 0x18) = 0;
      }
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar10 + 0x40);
        if (0 < iVar2) {
          iVar4 = 0;
          iVar1 = iVar10;
          do {
            while (puVar3 = *(undefined4 **)(iVar1 + 0x5c), puVar3 == (undefined4 *)0x0) {
LAB_00067abe:
              iVar4 = iVar4 + 1;
              iVar1 = iVar1 + 0x18;
              if (iVar4 == iVar2) goto LAB_00067af6;
            }
            iVar9 = puVar3[1];
            puVar3[2] = 0;
            puVar3[7] = 1;
            if (iVar9 < 1) goto LAB_00067abe;
            piVar6 = (int *)*puVar3;
            piVar7 = piVar6;
            do {
              piVar8 = piVar7 + 1;
              iVar5 = *piVar7;
              *(undefined8 *)(iVar5 + 0x58) = 0;
              *(undefined4 *)(iVar5 + 0x50) = 0;
              *(undefined4 *)(iVar5 + 0x54) = 0;
              piVar7 = piVar8;
            } while (piVar6 + iVar9 != piVar8);
            iVar4 = iVar4 + 1;
            iVar1 = iVar1 + 0x18;
          } while (iVar4 != iVar2);
        }
LAB_00067af6:
        iVar2 = FUN_00067854(*param_1,param_1 + 0xd,0,iVar10);
        *param_3 = iVar2;
      }
      *(undefined8 *)(iVar10 + 0x10) = 0;
      *(undefined4 *)(iVar10 + 8) = 0;
      *(undefined4 *)(iVar10 + 0x30) = 0;
    }
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x20) = 0;
    FUN_00067a20(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    param_2 = *(int *)(param_2 + 0x10);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}
