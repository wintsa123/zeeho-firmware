// 功能：实现 sha256_prf_bits：处理相关业务逻辑；调用 os_strlen、hmac_sha256_vector、_rtw_memcpy，操作全局量 LAB_00067566，根据条件分支处理，包含循环遍历。
// 名称：sha256_prf_bits
// 地址：0x67498
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
sha256_prf_bits(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined1 auStack_48 [36];

  uVar4 = param_7 + 7;
  local_58 = &local_6a;
  local_68 = 2;
  local_54 = param_3;
  local_64 = os_strlen(param_3);
  local_60 = param_5;
  local_4c = &local_6c;
  local_5c = 2;
  local_6b = (undefined1)(param_7 >> 8);
  local_6c = (undefined1)param_7;
  local_50 = param_4;
  if (uVar4 < 8) {
    uVar4 = 0;
  }
  else {
    uVar5 = uVar4 >> 3;
    local_69 = 0;
    local_6a = 1;
    if (uVar4 < 0x100) {
      uVar4 = 0;
      uVar2 = uVar5;
    }
    else {
      uVar4 = 0;
      uVar3 = 1;
      do {
        iVar1 = hmac_sha256_vector(param_1,param_2,4,&local_58,&local_68,param_6 + uVar4);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        uVar4 = uVar4 + 0x20;
        uVar3 = uVar3 + 1 & 0xffff;
        if (uVar5 <= uVar4) goto LAB_00067566;
        uVar2 = uVar5 - uVar4;
        local_69 = (undefined1)(uVar3 >> 8);
        local_6a = (undefined1)uVar3;
      } while (0x1f < uVar2);
    }
    iVar1 = hmac_sha256_vector(param_1,param_2,4,&local_58,&local_68,auStack_48);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    _rtw_memcpy(param_6 + uVar4,auStack_48,uVar2);
    uVar4 = uVar5;
  }
LAB_00067566:
  if ((param_7 & 7) != 0) {
    *(byte *)(param_6 + (uVar4 - 1)) =
         (byte)(0xff << (8 - (param_7 & 7) & 0xff)) & *(byte *)(param_6 + (uVar4 - 1));
  }
  forced_memzero(auStack_48,0x20);
  return 0;
}
