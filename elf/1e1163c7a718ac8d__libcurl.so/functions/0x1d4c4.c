// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_00042e04、FUN_0002b628、FUN_0002b634、FUN_00049488，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d4c4
// 地址：0x1d4c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001d4c4(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  int local_4c;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [16];

  iVar5 = *(int *)(param_1 + 0x7b8);
  FUN_00049440(&local_3c);
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,5,2);
  }
  FUN_0002b628(iVar5,auStack_34);
  iVar3 = FUN_0002b634(auStack_34);
  if (iVar3 == 0) {
    local_4c = 0;
  }
  else {
    iVar8 = 0;
    local_4c = 0;
    uVar2 = 0xff;
    do {
      iVar3 = *(int *)(iVar3 + 0xc);
      piVar6 = *(int **)(iVar3 + 8);
      while( true ) {
        iVar1 = (int)((ulonglong)uVar2 >> 0x20);
        if (piVar6 == (int *)0x0) break;
        iVar7 = *piVar6;
        if (((*(int *)(iVar7 + 0x1d8) == 0) && (-1 < (int)((uint)*(byte *)(iVar7 + 0x1b0) << 0x19)))
           && (*(char *)(iVar7 + 0x316) == '\0')) {
          uVar10 = FUN_00049488(local_3c,uStack_38,*(undefined4 *)(iVar7 + 0x100),
                                *(undefined4 *)(iVar7 + 0x104));
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          bVar9 = (uint)uVar2 < (uint)uVar10;
          if ((int)((iVar1 - iVar4) - (uint)bVar9) < 0 !=
              (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar9))) {
            iVar8 = iVar3;
            local_4c = iVar7;
            uVar2 = uVar10;
          }
        }
        piVar6 = (int *)piVar6[2];
      }
      iVar3 = FUN_0002b634(auStack_34);
    } while (iVar3 != 0);
    if (local_4c != 0) {
      FUN_0001d0c8(iVar8,local_4c);
      *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
    }
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e2c(param_1,5);
  }
  return local_4c;
}
