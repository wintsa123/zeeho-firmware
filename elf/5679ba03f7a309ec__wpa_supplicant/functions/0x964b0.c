// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000976f0、FUN_00020a34、FUN_00096458，使用字符串 "EAP: EAP entering state PROPOSE_METHOD"，并访问全局量 LAB_00096522，根据条件分支处理。
// 名称：FUN_000964b0
// 地址：0x964b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000964b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  *(undefined1 *)(param_1 + 0x28) = 1;
  puVar5 = param_1;
  FUN_000204c8(2,"EAP: EAP entering state PROPOSE_METHOD",param_3,param_4,param_1,param_2);
  *param_1 = 7;
  *(undefined1 *)(param_1 + 0x62) = 0;
  while( true ) {
    if ((param_1[0x2c] == 0) || (param_1[0x1b] == -1)) {
      iVar4 = 0;
      *(undefined1 *)(param_1 + 0x58) = 1;
      iVar1 = 1;
    }
    else {
      iVar1 = param_1[0x36];
      if ((iVar1 == 0) || (iVar3 = param_1[0x37], 7 < iVar3)) {
        iVar4 = 0;
        iVar1 = iVar4;
      }
      else {
        iVar4 = *(int *)(iVar1 + iVar3 * 8);
        iVar1 = *(int *)(iVar1 + iVar3 * 8 + 4);
        if (iVar4 == 0 && iVar1 == 0) {
          iVar4 = 0;
          iVar1 = 0;
        }
        else {
          param_1[0x37] = iVar3 + 1;
        }
      }
    }
    FUN_000204c8(2,"EAP: getNextMethod: vendor %d type %d",iVar4,iVar1,puVar5,param_2);
    iVar3 = iVar1;
    if (iVar4 != 0) {
      iVar3 = 0xfe;
    }
    param_1[0x1a] = iVar3;
    if ((param_1[0x27] != 0) && (param_1[0x2b] != 0)) {
      (**(code **)(param_1[0x27] + 0x14))(param_1);
      param_1[0x2b] = 0;
    }
    iVar1 = FUN_000976f0(iVar4,iVar1);
    param_1[0x27] = iVar1;
    if (iVar1 == 0) goto LAB_00096522;
    iVar1 = (**(code **)(iVar1 + 0xc))(param_1);
    param_1[0x2b] = iVar1;
    if (iVar1 != 0) break;
    FUN_000204c8(2,"EAP: Failed to initialize EAP method %d",param_1[0x1a]);
    param_1[0x27] = 0;
    param_1[0x1a] = 0;
  }
  if (param_1[0x27] != 0) {
    uVar2 = *(undefined4 *)(param_1[0x39] + 4);
    param_1[0x1c] = (uint)(param_1[0x1a] - 1 < 2);
    FUN_00020a34(uVar2,3,"CTRL-EVENT-EAP-PROPOSED-METHOD vendor=%u method=%u",iVar4,param_1[0x1a]);
    FUN_00096458(param_1,"Propose EAP method vendor=%u method=%u",iVar4,param_1[0x1a]);
    return;
  }
LAB_00096522:
  FUN_000204c8(2,"EAP: Could not find suitable EAP method");
  FUN_00096458(param_1,"Could not find suitable EAP method");
  param_1[0x26] = 1;
  return;
}
