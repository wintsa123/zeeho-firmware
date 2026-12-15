// 功能：实现 genQrCodeEnd：处理相关业务逻辑；调用 free，操作全局量 DAT_0036d570、DAT_0036d574，根据条件分支处理。
// 名称：genQrCodeEnd
// 地址：0x16cd20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void genQrCodeEnd(void)

{
  if (DAT_0036d570 != '\0') {
    if (DAT_0036d574 != (void *)0x0) {
      free(DAT_0036d574);
      DAT_0036d574 = (void *)0x0;
    }
    DAT_0036d570 = '\0';
  }
  return;
}
