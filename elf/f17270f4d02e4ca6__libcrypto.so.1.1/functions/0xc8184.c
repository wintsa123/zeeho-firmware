// 功能：实现 EC_GROUP_new_by_curve_name：初始化、分配或创建对象并建立所需关联；调用 EC_GROUP_new、BN_CTX_new、ERR_put_error、BN_bin2bn、EC_GROUP_free，使用字符串 "crypto/ec/ec_curve.c"，并访问全局量 DAT_001d79c0，根据条件分支处理。
// 名称：EC_GROUP_new_by_curve_name
// 地址：0xc8184
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new_by_curve_name(int nid)

{
  BN_CTX *ctx;
  BIGNUM *p;
  BIGNUM *a;
  EC_METHOD *pEVar1;
  BIGNUM *group;
  BIGNUM *generator;
  BIGNUM *a_00;
  BIGNUM *order;
  int iVar2;
  size_t sVar3;
  code *pcVar4;
  BIGNUM *pBVar5;
  uchar *puVar6;
  int *piVar7;
  int iVar8;
  BIGNUM *local_38;
  BIGNUM *local_34;

  if (0 < nid) {
    iVar8 = 0;
    do {
      iVar2 = iVar8 + 1;
      if ((&DAT_001d79c0)[iVar8 * 4] == nid) {
        piVar7 = (int *)(&DAT_001d79c4)[iVar8 * 4];
        pcVar4 = (code *)(&DAT_001d79c8)[iVar8 * 4];
        if (piVar7 == (int *)0x0) {
          pEVar1 = (EC_METHOD *)0x0;
          if (pcVar4 != (code *)0x0) {
            pEVar1 = (EC_METHOD *)(*pcVar4)();
          }
          group = (BIGNUM *)EC_GROUP_new(pEVar1);
        }
        else {
          ctx = BN_CTX_new();
          if (ctx == (BN_CTX *)0x0) {
            ERR_put_error(0x10,0xaf,0x41,"crypto/ec/ec_curve.c",0xbd4);
            generator = (BIGNUM *)0x0;
            pBVar5 = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
            order = (BIGNUM *)0x0;
            a = (BIGNUM *)0x0;
            p = (BIGNUM *)0x0;
            local_38 = (BIGNUM *)0x0;
            local_34 = (BIGNUM *)0x0;
            goto LAB_000c831c;
          }
          sVar3 = piVar7[1];
          iVar8 = piVar7[2];
          puVar6 = (uchar *)(sVar3 + 0x10 + (int)piVar7);
          p = BN_bin2bn(puVar6,iVar8,(BIGNUM *)0x0);
          if (p == (BIGNUM *)0x0) {
LAB_000c82f6:
            a = (BIGNUM *)0x0;
LAB_000c82fa:
            order = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
            generator = (BIGNUM *)0x0;
            pBVar5 = (BIGNUM *)0x0;
            ERR_put_error(0x10,0xaf,3,"crypto/ec/ec_curve.c",0xbe1);
            local_38 = (BIGNUM *)0x0;
            local_34 = (BIGNUM *)0x0;
LAB_000c831c:
            group = (BIGNUM *)0x0;
            EC_GROUP_free((EC_GROUP *)pBVar5);
          }
          else {
            puVar6 = puVar6 + iVar8;
            a = BN_bin2bn(puVar6,iVar8,(BIGNUM *)0x0);
            if (a == (BIGNUM *)0x0) goto LAB_000c82f6;
            puVar6 = puVar6 + iVar8;
            local_38 = BN_bin2bn(puVar6,iVar8,(BIGNUM *)0x0);
            if (local_38 == (BIGNUM *)0x0) goto LAB_000c82fa;
            if (pcVar4 == (code *)0x0) {
              if (*piVar7 == 0x196) {
                group = (BIGNUM *)EC_GROUP_new_curve_GFp(p,a,local_38,ctx);
                if (group == (BIGNUM *)0x0) {
                  iVar8 = 0xbee;
                  generator = group;
                  goto LAB_000c83d8;
                }
              }
              else {
                group = (BIGNUM *)EC_GROUP_new_curve_GF2m();
                if (group == (BIGNUM *)0x0) {
                  iVar8 = 0xbf7;
                  generator = group;
LAB_000c83d8:
                  ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",iVar8);
                  pBVar5 = generator;
                  a_00 = generator;
                  order = generator;
                  local_34 = generator;
                  goto LAB_000c831c;
                }
              }
            }
            else {
              pEVar1 = (EC_METHOD *)(*pcVar4)();
              group = (BIGNUM *)EC_GROUP_new(pEVar1);
              if ((group == (BIGNUM *)0x0) ||
                 (iVar2 = (*(code *)group->d[6])(group,p,a,local_38,ctx), iVar2 == 0)) {
                ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",0xbe9);
                generator = (BIGNUM *)0x0;
                local_34 = (BIGNUM *)0x0;
                pBVar5 = group;
                a_00 = (BIGNUM *)0x0;
                order = (BIGNUM *)0x0;
                goto LAB_000c831c;
              }
            }
            EC_GROUP_set_curve_name((EC_GROUP *)group,nid);
            generator = (BIGNUM *)EC_POINT_new((EC_GROUP *)group);
            pBVar5 = group;
            if (generator == (BIGNUM *)0x0) {
              ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",0xc00);
              a_00 = (BIGNUM *)0x0;
              order = (BIGNUM *)0x0;
              local_34 = (BIGNUM *)0x0;
              goto LAB_000c831c;
            }
            puVar6 = puVar6 + iVar8;
            local_34 = BN_bin2bn(puVar6,iVar8,(BIGNUM *)0x0);
            if (local_34 == (BIGNUM *)0x0) {
LAB_000c843e:
              ERR_put_error(0x10,0xaf,3,"crypto/ec/ec_curve.c",0xc06);
              a_00 = (BIGNUM *)0x0;
              order = (BIGNUM *)0x0;
              goto LAB_000c831c;
            }
            a_00 = BN_bin2bn(puVar6 + iVar8,iVar8,(BIGNUM *)0x0);
            if (a_00 == (BIGNUM *)0x0) goto LAB_000c843e;
            iVar2 = EC_POINT_set_affine_coordinates(group,generator,local_34,a_00,ctx);
            if (iVar2 == 0) {
              ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",0xc0a);
              order = (BIGNUM *)0x0;
              goto LAB_000c831c;
            }
            order = BN_bin2bn(puVar6 + iVar8 + iVar8,iVar8,(BIGNUM *)0x0);
            if ((order == (BIGNUM *)0x0) || (iVar8 = BN_set_word(local_34,piVar7[3]), iVar8 == 0)) {
              ERR_put_error(0x10,0xaf,3,"crypto/ec/ec_curve.c",0xc0f);
              goto LAB_000c831c;
            }
            iVar8 = EC_GROUP_set_generator((EC_GROUP *)group,(EC_POINT *)generator,order,local_34);
            if (iVar8 == 0) {
              ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",0xc13);
              goto LAB_000c831c;
            }
            if ((sVar3 != 0) &&
               (sVar3 = EC_GROUP_set_seed((EC_GROUP *)group,(uchar *)(piVar7 + 4),sVar3), sVar3 == 0
               )) {
              ERR_put_error(0x10,0xaf,0x10,"crypto/ec/ec_curve.c",0xc18);
              goto LAB_000c831c;
            }
          }
          EC_POINT_free((EC_POINT *)generator);
          BN_CTX_free(ctx);
          BN_free(p);
          BN_free(a);
          BN_free(local_38);
          BN_free(order);
          BN_free(local_34);
          BN_free(a_00);
        }
        if (group != (BIGNUM *)0x0) {
          return (EC_GROUP *)group;
        }
        break;
      }
      iVar8 = iVar2;
    } while (iVar2 != 0x52);
    ERR_put_error(0x10,0xae,0x81,"crypto/ec/ec_curve.c",0xc3c);
  }
  return (EC_GROUP *)0x0;
}
