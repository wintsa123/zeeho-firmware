// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890666、FUN_4188fae8、FUN_4188fa1c、FUN_41967450、QGesture::hasHotSpot，操作全局量 LAB_419691fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41969118
// 地址：0x41969118
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969118(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                 int param_6,undefined4 **param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 **ppuVar7;
  undefined4 *local_58;
  QGesture *local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  QGraphicsItem *local_48;
  int local_44 [3];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30 [3];

  local_58 = &QHashData::shared_null;
  FUN_41890666(auStack_38);
  do {
    iVar2 = FUN_4188fae8(auStack_38);
    if (iVar2 == 0) {
      FUN_4188fa1c(auStack_38);
      if (param_6 != 0) {
        FUN_41967450(param_6,local_58);
      }
      FUN_4188fa1c(&local_58);
      return;
    }
    local_54 = *(QGesture **)(local_30[0] + 8);
    for (; local_34 != 0; local_34 = local_34 + -1) {
      iVar2 = QGesture::hasHotSpot(local_54);
      if (iVar2 != 0) {
        local_50 = QGesture::gestureType(local_54);
        piVar1 = local_44 + 1;
        local_44[1] = 0;
        local_44[2] = 0;
        FUN_419670b0(auStack_4c,param_1,piVar1,*(int *)(local_54 + 4) + 0x50,0);
        for (iVar2 = 0; iVar3 = FUN_4195fee0(auStack_4c), iVar2 < iVar3; iVar2 = iVar2 + 1) {
          puVar4 = (undefined4 *)FUN_4195ff1a(auStack_4c,iVar2);
          local_48 = (QGraphicsItem *)*puVar4;
          QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)local_48);
          local_44[0] = QGraphicsItem::toGraphicsObject(local_48);
          if (local_44[0] != 0) {
            iVar6 = *(int *)(*(int *)(local_48 + 4) + 0xa0);
            iVar3 = FUN_419605f4(iVar6,&local_50);
            if (((iVar3 != 0) && (iVar3 != iVar6 + 8)) &&
               ((param_3 == 0 || ((param_3 & *(uint *)(iVar3 + 0x10)) != 0)))) {
              iVar3 = FUN_41890768(&local_58,&local_54);
              ppuVar7 = &local_58;
              if (iVar3 == 0) {
LAB_419691fa:
                FUN_418908e0(piVar1,ppuVar7,&local_54);
              }
              else {
                FUN_4189077e(&local_58,&local_54);
                ppuVar7 = param_7;
                if (param_7 != (undefined4 **)0x0) goto LAB_419691fa;
              }
              if (param_4 != 0) {
                uVar5 = FUN_41971b48(param_4,local_44);
                FUN_418908e0(piVar1,uVar5,&local_54);
              }
              if (param_5 != 0) {
                FUN_41971c80(piVar1,param_5,local_44);
              }
            }
          }
          iVar3 = QGraphicsItem::isPanel(local_48);
          if (iVar3 != 0) break;
        }
        FUN_4195fe68(auStack_4c);
      }
    }
    FUN_4188fe2c(local_30);
  } while( true );
}
