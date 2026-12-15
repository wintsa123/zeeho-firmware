// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000595b4、FUN_000591b2、FUN_0005938e、FUN_00054846、FUN_00059434，使用字符串 "own channels"，并访问全局量 LAB_0005bc80，根据条件分支处理。
// 名称：FUN_0005bc04
// 地址：0x5bc04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005bc04(int *param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_818 [1024];
  undefined1 auStack_418 [64];
  int local_3d8;
  int local_1c;

  FUN_000595b4(param_1,"own channels",param_1 + 0x21);
  FUN_000595b4(param_1,"peer channels",param_2 + 0x1dc);
  FUN_000591b2(param_1 + 0x21,param_2 + 0x1dc,auStack_818);
  FUN_000595b4(param_1,"intersection",auStack_818);
  FUN_0005938e(auStack_818,param_1 + 0x121);
  FUN_000595b4(param_1,"intersection after no-GO removal",auStack_818);
  FUN_000591b2(auStack_818,*param_1 + 0xc,auStack_418);
  FUN_000595b4(param_1,"intersection with local channel list",auStack_418);
  if ((local_1c == 0) || (local_3d8 == 0)) {
    pcVar4 = "No common channels found";
    *param_3 = 7;
LAB_0005bc80:
    uVar5 = 0xffffffff;
    FUN_00054846(param_1,pcVar4);
  }
  else {
    iVar3 = FUN_00059434(auStack_418,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81));
    if (iVar3 == 0) {
      if (*(int *)(param_2 + 0x608) << 0x12 < 0) {
        pcVar4 = "Peer does not support the forced channel";
        *param_3 = 7;
        goto LAB_0005bc80;
      }
      uVar1 = *(undefined1 *)((int)param_1 + 0x81);
      uVar2 = (undefined1)param_1[0x20];
      pcVar4 = "Selected operating channel (op_class %u channel %u) not acceptable to the peer";
LAB_0005bcc0:
      FUN_00054846(param_1,pcVar4,uVar2,uVar1);
      FUN_0005b954(param_1,auStack_418);
    }
    else if ((-1 < *(int *)(param_2 + 0x608) << 0x12) && (*(char *)(*param_1 + 8) == '\0')) {
      uVar1 = *(undefined1 *)((int)param_1 + 0x81);
      uVar2 = (undefined1)param_1[0x20];
      pcVar4 =
      "Try to optimize channel selection with peer information received; previously selected op_class %u channel %u"
      ;
      goto LAB_0005bcc0;
    }
    if (param_1[0x1f] == 0) {
      FUN_00053d50(param_1,(int)param_1 + 0x56,param_1 + 0x1e);
      param_1[0x1f] = 1;
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}
