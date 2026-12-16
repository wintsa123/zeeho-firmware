// 功能：实现 contains：处理相关业务逻辑；调用 QPainterPath::contains、isEmpty、controlPointRect、QRectF::contains、FUN_41b8f2ae，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：contains
// 地址：0x41b910aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QPainterPath::contains(QPointF const&) const */

uint __thiscall QPainterPath::contains(QPainterPath *this,QPointF *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;

  iVar1 = isEmpty(this);
  if (iVar1 == 0) {
    controlPointRect(this);
    local_58 = extraout_s0;
    local_54 = extraout_s1;
    local_50 = extraout_s2;
    local_4c = extraout_s3;
    iVar1 = QRectF::contains((QPointF *)&local_58);
    if (iVar1 != 0) {
      iVar9 = *(int *)this;
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_84 = 0;
      for (iVar1 = 0; iVar7 = *(int *)(iVar9 + 4), iVar1 < *(int *)(iVar7 + 4); iVar1 = iVar1 + 1) {
        iVar5 = iVar1 * 0xc;
        iVar2 = *(int *)(iVar7 + 0xc);
        puVar6 = (undefined4 *)(iVar2 + iVar5 + iVar7);
        iVar3 = puVar6[2];
        if (iVar3 == 1) {
          local_44 = puVar6[1];
          local_48 = *puVar6;
          FUN_41b8f2ae(&local_80,(QBezier *)&local_48,param_1,&local_84);
          local_7c = puVar6[1];
          local_80 = *puVar6;
        }
        else if (iVar3 == 2) {
          puVar4 = (undefined4 *)(iVar5 + 0xc + iVar2 + iVar7);
          puVar8 = (undefined4 *)(iVar7 + iVar5 + 0x18 + iVar2);
          local_6c = puVar6[1];
          local_70 = *puVar6;
          iVar1 = iVar1 + 2;
          local_64 = puVar4[1];
          local_68 = *puVar4;
          local_5c = puVar8[1];
          local_60 = *puVar8;
          QBezier::fromPoints((QBezier *)&local_48,(QPointF *)&local_80,(QPointF *)&local_70,
                              (QPointF *)&local_68,(QPointF *)&local_60);
          FUN_41b8f5ee((QBezier *)&local_48,param_1,&local_84,0);
          local_7c = puVar8[1];
          local_80 = *puVar8;
        }
        else if (iVar3 == 0) {
          if (0 < iVar1) {
            FUN_41b8f2ae(&local_80,&local_78,param_1,&local_84);
          }
          local_80 = *puVar6;
          local_7c = puVar6[1];
          local_78 = *puVar6;
          local_74 = puVar6[1];
        }
      }
      iVar1 = FUN_41ae3560(&local_80,&local_78);
      if (iVar1 != 0) {
        FUN_41b8f2ae(&local_80,&local_78,param_1,&local_84);
      }
      if (*(int *)(iVar9 + 0xc) == 1) {
        return (uint)(local_84 != 0);
      }
      return local_84 & 1;
    }
  }
  return 0;
}
