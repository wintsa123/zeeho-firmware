// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020f5e、FUN_00020fc0、FUN_000b1116、FUN_000b0ed8，使用字符串 "WPS: * Public Key"，并访问全局量 LAB_00075406，根据条件分支处理。
// 名称：FUN_0007538e
// 地址：0x7538e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007538e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_14;

  local_14 = 0;
  piVar5 = param_1;
  FUN_000204c8(2,"WPS:  * Public Key",param_3,param_4,param_1);
  FUN_00020f5e(param_1[0x36]);
  param_1[0x36] = 0;
  if ((short)param_1[0x50] != 0) {
    iVar1 = *(int *)(*param_1 + 0xd8);
    if ((iVar1 != 0) && (iVar3 = *(int *)(*param_1 + 0xd4), iVar3 != 0)) {
      FUN_000204c8(2,"WPS: Using pre-configured DH keys",iVar1,iVar3,piVar5);
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 0xdc) == 0) {
        FUN_000204c8(2,"WPS: wps->wps->dh_pubkey == NULL",0,iVar1,piVar5);
        return 0xffffffff;
      }
      iVar1 = FUN_00020fc0(*(undefined4 *)(iVar1 + 0xd8));
      iVar3 = *param_1;
      param_1[0xa8] = *(int *)(iVar3 + 0xd4);
      param_1[0x36] = iVar1;
      *(undefined4 *)(iVar3 + 0xd4) = 0;
      local_14 = FUN_00020fc0(*(undefined4 *)(iVar3 + 0xdc));
      goto LAB_00075406;
    }
  }
  FUN_000204c8(2,"WPS: Generate new DH keys");
  FUN_000b1116(param_1[0xa8]);
  iVar1 = FUN_000b0ed8(param_1 + 0x36,&local_14);
  param_1[0xa8] = iVar1;
  local_14 = FUN_00021044(local_14,0xc0);
LAB_00075406:
  if (((param_1[0xa8] == 0) || (iVar1 = param_1[0x36], iVar1 == 0)) || (local_14 == 0)) {
    FUN_000204c8(2,"WPS: Failed to initialize Diffie-Hellman handshake");
    FUN_00020f40(local_14);
    return 0xffffffff;
  }
  FUN_000208a8(2,"WPS: DH Private Key",*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
  if (local_14 == 0) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(local_14 + 4);
    uVar2 = *(undefined4 *)(local_14 + 8);
  }
  FUN_00020888(2,"WPS: DH own Public Key",uVar2,uVar4);
  FUN_00075350(param_2,0x1032);
  FUN_00075350(param_2,*(undefined2 *)(local_14 + 4));
  FUN_00075388(param_2,*(undefined4 *)(local_14 + 8),*(undefined4 *)(local_14 + 4));
  if (param_1[1] == 0) {
    FUN_00020f40(param_1[0x37]);
    param_1[0x37] = local_14;
    return 0;
  }
  FUN_00020f40(param_1[0x38]);
  param_1[0x38] = local_14;
  return 0;
}
