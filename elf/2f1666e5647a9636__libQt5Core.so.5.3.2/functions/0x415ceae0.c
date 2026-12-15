// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、FUN_414f8bc8、FUN_414d5462、QString::toLower、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415ceae0
// 地址：0x415ceae0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_415ceae0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined1 *local_34;
  uint local_30;
  uint local_2c;

  iVar9 = param_4 + 4;
  uVar5 = *(uint *)(*(int *)(param_3 + 8) + param_4);
  for (iVar10 = 0;
      iVar10 < (int)(uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18); iVar10 = iVar10 + 1) {
    iVar6 = *(int *)(param_3 + 8);
    uVar7 = *(uint *)(iVar6 + iVar9);
    uVar3 = *(uint *)(iVar6 + iVar9 + 4);
    uVar8 = *(uint *)(iVar6 + iVar9 + 8);
    uVar1 = uVar8 >> 0x18;
    FUN_414dabe4(&local_38,
                 (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) + iVar6);
    FUN_414f8bc8(&local_48,local_38,local_34);
    iVar6 = *(int *)(param_3 + 8);
    local_44 = QArrayData::shared_null;
    local_38 = local_48;
    FUN_414d5462();
    local_34 = local_44;
    FUN_414d5462();
    bVar11 = (uVar8 >> 0x10 & 1) != 0;
    local_2c = (uint)bVar11;
    local_30 = uVar1;
    if (!bVar11) {
      QString::toLower();
      uVar2 = local_40;
      local_40 = local_38;
      local_38 = uVar2;
      FUN_414d7bdc(&local_40);
    }
    FUN_414d7bdc(&local_44);
    iVar4 = FUN_415cdc92(&local_38,param_5);
    if (iVar4 != 0) {
      FUN_414dabe4(&local_40,
                   iVar6 + (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18));
      FUN_414f8bc8(&local_44,local_40,uStack_3c);
      FUN_415cde08(param_2,&local_44,uVar1,&local_48);
      FUN_414d7bdc(&local_44);
    }
    FUN_414d7bdc(&local_34);
    FUN_414d7bdc(&local_38);
    FUN_414d7bdc(&local_48);
    iVar9 = iVar9 + 0xc;
  }
  return;
}
