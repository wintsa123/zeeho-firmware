// 功能：实现 SSL_CTX_add_session：设置、写入或发送数据；调用 SSL_SESSION_up_ref、CRYPTO_THREAD_write_lock、OPENSSL_LH_insert、OPENSSL_LH_retrieve、SSL_SESSION_free，操作全局量 LAB_00039ffc、LAB_00039fac，根据条件分支处理，包含循环遍历。
// 名称：SSL_CTX_add_session
// 地址：0x39f7c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_add_session(SSL_CTX *s,SSL_SESSION *c)

{
  bool bVar1;
  SSL_SESSION *pSVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  int len;
  ssl_session_st *psVar6;
  _func_3231 *p_Var7;
  int *piVar8;
  int iVar9;
  ssl_session_st **ppsVar10;
  uchar *data;

  SSL_SESSION_up_ref(c);
  CRYPTO_THREAD_write_lock(s[1].info_callback);
  pSVar2 = (SSL_SESSION *)OPENSSL_LH_insert(s->session_cache_size,c);
  if (pSVar2 == (SSL_SESSION *)0x0 || c == pSVar2) {
    if (pSVar2 == (SSL_SESSION *)0x0) {
      iVar9 = OPENSSL_LH_retrieve(s->session_cache_size,c);
      if (iVar9 != 0 || c == (SSL_SESSION *)0x0) goto LAB_00039ffc;
      pSVar2 = c;
    }
    iVar9 = 0;
    SSL_SESSION_free(pSVar2);
LAB_00039fac:
    CRYPTO_THREAD_unlock(s[1].info_callback);
    return iVar9;
  }
  psVar6 = *(ssl_session_st **)(pSVar2->krb5_client_princ + 0x80);
  if ((psVar6 != (ssl_session_st *)0x0) &&
     (puVar5 = *(undefined1 **)(pSVar2->krb5_client_princ + 0x7c), puVar5 != (undefined1 *)0x0)) {
    ppsVar10 = &s->session_cache_tail;
    if (psVar6 == (ssl_session_st *)&s->session_cache_mode) {
      if ((ssl_session_st **)puVar5 == ppsVar10) {
        s->session_cache_tail = (ssl_session_st *)0x0;
        s->session_cache_mode = 0;
      }
      else {
        s->session_cache_mode = (int)puVar5;
        *(ssl_session_st **)(puVar5 + 0x110) = psVar6;
      }
    }
    else if ((ssl_session_st **)puVar5 == ppsVar10) {
      s->session_cache_tail = psVar6;
      *(ssl_session_st ***)(psVar6->krb5_client_princ + 0x7c) = ppsVar10;
    }
    else {
      *(undefined1 **)(psVar6->krb5_client_princ + 0x7c) = puVar5;
      *(ssl_session_st **)(puVar5 + 0x110) = psVar6;
    }
    pSVar2->krb5_client_princ[0x7c] = '\0';
    pSVar2->krb5_client_princ[0x7d] = '\0';
    pSVar2->krb5_client_princ[0x7e] = '\0';
    pSVar2->krb5_client_princ[0x7f] = '\0';
    pSVar2->krb5_client_princ[0x80] = '\0';
    pSVar2->krb5_client_princ[0x81] = '\0';
    pSVar2->krb5_client_princ[0x82] = '\0';
    pSVar2->krb5_client_princ[0x83] = '\0';
  }
  SSL_SESSION_free(pSVar2);
LAB_00039ffc:
  ppsVar10 = &s->session_cache_tail;
  psVar6 = *(ssl_session_st **)(c->krb5_client_princ + 0x80);
  if ((psVar6 != (ssl_session_st *)0x0) &&
     (puVar5 = *(undefined1 **)(c->krb5_client_princ + 0x7c), puVar5 != (undefined1 *)0x0)) {
    if (psVar6 == (ssl_session_st *)&s->session_cache_mode) {
      if ((ssl_session_st **)puVar5 == ppsVar10) {
        s->session_cache_tail = (ssl_session_st *)0x0;
        s->session_cache_mode = 0;
      }
      else {
        s->session_cache_mode = (int)puVar5;
        *(ssl_session_st **)(puVar5 + 0x110) = psVar6;
      }
    }
    else if ((ssl_session_st **)puVar5 == ppsVar10) {
      s->session_cache_tail = psVar6;
      *(ssl_session_st ***)(psVar6->krb5_client_princ + 0x7c) = ppsVar10;
    }
    else {
      *(undefined1 **)(psVar6->krb5_client_princ + 0x7c) = puVar5;
      *(ssl_session_st **)(*(int *)(c->krb5_client_princ + 0x7c) + 0x110) = psVar6;
    }
    c->krb5_client_princ[0x7c] = '\0';
    c->krb5_client_princ[0x7d] = '\0';
    c->krb5_client_princ[0x7e] = '\0';
    c->krb5_client_princ[0x7f] = '\0';
    c->krb5_client_princ[0x80] = '\0';
    c->krb5_client_princ[0x81] = '\0';
    c->krb5_client_princ[0x82] = '\0';
    c->krb5_client_princ[0x83] = '\0';
  }
  psVar6 = s->session_cache_tail;
  if (psVar6 == (ssl_session_st *)0x0) {
    s->session_cache_tail = c;
    s->session_cache_mode = (int)c;
    *(ssl_session_st ***)(c->krb5_client_princ + 0x7c) = ppsVar10;
    *(int **)(c->krb5_client_princ + 0x80) = &s->session_cache_mode;
  }
  else {
    *(ssl_session_st **)(c->krb5_client_princ + 0x80) = psVar6;
    *(SSL_SESSION **)(psVar6->krb5_client_princ + 0x7c) = c;
    *(ssl_session_st ***)(c->krb5_client_princ + 0x7c) = ppsVar10;
    s->session_cache_tail = c;
  }
  lVar3 = SSL_CTX_ctrl(s,0x2b,0,(void *)0x0);
  if (0 < lVar3) {
    while( true ) {
      lVar3 = SSL_CTX_ctrl(s,0x14,0,(void *)0x0);
      lVar4 = SSL_CTX_ctrl(s,0x2b,0,(void *)0x0);
      if (((lVar3 <= lVar4) || (data = (uchar *)s->session_cache_mode, data == (uchar *)0x0)) ||
         (*(int *)(data + 0x88) == 0)) goto LAB_0003a110;
      iVar9 = OPENSSL_LH_retrieve(s->session_cache_size,data);
      if (iVar9 == 0) break;
      pSVar2 = (SSL_SESSION *)OPENSSL_LH_delete(s->session_cache_size,iVar9);
      psVar6 = *(ssl_session_st **)(pSVar2->krb5_client_princ + 0x80);
      if ((psVar6 != (ssl_session_st *)0x0) &&
         (puVar5 = *(undefined1 **)(pSVar2->krb5_client_princ + 0x7c), puVar5 != (undefined1 *)0x0))
      {
        if (psVar6 == (ssl_session_st *)&s->session_cache_mode) {
          if ((ssl_session_st **)puVar5 == ppsVar10) {
            s->session_cache_tail = (ssl_session_st *)0x0;
            s->session_cache_mode = 0;
          }
          else {
            s->session_cache_mode = (int)puVar5;
            *(ssl_session_st **)(puVar5 + 0x110) = psVar6;
          }
        }
        else if ((ssl_session_st **)puVar5 == ppsVar10) {
          s->session_cache_tail = psVar6;
          *(ssl_session_st ***)(psVar6->krb5_client_princ + 0x7c) = ppsVar10;
        }
        else {
          *(undefined1 **)(psVar6->krb5_client_princ + 0x7c) = puVar5;
          *(ssl_session_st **)(puVar5 + 0x110) = psVar6;
        }
        pSVar2->krb5_client_princ[0x7c] = '\0';
        pSVar2->krb5_client_princ[0x7d] = '\0';
        pSVar2->krb5_client_princ[0x7e] = '\0';
        pSVar2->krb5_client_princ[0x7f] = '\0';
        pSVar2->krb5_client_princ[0x80] = '\0';
        pSVar2->krb5_client_princ[0x81] = '\0';
        pSVar2->krb5_client_princ[0x82] = '\0';
        pSVar2->krb5_client_princ[0x83] = '\0';
      }
      p_Var7 = s->get_session_cb;
      data[0xd8] = '\x01';
      data[0xd9] = '\0';
      data[0xda] = '\0';
      data[0xdb] = '\0';
      if (p_Var7 != (_func_3231 *)0x0) {
        (*p_Var7)((ssl_st *)s,data,1,(int *)p_Var7);
      }
      SSL_SESSION_free(pSVar2);
      piVar8 = &(s->stats).sess_hit;
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = *piVar8 + 1;
    }
    p_Var7 = s->get_session_cb;
    iVar9 = 1;
    data[0xd8] = '\x01';
    data[0xd9] = '\0';
    data[0xda] = '\0';
    data[0xdb] = '\0';
    if (p_Var7 != (_func_3231 *)0x0) {
      (*p_Var7)((ssl_st *)s,data,len,(int *)p_Var7);
      goto LAB_00039fac;
    }
  }
LAB_0003a110:
  CRYPTO_THREAD_unlock(s[1].info_callback);
  return 1;
}
