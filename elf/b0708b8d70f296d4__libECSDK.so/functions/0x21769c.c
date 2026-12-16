// 功能：实现 UI_dup_input_boolean：处理相关业务逻辑；调用 BUF_strdup、ERR_put_error、FUN_002171f8、CRYPTO_free，使用字符串 "ui_lib.c"，根据条件分支处理。
// 名称：UI_dup_input_boolean
// 地址：0x21769c
// 组件：libECSDK.so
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

  if (prompt == (char *)0x0) {
    ptr = (char *)0x0;
  }
  else {
    ptr = BUF_strdup(prompt);
    if (ptr == (char *)0x0) {
      ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x134);
      return -1;
    }
  }
  ptr_00 = (char *)0x0;
  if ((action_desc == (char *)0x0) || (ptr_00 = BUF_strdup(action_desc), ptr_00 != (char *)0x0)) {
    ptr_01 = (char *)0x0;
    if ((ok_chars == (char *)0x0) || (ptr_01 = BUF_strdup(ok_chars), ptr_01 != (char *)0x0)) {
      pcVar1 = (char *)0x0;
      if ((cancel_chars == (char *)0x0) ||
         (pcVar1 = BUF_strdup(cancel_chars), pcVar1 != (char *)0x0)) {
        iVar2 = FUN_002171f8(ui,ptr,ptr_00,ptr_01,pcVar1,1,flags,result_buf);
        return iVar2;
      }
      ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x14c);
      if (ptr != (char *)0x0) {
        CRYPTO_free(ptr);
      }
      if (ptr_00 != (char *)0x0) {
        CRYPTO_free(ptr_00);
      }
      if (ptr_01 != (char *)0x0) {
        CRYPTO_free(ptr_01);
        return -1;
      }
    }
    else {
      ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x144);
      if (ptr != (char *)0x0) {
        CRYPTO_free(ptr);
      }
      if (ptr_00 != (char *)0x0) {
        CRYPTO_free(ptr_00);
      }
    }
  }
  else {
    ERR_put_error(0x28,0x6e,0x41,"ui_lib.c",0x13c);
    if (ptr != (char *)0x0) {
      CRYPTO_free(ptr);
    }
  }
  return -1;
}
