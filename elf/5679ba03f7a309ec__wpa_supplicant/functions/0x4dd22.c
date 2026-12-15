// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c7cd2、FUN_000204c8、callback、FUN_0004b260、FUN_00057380，使用字符串 "P2P: Cancel remain-on-channel callback (p2p_l…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004dd22
// 地址：0x4dd22
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004dd22(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_lr;

  uVar4 = *(undefined4 *)(*param_1 + 0x98);
  uVar1 = FUN_000c7cd2();
  FUN_000204c8(2,
               "P2P: Cancel remain-on-channel callback (p2p_long_listen=%d ms pending_action_tx=%p)"
               ,uVar4,uVar1);
  FUN_0004b260(param_1 + 799);
  iVar3 = *param_1;
  if ((*(int *)(iVar3 + 0x90) == 0) && (*(int *)(iVar3 + 0x60) != 0)) {
    if (0 < *(int *)(iVar3 + 0x98)) {
      *(int *)(iVar3 + 0x98) = *(int *)(iVar3 + 0x98) - param_1[0xc9];
    }
    iVar3 = FUN_00057380(*(int *)(iVar3 + 0x60),param_2);
    if ((iVar3 < 1) && (iVar3 = FUN_000c7cd2(param_1), iVar3 == 0)) {
      iVar3 = *param_1;
      if (*(int *)(iVar3 + 0x9c) == 0) {
        if (*(int *)(iVar3 + 0x98) < 1) {
          iVar2 = *(int *)(iVar3 + 0x60);
          if (*(int *)(iVar2 + 4) == 5) {
            FUN_000554a4(iVar2,0,*(int *)(iVar3 + 0x98),5,unaff_r4,unaff_lr);
            FUN_00054886(iVar2,0);
            return;
          }
          FUN_00054846(iVar2,"Skip stop_listen since not in listen_only state.");
          return;
        }
        FUN_000204c8(2,"P2P: Continuing long Listen state");
        iVar3 = *(int *)(*param_1 + 0x98);
      }
      else {
        FUN_000204c8(2,"P2P: This is a request for unlimited Listen state");
        iVar3 = param_1[0xc9];
      }
      FUN_0004dd10(param_1,iVar3);
      return;
    }
  }
  return;
}
