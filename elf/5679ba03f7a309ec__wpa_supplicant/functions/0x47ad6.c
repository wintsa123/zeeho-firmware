// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s、FUN_00020888、FUN_000208a8、FUN_00047a18，使用字符串 "SUPP: %s(alg=%d addr=%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047ad6
// 地址：0x47ad6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00047ad6(int param_1,undefined4 param_2,byte *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;

  FUN_000204c8(2,"SUPP: %s(alg=%d addr=%02x:%02x:%02x:%02x:%02x:%02x key_idx=%d set_tx=%d)",
               "supp_set_key",param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
               param_3[5],param_4,param_5,param_5,param_10);
  FUN_00020888(2,"SUPP: set_key - seq",param_6,param_7);
  FUN_000208a8(2,"SUPP: set_key - key",param_8,param_9);
  if (param_4 == 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 8;
    FUN_00047a18(param_1);
    iVar1 = memcmp((void *)(**(int **)(param_1 + 4) + 0x44),(void *)(param_1 + 8),6);
    if (0 < iVar1) {
      FUN_000204c8(2,"SUPP: Do not use this PTK");
      return 0;
    }
  }
  if ((*param_3 & param_3[1] & param_3[2] & param_3[3] & param_3[4] & param_3[5]) == 0xff) {
    param_3 = (byte *)(param_1 + 8);
  }
  uVar2 = FUN_00047a5c(**(undefined4 **)(param_1 + 4),param_2,param_3,param_4);
  return uVar2;
}
