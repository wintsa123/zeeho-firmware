// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb52、FUN_00020a34、FUN_00020e90、FUN_0001fc60、request，使用字符串 "RRM: Currently handling previous Neighbor Rep…"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_00021c84
// 地址：0x21c84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00021c84(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;

  if ((*(int *)(param_1 + 0x1c0) == 9) && (*(int *)(param_1 + 0xf4) != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0xe24) << 0x1f) < 0) {
      iVar2 = FUN_0001eb52(*(undefined4 *)(param_1 + 0xfc),0x46);
      if (((iVar2 != 0) && ((int)((uint)*(ushort *)(*(int *)(param_1 + 0xfc) + 0x56) << 0x13) < 0))
         && ((int)((uint)*(byte *)(iVar2 + 2) << 0x1e) < 0)) {
        if (*(int *)(param_1 + 0xe28) != 0) {
          FUN_00020a34(param_1,2,"RRM: Currently handling previous Neighbor Report.");
          return 0xfffffff0;
        }
        if (param_2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = *(int *)(param_2 + 0x20) + 5;
        }
        if (param_3 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 10;
        }
        if (param_4 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = 10;
        }
        iVar2 = FUN_00020e90(iVar2 + iVar6 + iVar7);
        if (iVar2 == 0) {
          FUN_00020a34(param_1,2,"RRM: Failed to allocate Neighbor Report Request");
          return 0xfffffff4;
        }
        if (param_2 == 0) {
          puVar3 = &DAT_00157976;
        }
        else {
          puVar3 = (undefined *)FUN_0001fc60(param_2,*(undefined4 *)(param_2 + 0x20));
        }
        FUN_00020a34(param_1,2,"RRM: Neighbor report request (for %s), token=%d",puVar3,
                     *(undefined1 *)(param_1 + 0xe30));
        FUN_000218c0(iVar2,5);
        FUN_000218c0(iVar2,4);
        FUN_000218c0(iVar2,*(undefined1 *)(param_1 + 0xe30));
        if (param_2 != 0) {
          FUN_000218c0(iVar2,0);
          FUN_000218c0(iVar2,*(undefined1 *)(param_2 + 0x20));
          FUN_00021a34(iVar2,param_2,*(undefined4 *)(param_2 + 0x20));
        }
        if (param_3 != 0) {
          FUN_000218c0(iVar2,0x26);
          FUN_000218c0(iVar2,8);
          FUN_000218c0(iVar2,1);
          FUN_000218c0(iVar2,0);
          FUN_000218c0(iVar2,8);
          FUN_000218c0(iVar2,1);
          FUN_000218c0(iVar2,4);
          FUN_000218c0(iVar2,2);
          puVar4 = (undefined1 *)FUN_00020f7a(iVar2,2);
          puVar4[1] = 0xff;
          *puVar4 = 0xff;
        }
        if (param_4 != 0) {
          FUN_000218c0(iVar2,0x26);
          FUN_000218c0(iVar2,8);
          FUN_000218c0(iVar2,2);
          FUN_000218c0(iVar2,0);
          FUN_000218c0(iVar2,0xb);
          FUN_000218c0(iVar2,1);
          FUN_000218c0(iVar2,0);
          FUN_000218c0(iVar2,0);
          puVar4 = (undefined1 *)FUN_00020f7a(iVar2,2);
          puVar4[1] = 0;
          *puVar4 = 0;
        }
        *(char *)(param_1 + 0xe30) = *(char *)(param_1 + 0xe30) + '\x01';
        pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
        if ((pcVar8 == (code *)0x0) ||
           (iVar6 = (*pcVar8)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,
                              param_1 + 0xdc,param_1 + 0x44,param_1 + 0xdc,
                              *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4),0), iVar6 < 0))
        {
          FUN_00020a34(param_1,2,"RRM: Failed to send Neighbor Report Request");
          FUN_00020f40(iVar2);
          return 0xffffff83;
        }
        *(undefined4 *)(param_1 + 0xe2c) = param_6;
        *(undefined4 *)(param_1 + 0xe28) = param_5;
        FUN_000256e6(1,0,0x218cf,param_1 + 0xe24,0);
        FUN_00020f40(iVar2);
        return 0;
      }
      pcVar5 = "RRM: No network support for Neighbor Report.";
    }
    else {
      pcVar5 = "RRM: No RRM in current connection.";
    }
    FUN_00020a34(param_1,2,pcVar5);
    uVar1 = 0xffffffa1;
  }
  else {
    FUN_00020a34(param_1,2,"RRM: No connection, no RRM.");
    uVar1 = 0xffffff95;
  }
  return uVar1;
}
