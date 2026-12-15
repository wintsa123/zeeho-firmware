// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、s、malloc、memset、memcpy，使用字符串 "SUPP: %s(type=%d data_len=%d)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047bc0
// 地址：0x47bc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00047bc0(undefined4 param_1,undefined4 param_2,void *param_3,uint param_4,size_t *param_5,
            undefined4 *param_6)

{
  undefined1 *puVar1;
  void *pvVar2;

  FUN_000204c8(2,"SUPP: %s(type=%d data_len=%d)","supp_alloc_eapol",param_2,param_4,param_2);
  *param_5 = param_4 + 4;
  puVar1 = malloc(param_4 + 4);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 2;
    *(ushort *)(puVar1 + 2) = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
    puVar1[1] = (char)param_2;
    if (param_3 == (void *)0x0) {
      pvVar2 = memset(puVar1 + 4,0,param_4);
    }
    else {
      pvVar2 = memcpy(puVar1 + 4,param_3,param_4);
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = pvVar2;
    }
  }
  return puVar1;
}
