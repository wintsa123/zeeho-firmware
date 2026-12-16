// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::isEmpty、QPainterPath::controlPointRect、QPainterPath::elementCount、QPainterPath::elementAt、FUN_41b9a6b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9c2c2
// 地址：0x41b9c2c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c2c2(int *param_1,QPainterPath *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_s0;
  float extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  int local_898;
  int iStack_894;
  undefined1 auStack_890 [8];
  int local_888;
  int iStack_884;
  undefined1 auStack_880 [8];
  undefined1 auStack_878 [8];
  int local_870;
  int local_86c;
  undefined4 local_868;
  undefined4 local_864;
  undefined4 local_860;
  undefined4 local_85c;
  int local_858;
  undefined4 local_854;
  float local_850;
  undefined4 local_84c;
  float local_848;
  undefined1 auStack_844 [2048];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_44 = QPainterPath::isEmpty(param_2);
  if (local_44 == 0) {
    iVar4 = *param_1;
    local_40 = *(undefined4 *)(iVar4 + 4);
    local_3c = *(undefined4 *)(iVar4 + 8);
    uStack_38 = *(undefined4 *)(iVar4 + 0xc);
    uStack_34 = *(undefined4 *)(iVar4 + 0x10);
    uStack_30 = *(undefined4 *)(iVar4 + 0x14);
    uStack_2c = *(undefined4 *)(iVar4 + 0x18);
    QPainterPath::controlPointRect(param_2);
    iVar4 = *param_1;
    fVar1 = 0.0;
    if (*(char *)(iVar4 + 1) != '\0') {
      fVar1 = 0.484375;
    }
    iVar6 = (int)(longlong)(extraout_s1 + 0.5 + fVar1);
    iVar7 = (int)(longlong)(((extraout_s1 + extraout_s3) - 0.5) + fVar1);
    if (iVar6 < *(int *)(iVar4 + 0x10)) {
      iVar6 = *(int *)(iVar4 + 0x10);
    }
    if (*(int *)(iVar4 + 0x18) <= iVar7) {
      iVar7 = *(int *)(iVar4 + 0x18);
    }
    local_854 = extraout_s0;
    local_850 = extraout_s1;
    local_84c = extraout_s2;
    local_848 = extraout_s3;
    if (iVar6 <= iVar7) {
      *(int *)(iVar4 + 0x30) = iVar6;
      *(int *)(iVar4 + 0x34) = iVar7;
      if (param_3 == 1) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 1;
      }
      *(undefined4 *)(iVar4 + 0x40) = uVar5;
      *(undefined1 **)(iVar4 + 0x58) = auStack_844;
      *(int *)(iVar4 + 0x3c) = (*(int *)(iVar4 + 0x14) + 1) * 0x10000;
      *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0xc) << 0x10;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(char *)(iVar4 + 0x44) = *(char *)(iVar4 + 1);
      iVar4 = 0;
      iVar6 = 0;
      for (iVar7 = 0; iVar2 = QPainterPath::elementCount(param_2), iVar7 < iVar2; iVar7 = iVar7 + 1)
      {
        QPainterPath::elementAt((int)&local_860);
        if (local_858 == 1) {
          local_870 = iVar4;
          local_86c = iVar6;
          QPainterPath::elementAt((int)&local_860);
          local_864 = local_85c;
          local_868 = local_860;
          piVar3 = (int *)FUN_41b9a6b8(auStack_890,&local_868);
          iVar4 = *piVar3;
          iVar6 = piVar3[1];
          FUN_41b9a990(*param_1 + 0x1c,local_870,local_86c,iVar4,iVar6);
        }
        else if (local_858 == 2) {
          local_888 = iVar4;
          iStack_884 = iVar6;
          QPainterPath::elementAt((int)&local_860);
          local_864 = local_85c;
          local_868 = local_860;
          FUN_41b9a6b8(auStack_880,&local_868);
          QPainterPath::elementAt((int)&local_860);
          iVar7 = iVar7 + 2;
          local_864 = local_85c;
          local_868 = local_860;
          FUN_41b9a6b8(auStack_878,&local_868);
          QPainterPath::elementAt((int)&local_860);
          local_864 = local_85c;
          local_868 = local_860;
          FUN_41b9a6b8(&local_870,&local_868);
          FUN_41b9aae8(*param_1 + 0x1c,&local_888,auStack_880,auStack_878,&local_870);
          local_898 = local_870;
          iStack_894 = local_86c;
          iVar4 = local_870;
          iVar6 = local_86c;
        }
        else if (local_858 == 0) {
          if (iVar7 != 0) {
            QPainterPath::elementAt((int)&local_860);
            local_864 = local_85c;
            local_868 = local_860;
            FUN_41b9a6b8(&local_870,&local_868);
            if ((local_870 != iVar4) || (iVar6 != local_86c)) {
              local_898 = iVar4;
              iStack_894 = iVar6;
              FUN_41b9a990(*param_1 + 0x1c,iVar4,iVar6,local_870,local_86c);
            }
          }
          QPainterPath::elementAt((int)&local_860);
          local_864 = local_85c;
          local_868 = local_860;
          FUN_41b9a6b8(&local_898,&local_868);
          iVar4 = local_898;
          iVar6 = iStack_894;
        }
      }
      QPainterPath::elementAt((int)&local_860);
      local_868 = local_860;
      local_864 = local_85c;
      piVar3 = (int *)FUN_41b9a6b8(&local_870);
      if ((*piVar3 != iVar4) || (iVar6 != piVar3[1])) {
        local_898 = iVar4;
        iStack_894 = iVar6;
        FUN_41b9a990(*param_1 + 0x1c,iVar4,iVar6,*piVar3,piVar3[1]);
      }
      FUN_41b9c02c(*param_1 + 0x1c);
    }
    FUN_41b9c56c(auStack_844);
  }
  return;
}
