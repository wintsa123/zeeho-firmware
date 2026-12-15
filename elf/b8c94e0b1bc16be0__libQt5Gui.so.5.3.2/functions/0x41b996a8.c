// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6b32、QListData::realloc、QListData::detach、FUN_41b98770、FUN_41ad6ab4，使用字符串 "QVector"，并访问全局量 DAT_41bc7345，根据条件分支处理。
// 名称：FUN_41b996a8
// 地址：0x41b996a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Data * FUN_41b996a8(Data *param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  Data *pDVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  Data *local_20;
  int *local_1c;

  uVar1 = *(undefined1 *)(*param_2 + 0x14);
  *(undefined1 *)(*param_2 + 0x14) = 0;
  local_20 = param_1;
  local_1c = param_2;
  FUN_41ad6b32(param_2,"QVector");
  local_1c = (int *)*param_2;
  *(undefined1 *)(local_1c + 5) = uVar1;
  local_1c[3] = local_1c[3] + 1;
  local_20 = (Data *)&QListData::shared_null;
  if (_operator>> < *(int *)(*param_3 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)&local_20);
    }
    else {
      iVar3 = _intersect * 4;
      pDVar2 = (Data *)QListData::detach((int)&local_20);
      FUN_41b98770(local_20 + *(uint *)(local_20 + 8) * 4 + 0x10,
                   local_20 + *(uint *)(local_20 + 0xc) * 4 + 0x10,operator_new + iVar3);
      iVar3 = FUN_41ad6ab4(pDVar2);
      if (iVar3 == 0) {
        QListData::dispose(pDVar2);
      }
    }
  }
  iVar3 = 0;
  while( true ) {
    iVar7 = *param_3;
    if (*(int *)(iVar7 + 4) <= iVar3) break;
    puVar8 = (undefined4 *)(*(int *)(iVar7 + 0xc) + iVar3 * 4 + iVar7);
    if (*(uint *)local_20 < 2) {
      uVar9 = *puVar8;
      puVar8 = (undefined4 *)QListData::append();
      *puVar8 = uVar9;
    }
    else {
      puVar4 = (undefined4 *)FUN_41b27d4e(&local_20,0x7fffffff,1);
      *puVar4 = *puVar8;
    }
    iVar3 = iVar3 + 1;
  }
  iVar7 = 0;
  iVar3 = local_1c[5];
  *(undefined1 *)(local_1c + 5) = 0;
  FUN_41ade9a8(&local_1c,0x28);
  while( true ) {
    if ((int)(*(uint *)(local_20 + 0xc) - *(uint *)(local_20 + 8)) <= iVar7) break;
    if (iVar7 != 0) {
      FUN_41ad6b32(&local_1c,&DAT_41bc7345);
    }
    iVar6 = *(uint *)(local_20 + 8) + iVar7;
    iVar7 = iVar7 + 1;
    FUN_41b62b9c(*(undefined4 *)(local_20 + iVar6 * 4 + 0x10),&local_1c);
  }
  FUN_41ade9a8(&local_1c,0x29);
  *(char *)(local_1c + 5) = (char)iVar3;
  piVar5 = (int *)FUN_41ad6b0a(&local_1c);
  iVar7 = *piVar5;
  iVar3 = *(int *)(iVar7 + 0xc);
  *(int *)param_1 = iVar7;
  *(int *)(iVar7 + 0xc) = iVar3 + 1;
  iVar3 = FUN_41ad6ab4(local_20);
  if (iVar3 == 0) {
    QListData::dispose(local_20);
  }
  FUN_41ad6ecc(&local_1c);
  return param_1;
}
