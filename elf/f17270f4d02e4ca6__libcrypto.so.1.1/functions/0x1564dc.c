// 功能：实现 UI_create_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、CRYPTO_strdup、CRYPTO_new_ex_data、CRYPTO_free、ERR_put_error，使用字符串 "crypto/ui/ui_lib.c"，根据条件分支处理，返回处理结果。
// 名称：UI_create_method
// 地址：0x1564dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

UI_METHOD * UI_create_method(char *name)

{
  UI_METHOD *obj;
  char *pcVar1;
  int iVar2;
  void *ptr;

  obj = (UI_METHOD *)CRYPTO_zalloc(0x28,"crypto/ui/ui_lib.c",599);
  if (obj != (UI_METHOD *)0x0) {
    pcVar1 = CRYPTO_strdup(name,"crypto/ui/ui_lib.c",600);
    *(char **)obj = pcVar1;
    ptr = (void *)0x0;
    if (pcVar1 != (char *)0x0) {
      iVar2 = CRYPTO_new_ex_data(0xe,obj,(CRYPTO_EX_DATA *)(obj + 0x24));
      if (iVar2 != 0) {
        return obj;
      }
      ptr = *(void **)obj;
    }
    CRYPTO_free(ptr);
  }
  CRYPTO_free(obj);
  ERR_put_error(0x28,0x70,0x41,"crypto/ui/ui_lib.c",0x25e);
  return (UI_METHOD *)0x0;
}
