// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059194、FUN_00059434、FUN_0005918a、channel、FUN_00059668，使用字符串 "Pick highest preferred channel (op_class %u c…"，并访问全局量 LAB_0005bbce，根据条件分支处理。
// 名称：FUN_0005b954
// 地址：0x5b954
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005b954(int *param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_66;
  undefined1 local_65;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  local_64 = 0x7c;
  uStack_60 = 0x7d;
  uStack_5c = 0x73;
  uStack_58 = 0;
  local_34 = 0x7e;
  uStack_30 = 0x7f;
  uStack_2c = 0x74;
  uStack_28 = 0x75;
  local_24 = 0;
  local_54 = 0x80;
  uStack_50 = 0x81;
  uStack_4c = 0x82;
  uStack_48 = 0;
  local_44 = 0xb5;
  uStack_40 = 0xb6;
  uStack_3c = 0xb7;
  uStack_38 = 0;
  if (((param_1[0x16b] < 1) ||
      (iVar1 = FUN_00059194(param_1[0x16b],&local_66,&local_65), iVar1 != 0)) ||
     (iVar1 = FUN_00059434(param_2,local_66,local_65), iVar1 == 0)) {
    if (((param_1[0x16a] < 1) ||
        (iVar1 = FUN_00059194(param_1[0x16a],&local_66,&local_65), iVar1 != 0)) ||
       (iVar1 = FUN_00059434(param_2,local_66,local_65), iVar1 == 0)) {
      iVar1 = FUN_0005918a((char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81));
      if (iVar1 - 0x960U < 100) {
        if ((((param_1[0x169] < 1) ||
             (iVar1 = FUN_00059434(param_2,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81))
             , iVar1 != 0)) ||
            (iVar1 = FUN_00059194(param_1[0x169],&local_66,&local_65), iVar1 != 0)) ||
           (iVar1 = FUN_00059434(param_2,local_66,local_65), iVar1 == 0)) {
LAB_0005bbce:
          uVar6 = 0;
          while( true ) {
            iVar1 = *(int *)(*param_1 + 0x810);
            if ((iVar1 == 0) || (*(uint *)(*param_1 + 0x80c) <= uVar6)) break;
            iVar1 = FUN_00059434(param_2,*(undefined1 *)(iVar1 + uVar6 * 2),
                                 *(undefined1 *)(iVar1 + uVar6 * 2 + 1));
            if (iVar1 != 0) {
              iVar1 = *(int *)(*param_1 + 0x810);
              uVar3 = *(undefined1 *)(iVar1 + uVar6 * 2);
              *(undefined1 *)(param_1 + 0x20) = uVar3;
              uVar4 = *(undefined1 *)(iVar1 + uVar6 * 2 + 1);
              pcVar2 = "Pick highest preferred channel (op_class %u channel %u) from intersection";
              *(undefined1 *)((int)param_1 + 0x81) = uVar4;
              goto LAB_0005bb12;
            }
            uVar6 = uVar6 + 1;
          }
          piVar5 = param_1 + 0x20;
          iVar7 = (int)param_1 + 0x81;
          iVar1 = FUN_00059668(param_2,&local_44,piVar5,iVar7);
          if (iVar1 == 0) {
            uVar4 = *(undefined1 *)((int)param_1 + 0x81);
            uVar3 = (undefined1)param_1[0x20];
            pcVar2 = "Pick possible EDMG channel (op_class %u channel %u) from intersection";
LAB_0005bb12:
            FUN_00054846(param_1,pcVar2,uVar3,uVar4);
            return;
          }
          iVar1 = FUN_00059668(param_2,&local_54,piVar5,iVar7);
          if (iVar1 == 0) {
            uVar4 = *(undefined1 *)((int)param_1 + 0x81);
            uVar3 = (undefined1)param_1[0x20];
            pcVar2 = "Pick possible VHT channel (op_class %u channel %u) from intersection";
            goto LAB_0005bb12;
          }
          iVar1 = FUN_00059668(param_2,&local_34,piVar5,iVar7);
          if (iVar1 == 0) {
            uVar4 = *(undefined1 *)((int)param_1 + 0x81);
            uVar3 = (undefined1)param_1[0x20];
            pcVar2 = "Pick possible HT40 channel (op_class %u channel %u) from intersection";
            goto LAB_0005bb12;
          }
          iVar1 = FUN_00059668(param_2,&local_64,piVar5,iVar7);
          uVar4 = *(undefined1 *)((int)param_1 + 0x81);
          uVar3 = (undefined1)param_1[0x20];
          if (iVar1 == 0) {
            pcVar2 = "Pick possible 5 GHz channel (op_class %u channel %u) from intersection";
            goto LAB_0005bb12;
          }
          iVar1 = FUN_00059434(param_2,uVar3,uVar4);
          if (iVar1 != 0) {
            uVar4 = *(undefined1 *)((int)param_1 + 0x81);
            uVar3 = (undefined1)param_1[0x20];
            pcVar2 =
            "Using original operating class and channel (op_class %u channel %u) from intersection";
            goto LAB_0005bb12;
          }
          FUN_00054846(param_1,"Pick another channel (reg_class %u channel %u) from intersection",
                       *param_2,param_2[1]);
          *(undefined1 *)(param_1 + 0x20) = *param_2;
          local_65 = param_2[1];
          goto LAB_0005b9e0;
        }
        pcVar2 = "Pick best 5 GHz channel (reg_class %u channel %u) from intersection";
      }
      else {
        if (((1099 < iVar1 - 0x1324U) || (param_1[0x168] < 1)) ||
           ((iVar1 = FUN_00059434(param_2,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81)),
            iVar1 != 0 ||
            ((iVar1 = FUN_00059194(param_1[0x168],&local_66,&local_65), iVar1 != 0 ||
             (iVar1 = FUN_00059434(param_2,local_66,local_65), iVar1 == 0)))))) goto LAB_0005bbce;
        pcVar2 = "Pick best 2.4 GHz channel (reg_class %u channel %u) from intersection";
      }
    }
    else {
      pcVar2 = "Pick best overall channel (reg_class %u channel %u) from intersection";
    }
  }
  else {
    pcVar2 = "Pick own channel preference (reg_class %u channel %u) from intersection";
  }
  FUN_00054846(param_1,pcVar2,local_66,local_65);
  *(undefined1 *)(param_1 + 0x20) = local_66;
LAB_0005b9e0:
  *(undefined1 *)((int)param_1 + 0x81) = local_65;
  return;
}
