// 功能：实现 UI_create_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、BUF_strdup，使用字符串 "ui_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：UI_create_method
// 地址：0x217d04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

UI_METHOD * UI_create_method(char *name)

{
  UI_METHOD *pUVar1;
  char *pcVar2;

  pUVar1 = CRYPTO_malloc(0x1c,"ui_lib.c",599);
  if (pUVar1 != (UI_METHOD *)0x0) {
    *(undefined4 *)pUVar1 = 0;
    *(undefined4 *)(pUVar1 + 4) = 0;
    *(undefined4 *)(pUVar1 + 8) = 0;
    *(undefined4 *)(pUVar1 + 0xc) = 0;
    *(undefined4 *)(pUVar1 + 0x10) = 0;
    *(undefined4 *)(pUVar1 + 0x14) = 0;
    *(undefined4 *)(pUVar1 + 0x18) = 0;
    pcVar2 = BUF_strdup(name);
    *(char **)pUVar1 = pcVar2;
  }
  return pUVar1;
}
