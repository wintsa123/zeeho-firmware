// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s、FUN_000208a8、FUN_00047d64、FUN_00047a18，使用字符串 "AUTH: %s(alg=%d key_idx=%d)"，并访问全局量 LAB_00047e24，根据条件分支处理。
// 名称：FUN_00047d84
// 地址：0x47d84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00047d84(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined2 local_24;

  local_28 = 0;
  local_24 = 0;
  if (param_4 == (undefined1 *)0x0) {
    FUN_000204c8(2,"AUTH: %s(alg=%d key_idx=%d)","auth_set_key",param_3,param_5);
  }
  else {
    FUN_000204c8(2,"AUTH: %s(alg=%d addr=%02x:%02x:%02x:%02x:%02x:%02x key_idx=%d)","auth_set_key",
                 param_3,*param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_4[5],param_5);
  }
  FUN_000208a8(2,"AUTH: set_key - key",param_6,param_7);
  if (param_5 == 0) {
    if (param_4 != (undefined1 *)0x0) {
      iVar1 = FUN_00047d64(param_1[2],param_4);
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 0x70) = *(uint *)(iVar1 + 0x70) | 0x10;
        FUN_00047a18();
      }
      iVar1 = memcmp((void *)(*param_1 + 0x44),param_4,6);
      if (-1 < iVar1) goto LAB_00047e24;
    }
    FUN_000204c8(2,"AUTH: Do not use this PTK");
    uVar2 = 0;
  }
  else {
LAB_00047e24:
    uVar2 = FUN_00047a5c(*param_1,param_3,param_4,param_5,1,&local_28,6,param_6,param_7,param_8);
  }
  return uVar2;
}
