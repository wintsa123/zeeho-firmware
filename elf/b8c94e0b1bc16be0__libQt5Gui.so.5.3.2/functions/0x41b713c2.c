// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b71230、__aeabi_idivmod、FUN_41b71284，操作全局量 LAB_41b71498，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b713c2
// 地址：0x41b713c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b713c2(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int local_38;

  iVar1 = (int)param_3 >> 8;
  iVar4 = *(int *)(param_1 + 0x48) >> 8;
  iVar9 = iVar1;
  iVar2 = iVar4;
  if (iVar4 <= iVar1) {
    iVar9 = iVar4;
    iVar2 = iVar1;
  }
  if ((iVar9 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x10) <= iVar2)) {
    iVar2 = *(int *)(param_1 + 0x44);
    uVar8 = *(uint *)(param_1 + 0x40);
    iVar9 = iVar2 - *(int *)(param_1 + 0x48);
    if (iVar4 != iVar1) {
      iVar6 = param_3 - iVar2;
      iVar7 = param_2 - uVar8;
      if (iVar7 == 0) {
        iVar2 = 0;
        if (-1 < iVar6) {
          iVar2 = 0x100;
        }
        iVar7 = (uVar8 & 0xff) * 2;
        if (-1 < iVar6) {
          iVar6 = 1;
        }
        else {
          iVar6 = -1;
        }
        iVar4 = iVar4 + iVar6;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (iVar2 - iVar9);
        *(int *)(param_1 + 0x20) = (iVar2 - iVar9) * iVar7 + *(int *)(param_1 + 0x20);
        FUN_41b71230(param_1,(int)uVar8 >> 8,iVar4);
        iVar9 = (iVar2 + -0x80) * 2;
        while( true ) {
          if (iVar4 == iVar1) break;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar9;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar9 * iVar7;
          iVar4 = iVar4 + iVar6;
          FUN_41b71230(param_1,(int)uVar8 >> 8,iVar4);
        }
        iVar2 = iVar2 + ((param_3 & 0xff) - 0x100);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar2;
        *(int *)(param_1 + 0x20) = iVar2 * iVar7 + *(int *)(param_1 + 0x20);
        goto LAB_41b71498;
      }
      if (iVar6 < 0) {
        iVar6 = iVar2 - param_3;
        local_38 = -1;
        iVar3 = 0;
        iVar2 = iVar9;
      }
      else {
        local_38 = 1;
        iVar3 = 0x100;
        iVar2 = 0x100 - iVar9;
      }
      lVar10 = __aeabi_idivmod(iVar7 * iVar2,iVar6);
      if (lVar10 < 0) {
        lVar10 = CONCAT44((int)((ulonglong)lVar10 >> 0x20) + iVar6,(int)lVar10 + -1);
      }
      uVar5 = uVar8 + (int)lVar10;
      FUN_41b71284(param_1,iVar4,uVar8,iVar9,uVar5,iVar3);
      iVar4 = iVar4 + local_38;
      FUN_41b71230(param_1,(int)uVar5 >> 8,iVar4);
      uVar8 = uVar5;
      if (iVar1 != iVar4) {
        lVar11 = __aeabi_idivmod(iVar7 * 0x100,iVar6);
        iVar2 = (int)((ulonglong)lVar10 >> 0x20) - iVar6;
        if (lVar11 < 0) {
          lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20) + iVar6,(int)lVar11 + -1);
        }
        do {
          iVar2 = iVar2 + (int)((ulonglong)lVar11 >> 0x20);
          if (iVar2 < 0) {
            iVar9 = (int)lVar11;
          }
          else {
            iVar2 = iVar2 - iVar6;
            iVar9 = (int)lVar11 + 1;
          }
          uVar8 = uVar5 + iVar9;
          FUN_41b71284(param_1,iVar4,uVar5,0x100 - iVar3,uVar8,iVar3);
          iVar4 = iVar4 + local_38;
          FUN_41b71230(param_1,(int)uVar8 >> 8,iVar4);
          uVar5 = uVar8;
        } while (iVar1 != iVar4);
      }
      iVar9 = 0x100 - iVar3;
    }
    FUN_41b71284(param_1,iVar4,uVar8,iVar9,param_2,param_3 & 0xff);
  }
LAB_41b71498:
  *(int *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0x44) = param_3;
  *(uint *)(param_1 + 0x48) = param_3 & 0xffffff00;
  return;
}
