// 功能：实现 genQrCodeDataCodewords：处理相关业务逻辑；调用 puts，使用字符串 "[genQrCodeDataCodewords]:genQrCodeBegin has n…"，并访问全局量 DAT_0036d570，根据条件分支处理。
// 名称：genQrCodeDataCodewords
// 地址：0x16cc68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 genQrCodeDataCodewords(void)

{
  undefined4 uVar1;

  if (DAT_0036d570 == '\0') {
    puts("[genQrCodeDataCodewords]:genQrCodeBegin has not init!");
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_0036d574;
  }
  return uVar1;
}
