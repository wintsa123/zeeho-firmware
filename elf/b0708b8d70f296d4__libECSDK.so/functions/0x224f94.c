// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_new、BIO_gets、__ctype_b_loc、strlen、CARRY4，操作全局量 DAT_00224ccd、LAB_00224fb8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00224f94
// 地址：0x224f94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

_STACK * FUN_00224f94(BIO *param_1)

{
  byte bVar1;
  _STACK *st;
  int iVar2;
  ushort **ppuVar3;
  size_t sVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *data;
  byte *__s;
  byte *pbVar12;
  bool bVar13;
  byte local_428 [1028];

  st = sk_new((cmp *)&DAT_00224ccd);
  if (st == (_STACK *)0x0) {
    return (_STACK *)0x0;
  }
  data = (void *)0x0;
LAB_00224fb8:
  iVar2 = BIO_gets(param_1,(char *)local_428,0x400);
  if (iVar2 < 1) {
    return st;
  }
  uVar7 = (uint)local_428[0];
  iVar2 = 1;
  if (data != (void *)0x0) {
    ppuVar3 = __ctype_b_loc();
    if (((*ppuVar3)[uVar7] & 0x2000) == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 3;
    }
  }
  if (uVar7 == 0) {
    return st;
  }
  if (uVar7 == 10 || uVar7 == 0xd) {
    return st;
  }
  pbVar11 = (byte *)0x0;
  pbVar12 = local_428;
  pbVar10 = local_428;
LAB_00224ffa:
  __s = pbVar10;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(iVar2) {
  case 1:
    break;
  case 2:
    goto switchD_00225002_caseD_2;
  case 3:
    goto switchD_00225002_caseD_3;
  default:
    goto switchD_00225002_default;
  }
  while (__s = pbVar12 + 1, uVar7 != 0x3a) {
    uVar7 = (uint)pbVar12[1];
    pbVar12 = __s;
    if (uVar7 == 0) goto joined_r0x0022519e;
    if (uVar7 == 0xd || uVar7 == 10) goto joined_r0x0022519e;
  }
  *pbVar12 = 0;
  uVar7 = (uint)*pbVar10;
  if (uVar7 == 0) {
LAB_00225420:
    pbVar11 = (byte *)0x0;
  }
  else {
    if (uVar7 != 0x22) {
      ppuVar3 = __ctype_b_loc();
      pbVar11 = pbVar10;
      do {
        if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_002253e4;
        pbVar10 = pbVar11 + 1;
        uVar7 = (uint)*pbVar10;
        if (uVar7 == 0) goto LAB_00225420;
        pbVar11 = pbVar10;
      } while (uVar7 != 0x22);
    }
    if ((pbVar10[1] == 0) || (pbVar11 = pbVar10 + 1, pbVar11 == (byte *)0x0)) goto LAB_00225420;
LAB_002253e4:
    sVar4 = strlen((char *)pbVar11);
    uVar7 = sVar4 - 1;
    pbVar10 = pbVar11 + uVar7;
    if (CARRY4((uint)pbVar11,uVar7)) goto LAB_00225420;
    uVar7 = (uint)pbVar11[uVar7];
    if (uVar7 != 0x22) {
      ppuVar3 = __ctype_b_loc();
      puVar5 = *ppuVar3;
      pbVar8 = pbVar10;
      do {
        if (-1 < (int)((uint)puVar5[uVar7] << 0x12)) goto LAB_00225422;
        pbVar10 = pbVar8 + -1;
        *pbVar8 = 0;
        if (pbVar10 < pbVar11) goto LAB_00225420;
        uVar7 = (uint)*pbVar10;
        pbVar8 = pbVar10;
      } while (uVar7 != 0x22);
    }
    if (pbVar11 == pbVar10 + -1) goto LAB_00225420;
    *pbVar10 = 0;
  }
LAB_00225422:
  uVar7 = (uint)pbVar12[1];
  pbVar12 = __s;
  if (uVar7 != 0) {
    pbVar10 = __s;
    if (!(uVar7 == 0xd || uVar7 == 10)) {
LAB_002251a6:
      do {
        pbVar12 = pbVar10 + 1;
        if (uVar7 == 0x3b) goto LAB_0022533e;
        bVar13 = uVar7 == 0x28;
        uVar7 = (uint)pbVar10[1];
        if (bVar13) {
          if ((uVar7 == 0) || (uVar7 == 0xd || uVar7 == 10)) goto joined_r0x0022519e;
          bVar13 = uVar7 != 0x29;
          uVar7 = (uint)pbVar10[2];
          if (bVar13) {
            pbVar12 = pbVar10 + 2;
            if ((uVar7 == 0) || (uVar7 == 10 || uVar7 == 0xd)) goto joined_r0x0022519e;
            if (uVar7 != 0x29) {
              iVar2 = 2;
              goto LAB_0022522a;
            }
            uVar7 = (uint)pbVar10[3];
            pbVar12 = pbVar10 + 3;
            if ((uVar7 == 0) || (pbVar10 = pbVar12, uVar7 == 10 || uVar7 == 0xd)) goto LAB_002254be;
            goto LAB_002251a6;
          }
          pbVar12 = pbVar10 + 2;
          if (uVar7 == 0) goto LAB_002254be;
        }
        else if (uVar7 == 0) goto LAB_002254be;
        if (uVar7 == 10 || uVar7 == 0xd) goto LAB_002254be;
switchD_00225002_caseD_2:
        pbVar10 = pbVar12;
      } while( true );
    }
    goto LAB_00225434;
  }
  goto LAB_002254c6;
LAB_0022533e:
  *pbVar10 = 0;
  uVar7 = (uint)*__s;
  if (uVar7 != 0) {
    if (uVar7 != 0x22) {
      ppuVar3 = __ctype_b_loc();
      do {
        if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_00225372;
        __s = __s + 1;
        uVar7 = (uint)*__s;
        if (uVar7 == 0) goto LAB_002254ee;
      } while (uVar7 != 0x22);
    }
    if ((__s[1] != 0) && (__s = __s + 1, __s != (byte *)0x0)) {
LAB_00225372:
      sVar4 = strlen((char *)__s);
      uVar7 = sVar4 - 1;
      pbVar8 = __s + uVar7;
      if (!CARRY4((uint)__s,uVar7)) {
        uVar7 = (uint)__s[uVar7];
        if (uVar7 != 0x22) {
          ppuVar3 = __ctype_b_loc();
          puVar5 = *ppuVar3;
          pbVar9 = pbVar8;
          do {
            if (-1 < (int)((uint)puVar5[uVar7] << 0x12)) goto LAB_0022503a;
            pbVar8 = pbVar9 + -1;
            *pbVar9 = 0;
            if (pbVar8 < __s) goto LAB_002254ee;
            uVar7 = (uint)*pbVar8;
            pbVar9 = pbVar8;
          } while (uVar7 != 0x22);
        }
        if (__s != pbVar8 + -1) {
          *pbVar8 = 0;
          goto LAB_0022503a;
        }
      }
    }
  }
LAB_002254ee:
  __s = (byte *)0x0;
LAB_0022503a:
  data = (void *)FUN_00224e38(pbVar11,__s);
  sk_push(st,data);
  uVar7 = (uint)pbVar10[1];
  if ((uVar7 != 0) && (uVar7 != 0xd && uVar7 != 10)) {
    pbVar10 = pbVar12;
switchD_00225002_caseD_3:
    __s = pbVar12 + 1;
    pbVar11 = pbVar12;
    if (uVar7 != 0x3d) {
      do {
        pbVar12 = __s;
        bVar1 = pbVar11[1];
        if ((bVar1 == 0) || (bVar1 == 10 || bVar1 == 0xd)) goto joined_r0x0022519e;
        __s = pbVar12 + 1;
        pbVar11 = pbVar12;
      } while (bVar1 != 0x3d);
    }
    *pbVar12 = 0;
    uVar7 = (uint)*pbVar10;
    if (uVar7 == 0) {
LAB_002250ea:
      pbVar11 = (byte *)0x0;
    }
    else {
      if (uVar7 != 0x22) {
        ppuVar3 = __ctype_b_loc();
        pbVar11 = pbVar10;
        do {
          if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_002250ae;
          pbVar10 = pbVar11 + 1;
          uVar7 = (uint)*pbVar10;
          if (uVar7 == 0) goto LAB_002250ea;
          pbVar11 = pbVar10;
        } while (uVar7 != 0x22);
      }
      if ((pbVar10[1] == 0) || (pbVar11 = pbVar10 + 1, pbVar11 == (byte *)0x0)) goto LAB_002250ea;
LAB_002250ae:
      sVar4 = strlen((char *)pbVar11);
      uVar7 = sVar4 - 1;
      pbVar10 = pbVar11 + uVar7;
      if (CARRY4((uint)pbVar11,uVar7)) goto LAB_002250ea;
      uVar7 = (uint)pbVar11[uVar7];
      if (uVar7 != 0x22) {
        ppuVar3 = __ctype_b_loc();
        puVar5 = *ppuVar3;
        pbVar8 = pbVar10;
        do {
          if (-1 < (int)((uint)puVar5[uVar7] << 0x12)) goto LAB_002250ec;
          pbVar10 = pbVar8 + -1;
          *pbVar8 = 0;
          if (pbVar10 < pbVar11) goto LAB_002250ea;
          uVar7 = (uint)*pbVar10;
          pbVar8 = pbVar10;
        } while (uVar7 != 0x22);
      }
      if (pbVar11 == pbVar10 + -1) goto LAB_002250ea;
      *pbVar10 = 0;
    }
LAB_002250ec:
    uVar7 = (uint)pbVar12[1];
    pbVar12 = __s;
    if (uVar7 != 0) {
      pbVar10 = __s;
      if (!(uVar7 == 0xd || uVar7 == 10)) {
joined_r0x00225106:
        do {
          pbVar12 = pbVar10 + 1;
          if (uVar7 == 0x3b) goto LAB_00225108;
          uVar6 = (uint)pbVar10[1];
          if (uVar7 != 0x22) {
            bVar13 = uVar7 == 0x28;
            uVar7 = uVar6;
            if (bVar13) {
              if ((uVar6 == 0) || (uVar6 == 10 || uVar6 == 0xd)) goto joined_r0x0022519e;
              uVar7 = (uint)pbVar10[2];
              if (uVar6 != 0x29) {
                pbVar12 = pbVar10 + 2;
                if ((uVar7 == 0) || (uVar7 == 0xd || uVar7 == 10)) goto joined_r0x0022519e;
                if (uVar7 != 0x29) {
                  iVar2 = 4;
                  goto LAB_0022522a;
                }
                uVar7 = (uint)pbVar10[3];
                pbVar12 = pbVar10 + 3;
                if ((uVar7 == 0) || (pbVar10 = pbVar12, uVar7 == 0xd || uVar7 == 10))
                goto LAB_002254ac;
                goto joined_r0x00225106;
              }
              pbVar12 = pbVar10 + 2;
            }
            if ((uVar7 == 0) || (pbVar10 = pbVar12, uVar7 == 10 || uVar7 == 0xd)) {
              uVar7 = (uint)*__s;
              goto LAB_0022528a;
            }
            goto joined_r0x00225106;
          }
          do {
            if ((uVar6 == 0) || (uVar6 == 10 || uVar6 == 0xd)) goto joined_r0x0022519e;
            bVar13 = uVar6 != 0x22;
            pbVar12 = pbVar12 + 1;
            uVar7 = (uint)*pbVar12;
            uVar6 = uVar7;
          } while (bVar13);
          if ((uVar7 == 0) || (pbVar10 = pbVar12, uVar7 == 0xd || uVar7 == 10)) {
            uVar7 = (uint)*__s;
            goto LAB_0022528a;
          }
        } while( true );
      }
      goto LAB_00225290;
    }
    goto LAB_00225502;
  }
  goto joined_r0x0022519e;
  while (bVar1 != 0x29) {
LAB_0022522a:
    bVar1 = pbVar12[1];
    pbVar12 = pbVar12 + 1;
    if ((bVar1 == 0) || (bVar1 == 10 || bVar1 == 0xd)) goto joined_r0x0022519e;
  }
switchD_00225002_default:
  uVar7 = (uint)pbVar12[1];
  pbVar12 = pbVar12 + 1;
  if ((uVar7 == 0) || (uVar7 == 0xd || uVar7 == 10)) goto LAB_002254a2;
  pbVar10 = __s;
  goto LAB_00224ffa;
LAB_002254a2:
  if (iVar2 != 2) {
    if (iVar2 == 4) {
LAB_002254ac:
      uVar7 = (uint)*__s;
LAB_0022528a:
      if (uVar7 != 0) {
LAB_00225290:
        if (uVar7 != 0x22) {
          ppuVar3 = __ctype_b_loc();
          do {
            if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_002252b6;
            __s = __s + 1;
            uVar7 = (uint)*__s;
            if (uVar7 == 0) goto LAB_00225502;
          } while (uVar7 != 0x22);
        }
        if (__s[1] != 0) {
          __s = __s + 1;
          if (__s != (byte *)0x0) {
LAB_002252b6:
            sVar4 = strlen((char *)__s);
            uVar7 = sVar4 - 1;
            pbVar10 = __s + uVar7;
            if (!CARRY4((uint)__s,uVar7)) {
              uVar7 = (uint)__s[uVar7];
              if (uVar7 != 0x22) {
                ppuVar3 = __ctype_b_loc();
                puVar5 = *ppuVar3;
                pbVar8 = pbVar10;
                do {
                  if (-1 < (int)((uint)puVar5[uVar7] << 0x12)) {
                    FUN_00224f08((int)data + 8,pbVar11,__s);
                    goto joined_r0x0022519e;
                  }
                  pbVar10 = pbVar8 + -1;
                  *pbVar8 = 0;
                  if (pbVar10 < __s) goto LAB_00225502;
                  uVar7 = (uint)*pbVar10;
                  pbVar8 = pbVar10;
                } while (uVar7 != 0x22);
              }
              if (__s != pbVar10 + -1) {
                *pbVar10 = 0;
                FUN_00224f08((int)data + 8,pbVar11,__s);
                goto joined_r0x0022519e;
              }
            }
          }
        }
      }
LAB_00225502:
      FUN_00224f08((int)data + 8,pbVar11,0);
    }
    goto joined_r0x0022519e;
  }
LAB_002254be:
  uVar7 = (uint)*__s;
  if (uVar7 == 0) {
LAB_002254c6:
    __s = (byte *)0x0;
  }
  else {
LAB_00225434:
    if (uVar7 != 0x22) {
      ppuVar3 = __ctype_b_loc();
      do {
        if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_00225454;
        __s = __s + 1;
        uVar7 = (uint)*__s;
        if (uVar7 == 0) goto LAB_002254c6;
      } while (uVar7 != 0x22);
    }
    if (__s[1] == 0) goto LAB_002254c6;
    __s = __s + 1;
    if (__s != (byte *)0x0) {
LAB_00225454:
      sVar4 = strlen((char *)__s);
      uVar7 = sVar4 - 1;
      pbVar10 = __s + uVar7;
      if (!CARRY4((uint)__s,uVar7)) {
        uVar7 = (uint)__s[uVar7];
        if (uVar7 != 0x22) {
          ppuVar3 = __ctype_b_loc();
          puVar5 = *ppuVar3;
          pbVar8 = pbVar10;
          do {
            if (-1 < (int)((uint)puVar5[uVar7] << 0x12)) goto LAB_00225488;
            pbVar10 = pbVar8 + -1;
            *pbVar8 = 0;
            if (pbVar10 < __s) goto LAB_002254c6;
            uVar7 = (uint)*pbVar10;
            pbVar8 = pbVar10;
          } while (uVar7 != 0x22);
        }
        if (__s != pbVar10 + -1) {
          *pbVar10 = 0;
          goto LAB_00225488;
        }
      }
      goto LAB_002254c6;
    }
  }
LAB_00225488:
  data = (void *)FUN_00224e38(pbVar11,__s);
  sk_push(st,data);
joined_r0x0022519e:
  if (pbVar12 == local_428) {
    return st;
  }
  goto LAB_00224fb8;
LAB_00225108:
  *pbVar10 = 0;
  uVar7 = (uint)*__s;
  if (uVar7 != 0) {
    if (uVar7 != 0x22) {
      ppuVar3 = __ctype_b_loc();
      do {
        if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_0022513c;
        __s = __s + 1;
        uVar7 = (uint)*__s;
        if (uVar7 == 0) goto LAB_002254da;
      } while (uVar7 != 0x22);
    }
    if ((__s[1] != 0) && (__s = __s + 1, __s != (byte *)0x0)) {
LAB_0022513c:
      sVar4 = strlen((char *)__s);
      uVar7 = sVar4 - 1;
      pbVar8 = __s + uVar7;
      if (!CARRY4((uint)__s,uVar7)) {
        uVar7 = (uint)__s[uVar7];
        if (uVar7 != 0x22) {
          ppuVar3 = __ctype_b_loc();
          puVar5 = *ppuVar3;
          pbVar9 = pbVar8;
          do {
            if (-1 < (int)((uint)puVar5[uVar7] << 0x12)) goto LAB_0022517c;
            pbVar8 = pbVar9 + -1;
            *pbVar9 = 0;
            if (pbVar8 < __s) goto LAB_002254da;
            uVar7 = (uint)*pbVar8;
            pbVar9 = pbVar8;
          } while (uVar7 != 0x22);
        }
        if (__s != pbVar8 + -1) {
          *pbVar8 = 0;
          goto LAB_0022517c;
        }
      }
    }
  }
LAB_002254da:
  __s = (byte *)0x0;
LAB_0022517c:
  FUN_00224f08((int)data + 8,pbVar11,__s);
  uVar7 = (uint)pbVar10[1];
  if (uVar7 == 0) goto joined_r0x0022519e;
  pbVar10 = pbVar12;
  if (uVar7 == 0xd || uVar7 == 10) goto joined_r0x0022519e;
  goto switchD_00225002_caseD_3;
}
