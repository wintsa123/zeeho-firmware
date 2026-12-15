// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4150a0d6、FUN_4150a20c、FUN_4150a2ba、FUN_41509f84、FUN_4150a286，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41506b92
// 地址：0x41506b92
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506b92(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_44;
  int local_3c;
  undefined1 auStack_2c [8];

  iVar5 = *param_1;
  iVar11 = *(int *)(iVar5 + 4);
  if (iVar11 == 0) {
    FUN_4150a0d6();
  }
  else {
    iVar3 = *param_2;
    iVar2 = *(int *)(iVar3 + 4);
    if (iVar2 == 1) {
      if (*(int *)(iVar5 + (iVar11 + -1) * 4 + *(int *)(iVar5 + 0xc)) <
          *(int *)(iVar3 + *(int *)(iVar3 + 0xc))) {
        FUN_4150a20c(param_1,iVar11 + 1);
        iVar5 = *param_2;
        iVar2 = *(int *)(iVar5 + 0xc);
        puVar1 = (undefined4 *)FUN_4150a2ba(param_1,iVar11);
        *puVar1 = *(undefined4 *)(iVar5 + iVar2);
        return;
      }
    }
    else if (iVar2 < 1) {
      return;
    }
    iVar10 = 0;
    local_44 = iVar2 + iVar11;
    iVar5 = 0;
    iVar3 = 0;
    FUN_41509f84(auStack_2c,local_44);
    while (iVar3 < iVar11) {
      if (iVar2 <= iVar5) {
        iVar4 = FUN_4150a286(auStack_2c);
        memcpy((void *)(iVar4 + iVar10 * 4),
               (void *)(*param_1 + iVar3 * 4 + *(int *)(*param_1 + 0xc)),(iVar11 - iVar3) * 4);
        break;
      }
      iVar13 = *param_1;
      iVar6 = iVar3 * 4 + *(int *)(iVar13 + 0xc);
      iVar4 = *(int *)(iVar13 + iVar6);
      iVar12 = *param_2;
      iVar7 = *(int *)(iVar12 + 0xc) + iVar5 * 4;
      iVar8 = *(int *)(iVar12 + iVar7);
      if (iVar4 == iVar8) {
        iVar3 = iVar3 + 1;
        local_44 = local_44 + -1;
      }
      else {
        if (iVar4 < iVar8) {
          iVar3 = iVar3 + 1;
          puVar1 = (undefined4 *)FUN_4150a2ba(auStack_2c,iVar10);
          uVar9 = *(undefined4 *)(iVar13 + iVar6);
        }
        else {
          iVar5 = iVar5 + 1;
          puVar1 = (undefined4 *)FUN_4150a2ba(auStack_2c,iVar10);
          uVar9 = *(undefined4 *)(iVar12 + iVar7);
        }
        *puVar1 = uVar9;
        iVar10 = iVar10 + 1;
      }
    }
    FUN_4150a20c(auStack_2c,local_44);
    if (iVar5 < iVar2) {
      iVar11 = FUN_4150a286(auStack_2c);
      memcpy((void *)(iVar11 + iVar10 * 4),(void *)(*param_2 + *(int *)(*param_2 + 0xc) + iVar5 * 4)
             ,(iVar2 - iVar5) * 4);
    }
    FUN_4150a0d6(param_1,auStack_2c);
    FUN_4150a048(auStack_2c);
  }
  return;
}
