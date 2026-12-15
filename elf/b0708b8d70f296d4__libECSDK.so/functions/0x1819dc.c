// 功能：实现 EC_ParseH264Header：构造异常对象并抛出异常；调用 CarbitECSDK::EC_ParseH264Header、ecLog、FUN_00181924、FUN_001819ac、__cxa_throw_bad_array_new_length，使用字符串 "DEBUG"，根据条件分支处理，包含循环遍历。
// 名称：EC_ParseH264Header
// 地址：0x1819dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::EC_ParseH264Header(unsigned char*, unsigned int, int*, int*) */

undefined4 CarbitECSDK::EC_ParseH264Header(uchar *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_2c [2];

  local_2c[0] = 3;
  iVar4 = 0;
  do {
    uVar6 = local_2c[0] & 0xff;
    iVar4 = iVar4 * 2;
    local_2c[0] = local_2c[0] + 1;
    if (((uint)*param_1 & 0x80 >> uVar6) != 0) {
      iVar4 = iVar4 + 1;
    }
  } while (local_2c[0] != 8);
  if (iVar4 != 7) {
    ecLog(1,1,"DEBUG","[ECBase]EC_ParseH264Header() failed");
    return 0;
  }
  iVar4 = 0;
  uVar6 = 8;
  do {
    uVar5 = uVar6 & 7;
    iVar4 = iVar4 * 2;
    uVar6 = uVar6 + 1;
    if ((0x80 >> uVar5 & (uint)param_1[1]) != 0) {
      iVar4 = iVar4 + 1;
    }
  } while (uVar6 != 0x10);
  local_2c[0] = 0x20;
  FUN_00181924(param_1,param_2,local_2c);
  if ((iVar4 == 0x6e || iVar4 == 100) || (uVar6 = local_2c[0], iVar4 == 0x90 || iVar4 == 0x7a)) {
    iVar4 = FUN_00181924(param_1,param_2,local_2c);
    if (iVar4 == 3) {
      local_2c[0] = local_2c[0] + 1;
    }
    FUN_00181924(param_1,param_2,local_2c);
    FUN_00181924(param_1,param_2);
    uVar6 = local_2c[0] + 2;
    if (((uint)param_1[local_2c[0] + 1 >> 3] & 0x80 >> (local_2c[0] + 1 & 7)) != 0) {
      uVar6 = local_2c[0] + 10;
    }
  }
  local_2c[0] = uVar6;
  FUN_00181924(param_1,param_2,local_2c);
  iVar4 = FUN_00181924(param_1,param_2);
  if (iVar4 == 0) {
    FUN_00181924(param_1,param_2);
  }
  else if (iVar4 == 1) {
    local_2c[0] = local_2c[0] + 1;
    FUN_001819ac(param_1,param_2);
    FUN_001819ac(param_1,param_2);
    uVar6 = FUN_00181924(param_1,param_2);
    if (0x1ffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar2 = operator_new__(uVar6 * 4);
    if (0 < (int)uVar6) {
      puVar7 = puVar2;
      do {
        uVar3 = FUN_001819ac(param_1,param_2,local_2c);
        puVar8 = puVar7 + 1;
        *puVar7 = uVar3;
        puVar7 = puVar8;
      } while (puVar8 != puVar2 + uVar6);
    }
    operator_delete__(puVar2);
  }
  FUN_00181924(param_1,param_2,local_2c);
  local_2c[0] = local_2c[0] + 1;
  iVar4 = FUN_00181924(param_1,param_2);
  iVar1 = FUN_00181924(param_1,param_2);
  iVar1 = (iVar1 + 1) * 0x10;
  *param_3 = (iVar4 + 1) * 0x10;
  *param_4 = iVar1;
  ecLog(1,1,"DEBUG","[ECBase]EC_ParseH264Header(),pWidth=%d,pHeight=%d",*param_3,iVar1);
  return 1;
}
