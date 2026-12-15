// 功能：实现 SSL_set_ssl_method：设置、写入或发送数据；根据条件分支处理，返回处理结果。
// 名称：SSL_set_ssl_method
// 地址：0x35468
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_ssl_method(SSL *s,SSL_METHOD *method)

{
  int iVar1;
  _func_3197 *p_Var2;
  SSL_METHOD *pSVar3;
  _func_3201 *p_Var4;

  pSVar3 = (SSL_METHOD *)s->type;
  if (pSVar3 == method) {
    iVar1 = 1;
  }
  else {
    p_Var4 = (_func_3201 *)s->rwstate;
    if (pSVar3->version == method->version) {
      s->type = (int)method;
      iVar1 = 1;
    }
    else {
      (*pSVar3->ssl_connect)(s);
      p_Var2 = method->ssl_free;
      s->type = (int)method;
      iVar1 = (*p_Var2)(s);
    }
    if (pSVar3->ssl_peek == p_Var4) {
      s->rwstate = (int)method->ssl_peek;
    }
    else if (pSVar3->ssl_read == (_func_3200 *)p_Var4) {
      s->rwstate = (int)method->ssl_read;
    }
  }
  return iVar1;
}
