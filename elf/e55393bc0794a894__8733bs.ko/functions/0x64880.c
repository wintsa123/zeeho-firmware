// 功能：实现 aes_encrypt_init：转换、编码或序列化数据；调用 _rtw_malloc、rijndaelKeySetupEnc、_rtw_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：aes_encrypt_init
// 地址：0x64880
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int aes_encrypt_init(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = _rtw_malloc(0xf4);
  if (iVar1 != 0) {
    iVar2 = rijndaelKeySetupEnc(iVar1,param_1,param_2 << 3);
    if (iVar2 < 0) {
      _rtw_mfree(iVar1,0xf4);
      iVar1 = 0;
    }
    else {
      *(int *)(iVar1 + 0xf0) = iVar2;
    }
  }
  return iVar1;
}
