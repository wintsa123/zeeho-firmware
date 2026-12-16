// 功能：实现 takeColumn：处理相关业务逻辑；调用 QStandardItem::takeColumn、columnCount、FUN_41bbb236、FUN_41bbda28、FUN_41bbb39a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：takeColumn
// 地址：0x41bbc778
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::takeColumn(int) */

int QStandardItem::takeColumn(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  QStandardItem *in_r1;
  int in_r2;
  int iVar6;
  int iVar7;
  uint *local_2c [2];

  if (-1 < in_r2) {
    iVar6 = *(int *)(in_r1 + 4);
    iVar2 = columnCount(in_r1);
    if (in_r2 < iVar2) {
      if (*(int *)(iVar6 + 4) != 0) {
        FUN_41bbb236(*(undefined4 *)(*(int *)(iVar6 + 4) + 4));
      }
      iVar2 = *(int *)(iVar6 + 0x14);
      local_2c[0] = &QListData::shared_null;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        iVar3 = FUN_41bbda28(iVar6,iVar2,in_r2);
        iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + iVar3 * 4 + *(int *)(*(int *)(iVar6 + 0x10) + 0xc)
                        );
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 4);
          FUN_41bbb39a(iVar4,0);
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        iVar4 = *(int *)(iVar6 + 0x10);
        FUN_41bbe31e(iVar6 + 0x10,iVar4 + iVar3 * 4 + *(int *)(iVar4 + 0xc),
                     iVar3 * 4 + 4 + *(int *)(iVar4 + 0xc) + iVar4);
        if (*local_2c[0] < 2) {
          piVar5 = (int *)QListData::prepend();
          *piVar5 = iVar7;
        }
        else {
          piVar5 = (int *)FUN_41bbe386(local_2c,0,1);
          *piVar5 = iVar7;
        }
      }
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + -1;
      if (*(int *)(iVar6 + 4) != 0) {
        FUN_41bbbbb2(*(undefined4 *)(*(int *)(iVar6 + 4) + 4));
      }
      puVar1 = local_2c[0];
      local_2c[0] = &QListData::shared_null;
      *(uint **)param_1 = puVar1;
      FUN_41bbda8e(local_2c);
      return param_1;
    }
  }
  *(undefined4 **)param_1 = &QListData::shared_null;
  return param_1;
}
