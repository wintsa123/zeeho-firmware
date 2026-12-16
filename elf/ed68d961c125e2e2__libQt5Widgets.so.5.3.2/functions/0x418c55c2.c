// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c54c2、FUN_41898f30、FUN_4186e0ca、QString::mid、QString::startsWith，操作全局量 LAB_418c562e、LAB_418c560e，根据条件分支处理，包含循环遍历。
// 名称：FUN_418c55c2
// 地址：0x418c55c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c55c2(int param_1,int *param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *local_34;
  undefined1 auStack_30 [4];
  undefined4 *local_2c [2];

  FUN_418c54c2();
  bVar2 = false;
  iVar7 = 0;
  local_34 = &QArrayData::shared_null;
  do {
    if (*(int *)(*param_2 + 4) <= iVar7) {
      FUN_41898f30(param_1,&local_34);
      FUN_4186e0ca(&local_34);
      return;
    }
    QString::mid((int)auStack_30,(int)param_2);
    iVar3 = QString::startsWith(auStack_30,0x27,1);
    if (iVar3 == 0) {
      sVar1 = *(short *)(*param_2 + iVar7 * 2 + *(int *)(*param_2 + 0xc));
      if (bVar2) {
LAB_418c562e:
        FUN_418c7fde(&local_34);
        goto LAB_418c560e;
      }
      if (sVar1 == 100) {
        iVar3 = FUN_418c42ee(param_1,param_2,iVar7);
        if (3 < iVar3) {
          iVar3 = 4;
        }
        puVar4 = operator_new(8);
        uVar6 = *(undefined4 *)(param_1 + 0x10);
      }
      else if (sVar1 == 0x4d) {
        iVar3 = FUN_418c42ee(param_1,param_2,iVar7);
        if (3 < iVar3) {
          iVar3 = 4;
        }
        puVar4 = operator_new(8);
        uVar6 = *(undefined4 *)(param_1 + 0xc);
      }
      else {
        if (sVar1 != 0x79) goto LAB_418c562e;
        iVar3 = FUN_418c42ee(param_1,param_2,iVar7);
        if (3 < iVar3) {
          iVar3 = 4;
        }
        puVar4 = operator_new(8);
        uVar6 = *(undefined4 *)(param_1 + 8);
      }
      *puVar4 = uVar6;
      puVar4[1] = iVar3;
      if (**(uint **)(param_1 + 4) < 2) {
        puVar5 = (undefined4 *)QListData::append();
        *puVar5 = puVar4;
      }
      else {
        puVar5 = (undefined4 *)FUN_418c82d6(param_1 + 4,0x7fffffff,1);
        *puVar5 = puVar4;
      }
      FUN_41898f30(param_1,&local_34);
      local_2c[0] = local_34;
      local_34 = &QArrayData::shared_null;
      FUN_4186e0ca(local_2c);
      if (*(int *)(param_1 + 0x14) == 0) {
        *(undefined4 **)(param_1 + 0x14) = puVar4;
      }
    }
    else {
      bVar2 = (bool)(bVar2 ^ 1);
LAB_418c560e:
      iVar3 = 1;
    }
    iVar7 = iVar7 + iVar3;
    FUN_4186e0ca(auStack_30);
  } while( true );
}
