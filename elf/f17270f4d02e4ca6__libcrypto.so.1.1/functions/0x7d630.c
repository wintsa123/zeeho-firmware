// 功能：实现 BIO_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/bio/bio_lib.c"，并访问全局量 LAB_0007d6ae，根据条件分支处理。
// 名称：BIO_ctrl
// 地址：0x7d630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long BIO_ctrl(BIO *bp,int cmd,long larg,void *parg)

{
  int iVar1;
  long lVar2;
  _func_743 *p_Var3;
  code *pcVar4;

  if (bp == (BIO *)0x0) {
    return 0;
  }
  if ((bp->method == (BIO_METHOD *)0x0) ||
     (p_Var3 = bp->method->destroy, p_Var3 == (_func_743 *)0x0)) {
    ERR_put_error(0x20,0x67,0x79,"crypto/bio/bio_lib.c",0x206);
    return -2;
  }
  pcVar4 = (code *)bp->cb_arg;
  if (bp->callback == (_func_745 *)0x0) {
    if (pcVar4 != (code *)0x0) goto LAB_0007d6ae;
  }
  else {
    if (pcVar4 == (code *)0x0) {
      iVar1 = (*bp->callback)(bp,6,parg,cmd,larg,1);
    }
    else {
LAB_0007d6ae:
      iVar1 = (*pcVar4)(bp,6,parg,0,cmd,larg,1,0);
    }
    if (iVar1 < 1) {
      return iVar1;
    }
    p_Var3 = bp->method->destroy;
  }
  iVar1 = (*p_Var3)(bp);
  pcVar4 = (code *)bp->cb_arg;
  if (bp->callback == (_func_745 *)0x0) {
    if (pcVar4 != (code *)0x0) goto LAB_0007d6ca;
  }
  else {
    if (pcVar4 != (code *)0x0) {
LAB_0007d6ca:
      lVar2 = (*pcVar4)(bp,0x86,parg,0,cmd,larg,iVar1,0);
      return lVar2;
    }
    iVar1 = (*bp->callback)(bp,0x86,parg,cmd,larg,iVar1);
  }
  return iVar1;
}
