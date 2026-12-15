// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000c5700、FUN_00020f7a、FUN_0007cd04、FUN_00020f40，使用字符串 "EAP-TNC: Sending out %lu bytes (%lu more to s…"，并访问全局量 LAB_00125e80，根据条件分支处理。
// 名称：FUN_0007cd20
// 地址：0x7cd20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007cd20(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;

  *param_2 = 0;
  FUN_000204c8(2,&LAB_00125e80,param_3,0,param_1,param_2,param_3);
  iVar4 = param_1[3];
  iVar3 = param_1[4];
  cVar7 = '\x01';
  param_2[0xc] = 1;
  uVar5 = param_1[5];
  iVar4 = *(int *)(iVar4 + 4) - iVar3;
  if (uVar5 < iVar4 + 1U) {
    if (iVar3 == 0) {
      iVar4 = uVar5 - 5;
      cVar7 = -0x3f;
    }
    else {
      iVar4 = uVar5 - 1;
      cVar7 = 'A';
    }
  }
  if (cVar7 < '\0') {
    iVar3 = iVar4 + 5;
  }
  else {
    iVar3 = iVar4 + 1;
  }
  iVar3 = FUN_000c5700(0,0x26,iVar3,2,param_3);
  if (iVar3 != 0) {
    pcVar1 = (char *)FUN_00020f7a(iVar3,1);
    *pcVar1 = cVar7;
    if (cVar7 < '\0') {
      uVar8 = *(undefined4 *)(param_1[3] + 4);
      puVar2 = (undefined1 *)FUN_00020f7a(iVar3,4);
      puVar2[3] = (char)uVar8;
      *puVar2 = (char)((uint)uVar8 >> 0x18);
      puVar2[1] = (char)((uint)uVar8 >> 0x10);
      puVar2[2] = (char)((uint)uVar8 >> 8);
    }
    FUN_0007cd04(iVar3,*(int *)(param_1[3] + 8) + param_1[4],iVar4);
    iVar6 = param_1[4] + iVar4;
    param_1[4] = iVar6;
    *(undefined4 *)(param_2 + 4) = 3;
    *(undefined4 *)(param_2 + 8) = 0;
    if (iVar6 == *(int *)(param_1[3] + 4)) {
      FUN_000204c8(2,&LAB_00125e9c_1,iVar4);
      FUN_00020f40(param_1[3]);
      param_1[3] = 0;
      param_1[4] = 0;
    }
    else {
      FUN_000204c8(2,"EAP-TNC: Sending out %lu bytes (%lu more to send)",iVar4,
                   *(int *)(param_1[3] + 4) - iVar6);
      *param_1 = 2;
    }
  }
  return iVar3;
}
