// 功能：实现 DTLSv1_listen：初始化、分配或创建对象并建立所需关联；调用 SSL_set_accept_state、SSL_clear、ERR_clear_error、SSL_get_rbio、SSL_get_wbio，使用字符串 "ssl/d1_lib.c"，并访问全局量 LAB_00023156，根据条件分支处理。
// 名称：DTLSv1_listen
// 地址：0x22e8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 DTLSv1_listen(SSL *param_1,void *param_2)

{
  ushort *puVar1;
  int iVar2;
  BIO *pBVar3;
  BIO *pBVar4;
  BIO *pBVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  void *parg;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  _func_3197 *p_Var12;
  EVP_CIPHER_CTX *pEVar13;
  _func_3196 *p_Var14;
  BUF_MEM *str;
  char *data;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  uint local_168;
  int local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  ushort *local_158;
  uint local_154;
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [260];

  if (param_1->rwstate == 0) {
    SSL_set_accept_state(param_1);
  }
  iVar2 = SSL_clear(param_1);
  if (iVar2 != 0) {
    ERR_clear_error();
    pBVar3 = SSL_get_rbio(param_1);
    pBVar4 = SSL_get_wbio(param_1);
    if (pBVar3 == (BIO *)0x0 || pBVar4 == (BIO *)0x0) {
      ERR_put_error(0x14,0x15e,0x80,"ssl/d1_lib.c",0x1db);
      return 0xffffffff;
    }
    pBVar5 = SSL_get_rbio(param_1);
    BIO_ctrl(pBVar5,0x47,1,(void *)0x0);
    if ((param_1->version & 0xff00U) != 0xfe00) {
      ERR_put_error(0x14,0x15e,0x103,"ssl/d1_lib.c",0x1ee);
      return 0xffffffff;
    }
    str = (BUF_MEM *)param_1->hit;
    if (str == (BUF_MEM *)0x0) {
      str = BUF_MEM_new();
      if (str == (BUF_MEM *)0x0) {
        ERR_put_error(0x14,0x15e,0x41,"ssl/d1_lib.c",500);
        return 0xffffffff;
      }
      iVar2 = BUF_MEM_grow(str,0x4000);
      if (iVar2 == 0) {
        BUF_MEM_free(str);
        ERR_put_error(0x14,0x15e,0x41,"ssl/d1_lib.c",0x1fa);
        return 0xffffffff;
      }
      param_1->hit = (int)str;
    }
    piVar6 = __errno_location();
    data = str->data;
    bVar16 = false;
    while( true ) {
      *piVar6 = 0;
      iVar2 = BIO_read(pBVar3,data,0x4000);
      if (iVar2 < 1) break;
      if (iVar2 < 0xd) {
        ERR_put_error(0x14,0x15e,0x12a,"ssl/d1_lib.c",0x22a);
LAB_00023156:
        BIO_ADDR_free(0);
        pBVar4 = SSL_get_rbio(param_1);
        BIO_ctrl(pBVar4,0x47,0,(void *)0x0);
        goto LAB_0002316c;
      }
      if (param_1->read_hash != (EVP_MD_CTX *)0x0) {
        (*(code *)param_1->read_hash)(0,0,0x100,data,0xd,param_1,param_1->expand);
      }
      if (*data != '\x16') {
        iVar2 = 0x23a;
LAB_00023290:
        ERR_put_error(0x14,0x15e,0xf4,"ssl/d1_lib.c",iVar2);
        goto LAB_00023156;
      }
      if (data[1] != -2) {
        ERR_put_error(0x14,0x15e,0x74,"ssl/d1_lib.c",0x243);
        goto LAB_00023156;
      }
      local_160 = *(undefined4 *)(data + 3);
      uStack_15c = *(undefined4 *)(data + 7);
      uVar10 = (*(ushort *)(data + 0xb) & 0xff) << 8 | (uint)(*(ushort *)(data + 0xb) >> 8);
      if (iVar2 - 0xdU < uVar10) {
        iVar2 = 0x24b;
LAB_00023148:
        ERR_put_error(0x14,0x15e,0x9f,"ssl/d1_lib.c",iVar2);
        goto LAB_00023156;
      }
      local_160._1_1_ = (char)((uint)local_160 >> 8);
      if (local_160._1_1_ != '\0' || (char)local_160 != '\0') {
        iVar2 = 0x255;
        goto LAB_00023290;
      }
      if (uVar10 < 0xc) {
LAB_0002320e:
        iVar2 = 0x264;
        goto LAB_00023148;
      }
      uVar11 = (uint)(byte)data[0x17] << 8 | (uint)(byte)data[0x16] << 0x10 | (uint)(byte)data[0x18]
      ;
      if (uVar10 - 0xc < uVar11) goto LAB_0002320e;
      local_158 = (ushort *)(data + 0x19);
      local_154 = uVar11;
      if (uVar11 != uVar10 - 0xc) goto LAB_0002320e;
      if (data[0xd] != '\x01') {
        iVar2 = 0x269;
        goto LAB_00023290;
      }
      if (2 < (ushort)(*(ushort *)(data + 0x11) << 8 | *(ushort *)(data + 0x11) >> 8)) {
        ERR_put_error(0x14,0x15e,0x192,"ssl/d1_lib.c",0x26f);
        goto LAB_00023156;
      }
      uVar10 = (uint)(byte)data[0x10] | (uint)(byte)data[0xf] << 8 | (uint)(byte)data[0xe] << 0x10;
      bVar16 = uVar10 == uVar11;
      if (uVar11 <= uVar10) {
        bVar16 = (data[0x14] == '\0' && data[0x13] == '\0') && data[0x15] == '\0';
      }
      if (!bVar16) {
        ERR_put_error(0x14,0x15e,0x191,"ssl/d1_lib.c",0x27c);
        goto LAB_00023156;
      }
      if (param_1->read_hash != (EVP_MD_CTX *)0x0) {
        (*(code *)param_1->read_hash)
                  (0,param_1->version,0x16,data + 0xd,uVar11 + 0xc,param_1,param_1->expand);
      }
      if (local_154 < 2) {
        iVar2 = 0x286;
        goto LAB_00023148;
      }
      uVar10 = local_154 - 2;
      uVar11 = (*local_158 & 0xff) << 8 | (uint)(*local_158 >> 8);
      if (uVar11 == 0x100) {
        uVar9 = *(uint *)param_1->type;
        if (uVar9 != 0x100) {
          uVar11 = 0xff00;
          uVar15 = uVar9;
          goto LAB_00023082;
        }
      }
      else {
        uVar15 = *(uint *)param_1->type;
        if (uVar15 == 0x100) {
          uVar9 = 0xff00;
        }
        else {
          uVar9 = uVar15;
        }
LAB_00023082:
        if ((uVar15 != 0x1ffff) && (uVar9 < uVar11)) {
          local_158 = local_158 + 1;
          local_154 = uVar10;
          ERR_put_error(0x14,0x15e,0x10b,"ssl/d1_lib.c",0x28f);
          goto LAB_00023156;
        }
      }
      puVar1 = local_158 + 1;
      if (uVar10 < 0x20) {
LAB_00023470:
        local_154 = uVar10;
        local_158 = puVar1;
        iVar2 = 0x29a;
        goto LAB_00023148;
      }
      local_154 = local_154 - 0x22;
      local_158 = local_158 + 0x11;
      iVar2 = FUN_0002294c(&local_158,auStack_150,auStack_14c);
      puVar1 = local_158;
      uVar10 = local_154;
      if (iVar2 == 0) goto LAB_00023470;
      uVar17 = FUN_0002294c(&local_158,auStack_148,auStack_144);
      puVar1 = local_158;
      uVar10 = local_154;
      if ((int)uVar17 == 0) goto LAB_00023470;
      if (*(int *)((int)((ulonglong)uVar17 >> 0x20) + 4) != 0) {
        p_Var12 = param_1[3].method[1].ssl_free;
        if (p_Var12 == (_func_3197 *)0x0) {
          ERR_put_error(0x14,0x15e,0x193,"ssl/d1_lib.c",0x2a9);
          return 0xffffffff;
        }
        iVar2 = (*p_Var12)(param_1);
        if (iVar2 != 0) {
          pEVar13 = param_1->enc_read_ctx;
          pEVar13[1].final[0x14] = '\x01';
          pEVar13[1].final[0x15] = '\0';
          pEVar13[1].final[0x10] = '\x01';
          pEVar13[1].final[0x11] = '\0';
          pEVar13[1].final[0x12] = '\x01';
          pEVar13[1].final[0x13] = '\0';
          FUN_000245f4(&param_1[3].tls_session_secret_cb_arg,&local_160);
          SSL_set_options(param_1,0x2000);
          FUN_00042970(param_1);
          lVar7 = BIO_ctrl(pBVar3,0x2e,0,param_2);
          if (lVar7 < 1) {
            BIO_ADDR_clear(param_2);
          }
          BIO_ADDR_free(0);
          pBVar3 = SSL_get_rbio(param_1);
          BIO_ctrl(pBVar3,0x47,0,(void *)0x0);
          return 1;
        }
      }
      pBVar5 = SSL_get_rbio(param_1);
      BIO_ctrl(pBVar5,0x47,0,(void *)0x0);
      BIO_read(pBVar3,data,0x4000);
      pBVar5 = SSL_get_rbio(param_1);
      BIO_ctrl(pBVar5,0x47,1,(void *)0x0);
      p_Var14 = param_1[3].method[1].ssl_clear;
      if (p_Var14 == (_func_3196 *)0x0) {
LAB_000234ac:
        ERR_put_error(0x14,0x15e,400,"ssl/d1_lib.c",0x2d1);
        return 0xffffffff;
      }
      iVar2 = (*p_Var14)(param_1);
      if ((iVar2 == 0) || (0xff < local_168)) goto LAB_000234ac;
      if (*(int *)param_1->type == 0x1ffff) {
        iVar2 = 0xfeff;
      }
      else {
        iVar2 = param_1->version;
      }
      iVar8 = FUN_000240e8(auStack_140,param_1->hit);
      if (((((((iVar8 == 0) || (iVar8 = FUN_00023f2c(auStack_140,0x16,1), iVar8 == 0)) ||
             (iVar2 = FUN_00023f2c(auStack_140,iVar2,2), iVar2 == 0)) ||
            ((iVar2 = FUN_00023fb4(auStack_140,&local_160,8), iVar2 == 0 ||
             (iVar2 = FUN_00023e74(auStack_140,2), iVar2 == 0)))) ||
           ((iVar2 = FUN_00023f2c(auStack_140,3,1), iVar2 == 0 ||
            ((iVar2 = FUN_00023f2c(auStack_140,0,3), iVar2 == 0 ||
             (iVar2 = FUN_00023f2c(auStack_140,0,2), iVar2 == 0)))))) ||
          (iVar2 = FUN_00023f2c(auStack_140,0,3), iVar2 == 0)) ||
         ((((iVar2 = FUN_00023e74(auStack_140,3), iVar2 == 0 ||
            (iVar2 = FUN_0004c948(auStack_140,auStack_128,local_168), iVar2 == 0)) ||
           (iVar2 = FUN_00023b94(auStack_140), iVar2 == 0)) ||
          (((iVar2 = FUN_00023b94(auStack_140), iVar2 == 0 ||
            (iVar2 = FUN_00023ce8(auStack_140,&local_164), iVar2 == 0)) ||
           (iVar2 = FUN_00023c18(auStack_140), iVar2 == 0)))))) {
        ERR_put_error(0x14,0x15e,0x44,"ssl/d1_lib.c",0x30c);
        FUN_00024108(auStack_140);
        return 0xffffffff;
      }
      *(undefined2 *)(data + 0xe) = *(undefined2 *)(data + 0x16);
      data[0x10] = data[0x18];
      if (param_1->read_hash != (EVP_MD_CTX *)0x0) {
        (*(code *)param_1->read_hash)(1,0,0x100,data,0xd,param_1,param_1->expand);
      }
      parg = (void *)BIO_ADDR_new();
      if (parg == (void *)0x0) {
        ERR_put_error(0x14,0x15e,0x41,"ssl/d1_lib.c",0x322);
        goto LAB_00023156;
      }
      lVar7 = BIO_ctrl(pBVar3,0x2e,0,parg);
      if (0 < lVar7) {
        BIO_ctrl(pBVar4,0x2c,0,parg);
      }
      BIO_ADDR_free(parg);
      iVar2 = BIO_write(pBVar4,data,local_164);
      if ((iVar2 < local_164) || (lVar7 = BIO_ctrl(pBVar4,0xb,0,(void *)0x0), lVar7 < 1)) {
        iVar2 = BIO_test_flags(pBVar4,8);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        goto LAB_00023156;
      }
      bVar16 = true;
    }
    iVar2 = BIO_test_flags(pBVar3,8);
    if (iVar2 != 0) {
      BIO_ADDR_free(0);
      pBVar4 = SSL_get_rbio(param_1);
      BIO_ctrl(pBVar4,0x47,0,(void *)0x0);
      if (!bVar16) {
        return 0;
      }
LAB_0002316c:
      BIO_read(pBVar3,data,0x4000);
      return 0;
    }
  }
  return 0xffffffff;
}
