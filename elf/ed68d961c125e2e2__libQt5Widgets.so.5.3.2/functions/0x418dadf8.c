// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc284、FUN_418dc276、FUN_418d7166、FUN_4189290c、FUN_418dc4dc，操作全局量 LAB_418dae32、LAB_418daeb8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418dadf8
// 地址：0x418dadf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_418dadf8(uint *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_54;
  uint local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  uint local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  *param_1 = (uint)&QListData::shared_null;
  local_48 = 0;
  iStack_44 = 0;
  local_40 = -1;
  local_3c = -1;
  local_54 = 0;
  if (*(char *)(param_2 + 0x28) == '\0') {
    uVar8 = 0xffffffff;
    local_50 = 0;
    if (*(int *)(param_2 + 0xc) == 1) {
      iVar3 = *param_3;
    }
    else {
      iVar3 = param_3[1];
    }
    while( true ) {
      iVar4 = FUN_418dc284(param_2 + 0x24);
      uVar6 = uVar8;
      if (iVar4 <= (int)local_50) break;
      iVar4 = FUN_418dc276(param_2 + 0x24);
      iVar5 = FUN_418d7166();
      uVar6 = local_50;
      if ((iVar5 == 0) &&
         (uVar8 = local_50, iVar3 <= *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 0x10))) {
        iVar3 = *(int *)(iVar4 + 4);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x28) == '\0')) {
          FUN_418dadf8(&local_38,iVar3,param_3,param_4,param_5);
          uVar8 = *param_1;
          *param_1 = local_38;
          local_38 = uVar8;
          FUN_4189290c(&local_38);
          FUN_418dc4dc(param_1,&local_50);
          return param_1;
        }
        FUN_418da466(&local_48,param_2);
        local_54 = local_50;
        break;
      }
      local_50 = local_50 + 1;
    }
    iVar3 = FUN_418d6bc2(&local_48);
    if (iVar3 == 0) goto LAB_418dae32;
    local_38 = uVar6 + 1;
  }
  else {
    FUN_418da3dc(&local_48,param_2);
LAB_418dae32:
    iVar3 = *(int *)(param_2 + 0xc);
    if (param_5 == 2) {
LAB_418daeb8:
      puVar1 = &local_50;
      local_50 = ~local_54;
    }
    else {
      uVar8 = *param_3 - local_48;
      iVar7 = param_3[1] - iStack_44;
      iVar4 = (local_3c - iStack_44) + 1;
      iVar5 = (local_40 - local_48) + 1;
      local_50 = uVar8;
      iStack_4c = iVar7;
      if (param_5 != 0) {
        iVar2 = 0x2aaaaaab;
        if (param_4 == 0) {
          if (iVar3 == 1) {
            if (((int)uVar8 <= iVar5 / 6) || ((iVar5 * 5) / 6 <= (int)uVar8)) goto LAB_418daf88;
          }
          else if ((iVar7 <= iVar4 / 6) || (iVar2 = iVar4 * -0x2aaaaaa9, (iVar4 * 5) / 6 <= iVar7))
          goto LAB_418dafc0;
        }
        else {
          iStack_34 = iVar4 / 6;
          local_38 = iVar5 / 6;
          local_30 = (iVar5 * 2) / 3 + local_38 + -1;
          local_2c = (iVar4 * 2) / 3 + iStack_34 + -1;
          iVar2 = QRect::contains((QPoint *)&local_38,SUB41(&local_50,0));
          if (iVar2 == 0) goto LAB_418dafe4;
        }
        goto LAB_418daeb8;
      }
      if (param_4 == 0) {
        iVar2 = 0;
        if (iVar3 == 1) {
          iVar2 = 0;
LAB_418daf88:
          if ((int)uVar8 < iVar5 / 2) goto LAB_418daf92;
LAB_418db004:
          if (*(int *)(param_2 + 0xc) == 1) goto LAB_418db00c;
          FUN_418dc500(param_1,&local_54,iVar2);
          local_38 = 1;
        }
        else {
LAB_418dafc0:
          if (iVar7 < iVar4 / 2) goto LAB_418dafca;
LAB_418db02c:
          if (*(int *)(param_2 + 0xc) == 1) {
            FUN_418dc500(param_1,&local_54,iVar2);
            local_38 = 1;
          }
          else {
LAB_418db00c:
            local_38 = local_54 + 1;
          }
        }
        puVar1 = &local_38;
        goto LAB_418daf9a;
      }
LAB_418dafe4:
      if (iVar3 == 1) {
        if (iVar5 / 3 <= (int)uVar8) {
          iVar2 = iVar5 * -0x55555554;
          if ((iVar5 * 2) / 3 < (int)uVar8) goto LAB_418db004;
          goto LAB_418dafc0;
        }
LAB_418daf92:
        if (*(int *)(param_2 + 0xc) == 1) goto LAB_418daf98;
      }
      else {
        if (iVar4 / 3 <= iVar7) {
          iVar2 = iVar4 * -0x55555554;
          if (iVar7 <= (iVar4 * 2) / 3) goto LAB_418daf88;
          goto LAB_418db02c;
        }
LAB_418dafca:
        if (*(int *)(param_2 + 0xc) != 1) {
LAB_418daf98:
          puVar1 = &local_54;
          goto LAB_418daf9a;
        }
      }
      puVar1 = &local_54;
    }
    FUN_418dc500(param_1,puVar1);
    local_38 = 0;
  }
  puVar1 = &local_38;
LAB_418daf9a:
  FUN_418dc500(param_1,puVar1);
  return param_1;
}
