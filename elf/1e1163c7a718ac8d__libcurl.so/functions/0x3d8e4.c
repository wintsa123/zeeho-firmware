// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000400e4，操作全局量 LAB_0003da4a、LAB_0003d9c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d8e4
// 地址：0x3d8e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003d8e4(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;

  iVar6 = *(int *)(param_1 + 0xc);
  if (param_3 == 0) {
    if (*(int *)(iVar6 + 0x294) == 5) goto LAB_0003da4a;
  }
  else {
    iVar5 = 0;
    bVar2 = false;
    iVar4 = 0;
    uVar3 = *(uint *)(iVar6 + 0x294);
    do {
      cVar1 = *(char *)(param_2 + iVar5);
      if (cVar1 == '\r') {
        if (uVar3 == 0) {
          uVar8 = 1;
          *(undefined4 *)(iVar6 + 0x294) = 1;
          if (iVar5 != 0) {
            iVar4 = FUN_000400e4(param_1,1,iVar4 + param_2,iVar5 - iVar4);
            if (iVar4 != 0) {
              return iVar4;
            }
LAB_0003d9c6:
            uVar8 = *(uint *)(iVar6 + 0x294);
            iVar4 = iVar5;
          }
        }
        else if (uVar3 == 3) {
          uVar8 = 4;
          *(undefined4 *)(iVar6 + 0x294) = 4;
        }
        else {
          uVar8 = 1;
          *(undefined4 *)(iVar6 + 0x294) = 1;
LAB_0003d962:
          if (uVar8 <= uVar3) goto LAB_0003d984;
        }
      }
      else {
        if (cVar1 == '.') {
          if (uVar3 == 2) {
            uVar8 = 3;
            *(undefined4 *)(iVar6 + 0x294) = 3;
            goto LAB_0003d926;
          }
          *(undefined4 *)(iVar6 + 0x294) = 0;
          if (uVar3 == 3) {
            bVar2 = true;
            goto LAB_0003d984;
          }
        }
        else if (cVar1 == '\n') {
          if (uVar3 == 4 || uVar3 == 1) {
            uVar8 = uVar3 + 1;
            *(uint *)(iVar6 + 0x294) = uVar8;
            if (uVar3 != 0) goto LAB_0003d962;
            uVar8 = 1;
            goto LAB_0003d926;
          }
          *(undefined4 *)(iVar6 + 0x294) = 0;
        }
        else {
          *(undefined4 *)(iVar6 + 0x294) = 0;
        }
        uVar8 = uVar3;
        if (uVar3 != 0) {
LAB_0003d984:
          uVar8 = uVar3 - *(int *)(iVar6 + 0x298);
          iVar7 = *(int *)(iVar6 + 0x298) - uVar3;
          do {
            bVar9 = uVar8 == uVar3;
            uVar3 = uVar3 - 1;
            if (bVar9) {
              bVar9 = bVar2;
              if (uVar8 == 1) {
                bVar9 = false;
              }
              if (bVar9) {
                iVar4 = FUN_000400e4(param_1,1,&DAT_0005d924,uVar8 - 1);
              }
              else {
                if (bVar2) {
                  uVar8 = *(uint *)(iVar6 + 0x294);
                  bVar2 = false;
                  iVar4 = iVar5;
                  goto LAB_0003d926;
                }
                iVar4 = FUN_000400e4(param_1,1,&DAT_0005d924,uVar8);
              }
              if (iVar4 != 0) {
                return iVar4;
              }
              bVar2 = false;
              goto LAB_0003d9c6;
            }
            *(uint *)(iVar6 + 0x298) = iVar7 + uVar3;
          } while (uVar3 != 0);
          uVar8 = *(uint *)(iVar6 + 0x294);
        }
      }
LAB_0003d926:
      iVar5 = iVar5 + 1;
      uVar3 = uVar8;
    } while (param_3 != iVar5);
    if (uVar8 == 5) {
LAB_0003da4a:
      iVar4 = FUN_000400e4(param_1,1,&DAT_0005d924,2);
      *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
      *(undefined4 *)(iVar6 + 0x294) = 0;
      return iVar4;
    }
    if (uVar8 == 0 && iVar4 != param_3) {
      iVar6 = FUN_000400e4(param_1,1,iVar4 + param_2,param_3 - iVar4);
      return iVar6;
    }
  }
  return 0;
}
