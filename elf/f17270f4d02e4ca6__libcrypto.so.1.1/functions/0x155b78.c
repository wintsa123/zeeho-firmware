// 功能：实现 UI_dup_input_boolean：处理相关业务逻辑；调用 CRYPTO_strdup、ERR_put_error、FUN_00155310、CRYPTO_free，使用字符串 "crypto/ui/ui_lib.c"，并访问全局量 LAB_00155c24，根据条件分支处理。
// 名称：UI_dup_input_boolean
// 地址：0x155b78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_dup_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
  char *ptr;
  char *ptr_00;
  char *ptr_01;
  char *pcVar1;
  int iVar2;

  ptr = (char *)0x0;
  if ((prompt != (char *)0x0) &&
     (ptr = CRYPTO_strdup(prompt,"crypto/ui/ui_lib.c",0x110), ptr == (char *)0x0)) {
    ERR_put_error(0x28,0x6e,0x41,"crypto/ui/ui_lib.c",0x112);
    ptr_00 = (char *)0x0;
    ptr_01 = (char *)0x0;
    goto LAB_00155c24;
  }
  ptr_00 = (char *)0x0;
  if ((action_desc != (char *)0x0) &&
     (ptr_00 = CRYPTO_strdup(action_desc,"crypto/ui/ui_lib.c",0x118), ptr_00 == (char *)0x0)) {
    ERR_put_error(0x28,0x6e,0x41,"crypto/ui/ui_lib.c",0x11a);
    ptr_01 = (char *)0x0;
    goto LAB_00155c24;
  }
  ptr_01 = (char *)0x0;
  if (ok_chars == (char *)0x0) {
LAB_00155bda:
    pcVar1 = (char *)0x0;
    if ((cancel_chars == (char *)0x0) ||
       (pcVar1 = CRYPTO_strdup(cancel_chars,"crypto/ui/ui_lib.c",0x128), pcVar1 != (char *)0x0)) {
      iVar2 = FUN_00155310(ui,ptr,ptr_00,ptr_01,pcVar1,1,flags,result_buf);
      return iVar2;
    }
    iVar2 = 0x12a;
  }
  else {
    ptr_01 = CRYPTO_strdup(ok_chars,"crypto/ui/ui_lib.c",0x120);
    iVar2 = 0x122;
    if (ptr_01 != (char *)0x0) goto LAB_00155bda;
  }
  ERR_put_error(0x28,0x6e,0x41,"crypto/ui/ui_lib.c",iVar2);
LAB_00155c24:
  CRYPTO_free(ptr);
  CRYPTO_free(ptr_00);
  CRYPTO_free(ptr_01);
  CRYPTO_free((void *)0x0);
  return -1;
}
