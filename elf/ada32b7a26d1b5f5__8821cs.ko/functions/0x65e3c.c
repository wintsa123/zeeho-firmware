// 功能：实现 omac1_aes_vector：处理相关业务逻辑；调用 aes_encrypt_init、_rtw_memset、aes_encrypt、FUN_00065e08、aes_encrypt_deinit，操作全局量 LAB_00065eee、LAB_00065f1e，根据条件分支处理，包含循环遍历。
// 名称：omac1_aes_vector
// 地址：0x65e3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
omac1_aes_vector(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int *param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar4;
  int *piVar3;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 local_4c;
  byte local_48 [16];
  byte local_38 [20];

  iVar1 = aes_encrypt_init();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  _rtw_memset(local_38,0,0x10);
  if (param_3 == 0) {
    _rtw_memset(local_48,0,0x10);
    aes_encrypt(iVar1,local_48);
    FUN_00065e08(local_48);
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    piVar3 = param_5;
    do {
      piVar4 = piVar3 + 1;
      uVar2 = uVar2 + *piVar3;
      piVar3 = piVar4;
    } while (piVar4 != param_5 + param_3);
    pbVar7 = (byte *)*param_4;
    pbVar9 = pbVar7 + *param_5;
    local_4c = uVar2;
    if (uVar2 < 0x10) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      do {
        pbVar5 = local_48 + 0xf;
        pbVar6 = pbVar7;
        do {
          pbVar5 = pbVar5 + 1;
          pbVar7 = pbVar6 + 1;
          *pbVar5 = *pbVar5 ^ *pbVar6;
          if (pbVar9 <= pbVar7) {
            if ((int)pbVar5 - (int)local_38 == 0xf && uVar2 == 0x10) goto LAB_00065eee;
            iVar10 = iVar10 + 1;
            pbVar7 = (byte *)param_4[iVar10];
            pbVar9 = pbVar7 + param_5[iVar10];
          }
          pbVar6 = pbVar7;
        } while (pbVar5 != local_38 + 0xf);
        if (0x10 < uVar2) {
          aes_encrypt(iVar1,local_38,local_38);
        }
        uVar2 = uVar2 - 0x10;
      } while (0xf < uVar2);
LAB_00065eee:
      uVar2 = local_4c & 0xf;
    }
    _rtw_memset(local_48,0,0x10);
    aes_encrypt(iVar1,local_48);
    FUN_00065e08(local_48);
    if (uVar2 == 0 && local_4c != 0) goto LAB_00065f1e;
    if (uVar2 != 0) {
      pbVar5 = local_38;
      do {
        pbVar8 = pbVar7 + 1;
        pbVar6 = pbVar5 + 1;
        *pbVar5 = *pbVar5 ^ *pbVar7;
        if (pbVar9 <= pbVar8) {
          if ((int)pbVar6 - (int)local_38 == uVar2) break;
          iVar10 = iVar10 + 1;
          pbVar8 = (byte *)param_4[iVar10];
          pbVar9 = pbVar8 + param_5[iVar10];
        }
        pbVar5 = pbVar6;
        pbVar7 = pbVar8;
      } while (pbVar6 != local_38 + uVar2);
    }
  }
  local_38[uVar2] = local_38[uVar2] ^ 0x80;
  FUN_00065e08(local_48);
LAB_00065f1e:
  pbVar7 = (byte *)((int)&local_4c + 3);
  pbVar9 = local_48 + 0xf;
  do {
    pbVar7 = pbVar7 + 1;
    pbVar9 = pbVar9 + 1;
    *pbVar7 = *pbVar7 ^ *pbVar9;
  } while (pbVar7 != local_48 + 0xf);
  aes_encrypt(iVar1,local_48,param_6);
  aes_encrypt_deinit(iVar1);
  return 0;
}
