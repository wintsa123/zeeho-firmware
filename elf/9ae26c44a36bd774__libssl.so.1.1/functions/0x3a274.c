// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003c52c、memcmp、time、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ssl/ssl_sess.c"，并访问全局量 LAB_0003a2c6，根据条件分支处理。
// 名称：FUN_0003a274
// 地址：0x3a274
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a274(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  time_t tVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  SSL_SESSION *ses;
  undefined4 uVar7;
  size_t __n;
  SSL_SESSION *local_1c;

  local_1c = (SSL_SESSION *)0x0;
  if (((*(uint *)(((int *)param_1[1])[0x19] + 0x30) & 8) == 0) &&
     (iVar4 = *(int *)param_1[1], iVar4 != 0x10000 && 0x303 < iVar4)) {
    param_1[0x156] = 1;
    iVar4 = FUN_0003c52c(param_1,0x12,0x80,*(undefined4 *)(param_2 + 0x268),0,0);
    if ((iVar4 == 0) ||
       (iVar4 = FUN_0003c52c(param_1,0x19,0x80,*(undefined4 *)(param_2 + 0x268),0,0), iVar4 == 0)) {
      return 0xffffffff;
    }
    local_1c = (SSL_SESSION *)param_1[0x11d];
    bVar1 = false;
LAB_0003a2c6:
    ses = local_1c;
    if (local_1c == (SSL_SESSION *)0x0) {
      return 0;
    }
    if (((local_1c->ssl_version != *param_1) ||
        (__n = *(size_t *)(local_1c->krb5_client_princ + 0x1c), __n != param_1[0x114])) ||
       (iVar4 = memcmp(local_1c->krb5_client_princ + 0x20,param_1 + 0x115,__n), iVar4 != 0)) {
LAB_0003a2d2:
      uVar7 = 0;
      goto LAB_0003a2d4;
    }
    uVar5 = param_1[299] & 1;
    if (__n != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      iVar4 = *(int *)(ses->krb5_client_princ + 0x60);
      tVar3 = time((time_t *)0x0);
      if (iVar4 < tVar3 - *(int *)(local_1c->krb5_client_princ + 100)) {
        piVar6 = (int *)(param_1[0x172] + 0x54);
        do {
          ExclusiveAccess(piVar6);
          bVar2 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar2);
        *piVar6 = *piVar6 + 1;
        if (bVar1) {
          SSL_CTX_remove_session((SSL_CTX *)param_1[0x172],local_1c);
          uVar7 = 0;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        if ((*(uint *)(local_1c->krb5_client_princ + 200) & 1) == 0) {
          ses = local_1c;
          if (-1 < *(int *)param_1[0x1f] << 0x16) goto LAB_0003a378;
          goto LAB_0003a2d2;
        }
        if (*(int *)param_1[0x1f] << 0x16 < 0) {
LAB_0003a378:
          if ((*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) ||
             (iVar4 = *(int *)param_1[1], iVar4 == 0x10000 || iVar4 < 0x304)) {
            SSL_SESSION_free((SSL_SESSION *)param_1[0x11d]);
            param_1[0x11d] = (int)local_1c;
          }
          piVar6 = (int *)(param_1[0x172] + 0x5c);
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
          param_1[0x136] = *(int *)(param_1[0x11d] + 0xe8);
          return 1;
        }
        uVar7 = 0xffffffff;
        FUN_00042048(param_1,0x2f,0xd9,0x68,"ssl/ssl_sess.c",0x270);
      }
    }
    else {
      uVar7 = 0xffffffff;
      FUN_00042048(param_1,0x50,0xd9,0x115,"ssl/ssl_sess.c",0x25d);
    }
  }
  else {
    iVar4 = FUN_00050ce8(param_1,param_2,&local_1c);
    if (1 < iVar4) {
      if (1 < iVar4 - 2U) goto LAB_0003a314;
      if (*(int *)(param_2 + 0x28) == 0) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        local_1c = (SSL_SESSION *)FUN_0003a19c(param_1,param_2 + 0x2c,*(int *)(param_2 + 0x28));
      }
      goto LAB_0003a2c6;
    }
    if (iVar4 < 0) {
LAB_0003a314:
      bVar1 = false;
      goto LAB_0003a2c6;
    }
    uVar7 = 0xffffffff;
    FUN_00042048(param_1,0x50,0xd9,0x44,"ssl/ssl_sess.c",0x22e);
    bVar1 = false;
  }
  ses = local_1c;
  if (local_1c == (SSL_SESSION *)0x0) {
    return uVar7;
  }
LAB_0003a2d4:
  SSL_SESSION_free(ses);
  if (((*(uint *)(((int *)param_1[1])[0x19] + 0x30) & 8) == 0) &&
     (iVar4 = *(int *)param_1[1], iVar4 != 0x10000 && 0x303 < iVar4)) {
    param_1[0x11d] = 0;
  }
  if (!bVar1) {
    param_1[0x156] = 1;
  }
  return uVar7;
}
