// 功能：实现 aes_encrypt_init：转换、编码或序列化数据；调用 dbg_rtw_malloc、rijndaelKeySetupEnc、dbg_rtw_mfree，使用字符串 "aes_encrypt_init"，根据条件分支处理，读写参数对象字段。
// 名称：aes_encrypt_init
// 地址：0x650f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int aes_encrypt_init(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = dbg_rtw_malloc(0xf4,1,"aes_encrypt_init",0x68);
  if (iVar1 != 0) {
    iVar2 = rijndaelKeySetupEnc(iVar1,param_1,param_2 << 3);
    if (iVar2 < 0) {
      dbg_rtw_mfree(iVar1,0xf4,1,"aes_encrypt_init",0x6d);
      iVar1 = 0;
    }
    else {
      *(int *)(iVar1 + 0xf0) = iVar2;
    }
  }
  return iVar1;
}
