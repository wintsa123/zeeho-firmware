// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008549c、FUN_000204c8、FUN_00084704、FUN_000c5680、frame，使用字符串 "EAP-MD5: Password not configured"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006987e
// 地址：0x6987e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006987e(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte *pbVar8;
  int local_30;
  undefined4 local_2c [2];

  iVar1 = FUN_0008549c(param_1,local_2c);
  if (iVar1 == 0) {
    FUN_000204c8(3,"EAP-MD5: Password not configured");
    FUN_00084704(param_1);
  }
  else {
    pbVar2 = (byte *)FUN_000c5680(0,4,param_4,&local_30);
    if ((pbVar2 == (byte *)0x0) || (local_30 == 0)) {
      pcVar7 = "EAP-MD5: Invalid frame (pos=%p len=%lu)";
      pbVar8 = pbVar2;
    }
    else {
      pbVar8 = (byte *)(uint)*pbVar2;
      if ((pbVar8 != (byte *)0x0) && (pbVar8 <= (byte *)(local_30 + -1))) {
        *param_3 = 0;
        FUN_00020888(1,"EAP-MD5: Challenge",pbVar2 + 1,pbVar8);
        FUN_000204c8(2,"EAP-MD5: Generating Challenge Response");
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 1;
        param_3[0xc] = 1;
        uVar3 = FUN_000c5784(param_4);
        iVar4 = FUN_000c5700(0,4,0x11,2,uVar3);
        if (iVar4 == 0) {
          return 0;
        }
        puVar5 = (undefined1 *)FUN_00020f7a(iVar4,1);
        *puVar5 = 0x10;
        uVar3 = FUN_000c5784(iVar4);
        uVar6 = FUN_00020f7a(iVar4,0x10);
        iVar1 = FUN_000abbb8(uVar3,iVar1,local_2c[0],pbVar2 + 1,pbVar8,uVar6);
        if (iVar1 == 0) {
          FUN_00020888(1,"EAP-MD5: Response",uVar6,0x10);
          return iVar4;
        }
        FUN_000204c8(3,"EAP-MD5: CHAP MD5 operation failed");
        *param_3 = 1;
        FUN_00020f40(iVar4);
        return 0;
      }
      pcVar7 = "EAP-MD5: Invalid challenge (challenge_len=%lu len=%lu)";
    }
    FUN_000204c8(3,pcVar7,pbVar8,local_30);
  }
  *param_3 = 1;
  return 0;
}
