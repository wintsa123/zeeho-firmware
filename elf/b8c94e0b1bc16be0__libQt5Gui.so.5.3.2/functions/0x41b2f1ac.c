// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ddf4、FUN_41b1da8e、FUN_41b274d2、FUN_41b27636、FUN_41b2742e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2f1ac
// 地址：0x41b2f1ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f1ac(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 local_58;
  undefined1 local_56;
  undefined1 local_55;
  undefined4 local_54;
  undefined4 local_50;
  int iStack_4c;
  undefined4 local_48;
  int iStack_44;
  undefined2 local_40;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 local_30;
  int iStack_2c;

  if (param_2 != param_3) {
    FUN_41b2ddf4();
    iVar11 = param_1 + 0x98;
    FUN_41b2ddf4(param_1,param_4 + param_2);
    if (param_3 == -1) {
      iVar2 = 0;
    }
    else {
      uVar1 = FUN_41b1da8e(iVar11,param_3,0);
      iVar2 = FUN_41b274d2(iVar11,uVar1,0);
    }
    iVar13 = param_1 + 0x9c;
    iVar3 = FUN_41b1da8e(iVar11,param_2,0);
    iVar10 = 0;
    iVar4 = FUN_41b1da8e(iVar11,param_4 + param_2,0);
    while (iVar4 != iVar3) {
      iVar5 = FUN_41b27636(iVar11,iVar3);
      iVar10 = FUN_41b274d2(iVar11,iVar3,0);
      iVar6 = FUN_41b2742e(iVar13,iVar10 + 1,0);
      iVar7 = *(int *)(param_1 + 0x9c);
      iVar12 = iVar6 * 0x3c + iVar7;
      iVar8 = *(int *)(param_1 + 0x98) + iVar3 * 0x20;
      local_58 = 1;
      local_55 = (undefined1)param_5;
      local_54 = *(undefined4 *)(iVar8 + 0x1c);
      local_50 = *(undefined4 *)(iVar8 + 0x18);
      iStack_44 = (*(int *)(iVar12 + 0x38) << 1) >> 1;
      uVar1 = *(undefined4 *)(iVar8 + 0x14);
      local_56 = *(int *)(param_1 + 100) != 0;
      local_40 = 0;
      local_3c = *(undefined4 *)(iVar8 + 0x1c);
      iStack_4c = iVar10;
      local_48 = uVar1;
      local_3e = local_56;
      local_3d = local_55;
      uStack_38 = local_50;
      local_34 = iVar2;
      local_30 = uVar1;
      iStack_2c = iStack_44;
      iVar3 = FUN_41b275b4(iVar13,iVar6,0);
      iVar9 = iVar2;
      if (iVar10 + 1 == iVar3) {
        iVar3 = FUN_41b275e4(iVar13,iVar6);
        if (*(int *)(iVar7 + iVar3 * 0x3c + 0x1c) == 1) {
          local_58 = 7;
        }
        else {
          local_58 = 5;
        }
        iVar10 = FUN_41b2e752(param_1,iVar10,&local_48,6,param_5);
        if (param_3 != -1) {
          iVar9 = iVar2 + 1;
          FUN_41b2f05c(param_1,iVar2,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),
                       local_48,param_5,5);
          if (*(int *)(*(int *)(param_1 + 0x9c) + iVar3 * 0x3c + 0x1c) == 1) {
            local_40 = 6;
          }
          else {
            local_40 = 4;
          }
          local_30 = local_48;
        }
        iVar12 = 0;
      }
      else {
        iVar10 = FUN_41b2e6a2(param_1,iVar10,uVar1,param_5);
        if (param_3 != -1) {
          FUN_41b2e5f8(param_1,iVar2,*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x14),
                       *(undefined4 *)(iVar8 + 0x1c),param_5);
          iVar9 = iVar2 + *(int *)(iVar8 + 0x14);
        }
      }
      FUN_41b2e05c(param_1,&local_58);
      if (iVar12 != 0) {
        *(uint *)(iVar12 + 0x38) =
             *(uint *)(iVar12 + 0x38) & 0x80000000 | *(uint *)(param_1 + 0x58) & 0x7fffffff;
      }
      if (param_3 != -1) {
        FUN_41b2e05c(param_1,&local_40);
      }
      iVar3 = iVar5;
      iVar2 = iVar9;
    }
    if (iVar10 != 0) {
      FUN_41b2de6a(param_1,iVar10);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xf8) << 0x1d)) {
      FUN_41b2e92c(param_1);
    }
  }
  return;
}
