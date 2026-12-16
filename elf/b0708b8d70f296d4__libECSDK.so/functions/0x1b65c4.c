// 功能：实现 BIO_callback_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "bio_lib.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_callback_ctrl
// 地址：0x1b65c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long BIO_callback_ctrl(BIO *b,int cmd,fp *fp)

{
  long lVar1;
  _func_744 *p_Var2;
  _func_745 *p_Var3;
  fp *local_1c;

  lVar1 = 0;
  if (b != (BIO *)0x0) {
    local_1c = fp;
    if ((b->method == (BIO_METHOD *)0x0) ||
       (p_Var2 = b->method->callback_ctrl, p_Var2 == (_func_744 *)0x0)) {
      ERR_put_error(0x20,0x83,0x79,"bio_lib.c",0x179);
      lVar1 = -2;
    }
    else {
      p_Var3 = b->callback;
      if (p_Var3 == (_func_745 *)0x0) {
        lVar1 = (*p_Var2)(b,cmd,fp);
        return lVar1;
      }
      lVar1 = (*p_Var3)(b,6,(char *)&local_1c,cmd,0,1);
      if (0 < lVar1) {
        lVar1 = (*b->method->callback_ctrl)(b,cmd,local_1c);
        lVar1 = (*p_Var3)(b,0x86,(char *)&local_1c,cmd,0,lVar1);
      }
    }
  }
  return lVar1;
}
