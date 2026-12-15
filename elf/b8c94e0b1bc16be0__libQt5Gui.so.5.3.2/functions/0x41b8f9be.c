// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::elementCount、FUN_41ae3560、FUN_41b8f342、QPainterPath::elementAt、QBezier::fromPoints，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b8f9be
// 地址：0x41b8f9be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b8f9be(QPainterPath *param_1,float *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  undefined4 local_84;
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
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;

  iVar4 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  do {
    iVar2 = QPainterPath::elementCount(param_1);
    if (iVar2 <= iVar4) {
      iVar4 = FUN_41ae3560(&local_84,&local_7c);
      uVar3 = 0;
      if (iVar4 != 0) {
        uVar3 = FUN_41b8f342(local_84,local_80,local_7c,local_78,param_2);
      }
      return uVar3;
    }
    QPainterPath::elementAt((int)&local_5c);
    uVar1 = local_58;
    uVar3 = local_5c;
    if (local_54 == 1) {
      iVar2 = FUN_41b8f342(local_84,local_80,local_5c,local_58,param_2);
      if (iVar2 != 0) {
        return 1;
      }
      local_84 = uVar3;
      local_80 = uVar1;
    }
    else if (local_54 == 2) {
      iVar4 = iVar4 + 2;
      QPainterPath::elementAt((int)&local_50);
      local_74 = local_50;
      local_70 = local_4c;
      QPainterPath::elementAt((int)&local_50);
      local_6c = local_50;
      local_64 = uVar3;
      local_68 = local_4c;
      local_60 = uVar1;
      QBezier::fromPoints((QBezier *)&local_50,(QPointF *)&local_84,(QPointF *)&local_64,
                          (QPointF *)&local_74,(QPointF *)&local_6c);
      iVar2 = FUN_41b8f6ac(param_2[1],*param_2,*param_2 + param_2[2],(QBezier *)&local_50,0);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FUN_41b8f6ac(param_2[3] + param_2[1],*param_2,*param_2 + param_2[2],
                           (QBezier *)&local_50,0);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FUN_41b8f764(*param_2,param_2[1],param_2[1] + param_2[3],(QBezier *)&local_50,0);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FUN_41b8f764(*param_2 + param_2[2],param_2[1],param_2[1] + param_2[3],
                           (QBezier *)&local_50,0);
      if (iVar2 != 0) {
        return 1;
      }
      local_84 = local_6c;
      local_80 = local_68;
    }
    else if (local_54 == 0) {
      if ((((0 < iVar4) && (iVar2 = FUN_41b8f210(local_84,local_7c), iVar2 != 0)) &&
          (iVar2 = FUN_41b8f210(local_80,local_78), iVar2 != 0)) &&
         (iVar2 = FUN_41b8f342(extraout_s13,extraout_s12,param_2), iVar2 != 0)) {
        return 1;
      }
      local_84 = uVar3;
      local_80 = uVar1;
      local_7c = uVar3;
      local_78 = uVar1;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
