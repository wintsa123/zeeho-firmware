// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、SSL_export_keying_material，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aec18
// 地址：0xaec18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000aec18(undefined4 param_1,int param_2,char *param_3,uchar *param_4,size_t param_5,
            uchar *param_6,size_t param_7)

{
  size_t llen;
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    llen = strlen(param_3);
    iVar1 = SSL_export_keying_material
                      (*(SSL **)(param_2 + 0xc),param_6,param_7,param_3,llen,param_4,param_5,
                       (uint)(param_4 != (uchar *)0x0));
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
