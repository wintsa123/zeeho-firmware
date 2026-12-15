// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dc9cc、FUN_414d7bdc、FUN_414e76c0、QChar::isSpace_helper、QString::clear，操作全局量 LAB_4155b2cc、LAB_4155b324，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155b288
// 地址：0x4155b288
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4155b288(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *local_24;

  iVar6 = 0;
  bVar1 = false;
  *param_1 = QListData::shared_null;
  local_24 = QArrayData::shared_null;
  iVar5 = 0;
  puVar7 = param_1;
  do {
    iVar4 = *param_2;
    if (*(int *)(iVar4 + 4) <= iVar6) {
      if (*(int *)(local_24 + 4) != 0) {
        FUN_414dc9cc(param_1,&local_24,iVar4,*(int *)(local_24 + 4),puVar7);
      }
      FUN_414d7bdc(&local_24);
      return param_1;
    }
    uVar2 = (uint)*(ushort *)(iVar4 + iVar6 * 2 + *(int *)(iVar4 + 0xc));
    if (uVar2 == 0x22) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 3) {
        uVar3 = 0x22;
LAB_4155b2cc:
        FUN_414e76c0(&local_24,uVar3);
        goto LAB_4155b324;
      }
    }
    else {
      if (iVar5 == 1) {
        bVar1 = (bool)(bVar1 ^ 1);
      }
      if ((bVar1) ||
         (((uVar2 != 0x20 && (4 < uVar2 - 9)) &&
          ((uVar2 < 0x80 ||
           (((uVar2 != 0x85 && (uVar2 != 0xa0)) &&
            (iVar5 = QChar::isSpace_helper(uVar2), iVar5 == 0)))))))) {
        uVar3 = *(undefined2 *)(iVar6 * 2 + *param_2 + *(int *)(*param_2 + 0xc));
        goto LAB_4155b2cc;
      }
      iVar5 = 0;
      if (*(int *)(local_24 + 4) == 0) goto LAB_4155b326;
      FUN_414dc9cc(param_1,&local_24);
      QString::clear();
LAB_4155b324:
      iVar5 = 0;
    }
LAB_4155b326:
    iVar6 = iVar6 + 1;
  } while( true );
}
