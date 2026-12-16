// 功能：实现 genQrCodeGetModule：查询、读取或获取所需数据；调用 puts、qrcodegen_getModule，使用字符串 "[genQrCodeGetModule]:genQrCodeBegin has not i…"，并访问全局量 DAT_0036d570，根据条件分支处理。
// 名称：genQrCodeGetModule
// 地址：0x16cc9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 genQrCodeGetModule(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (DAT_0036d570 == '\0') {
    puts("[genQrCodeGetModule]:genQrCodeBegin has not init!");
    uVar1 = 0;
  }
  else {
    uVar1 = qrcodegen_getModule(DAT_0036d574,param_1,param_2);
  }
  return uVar1;
}
