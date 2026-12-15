// 功能：实现 authdes_getucred：处理相关业务逻辑；调用 FUN_41e25938、netname2user、free、malloc，操作全局量 LAB_41e220be，根据条件分支处理，包含循环遍历。
// 名称：authdes_getucred
// 地址：0x41e22024
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int authdes_getucred(authdes_cred *__adc,uid_t *__uid,gid_t *__gid,short *__grouplen,gid_t *__groups
                    )

{
  int iVar1;
  uid_t *puVar2;
  int iVar3;
  uid_t uVar4;
  uint uVar5;
  uid_t *puVar6;
  gid_t *pgVar7;
  uid_t uVar8;
  int iVar9;
  gid_t *local_34;
  uid_t uStack_30;
  uid_t local_2c [2];

  uVar5 = __adc->adc_nickname;
  if (uVar5 < 0x40) {
    iVar1 = FUN_41e25938();
    iVar9 = uVar5 * 0x1c;
    puVar6 = *(uid_t **)(*(int *)(iVar1 + 0xa8) + iVar9 + 0x18);
    if (puVar6 == (uid_t *)0x0) {
      iVar3 = netname2user((__adc->adc_fullname).name,(uid_t *)&local_34,&uStack_30,(int *)local_2c,
                           __groups);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      if (puVar6[2] != 0xffffffff) {
        if (puVar6[2] == 0xfffffffe) {
          return 0;
        }
        *__uid = *puVar6;
        *__gid = puVar6[1];
        uVar4 = puVar6[2];
        uVar8 = 0x7fff;
        if ((int)uVar4 < 0x8000) {
          uVar8 = uVar4;
        }
        *__grouplen = (short)uVar8;
        if (0 < (int)uVar4) {
          puVar6 = puVar6 + uVar8 + 4;
          puVar2 = __groups + uVar8;
          do {
            puVar6 = puVar6 + -1;
            puVar2 = puVar2 + -1;
            *puVar2 = *puVar6;
          } while (puVar2 != __groups);
        }
        return 1;
      }
      puVar2 = (uid_t *)netname2user((__adc->adc_fullname).name,(uid_t *)&local_34,&uStack_30,
                                     (int *)local_2c,__groups);
      if (puVar2 == (uid_t *)0x0) {
        puVar6[2] = 0xfffffffe;
        return 0;
      }
      if ((int)local_2c[0] <= (int)puVar6[3]) goto LAB_41e220be;
      free(puVar6);
      *(undefined4 *)(*(int *)(iVar1 + 0xa8) + iVar9 + 0x18) = 0;
    }
    uVar8 = local_2c[0];
    if ((int)local_2c[0] < 0x10000) {
      uVar8 = 0x10000;
    }
    puVar2 = malloc((uVar8 + 4) * 4);
    if (puVar2 != (uid_t *)0x0) {
      *(uid_t **)(iVar9 + *(int *)(iVar1 + 0xa8) + 0x18) = puVar2;
      puVar2[2] = 0xffffffff;
      puVar2[3] = uVar8;
      puVar6 = puVar2;
LAB_41e220be:
      *puVar6 = (uid_t)local_34;
      *__uid = (uid_t)local_34;
      if (0 < (int)local_2c[0]) {
        local_34 = (gid_t *)(local_2c[0] * 4);
        puVar2 = local_34 + 4;
      }
      puVar6[1] = uStack_30;
      if (0 < (int)local_2c[0]) {
        local_34 = (gid_t *)((int)local_34 + (int)__groups);
      }
      *__gid = uStack_30;
      puVar6[2] = local_2c[0];
      if (0 < (int)local_2c[0]) {
        pgVar7 = (gid_t *)((int)puVar6 + (int)puVar2);
        do {
          local_34 = local_34 + -1;
          pgVar7 = pgVar7 + -1;
          *pgVar7 = *local_34;
        } while (__groups != local_34);
      }
      if (0x7ffe < (int)local_2c[0]) {
        local_2c[0] = 0x7fff;
      }
      *__grouplen = (short)local_2c[0];
      return 1;
    }
  }
  return 0;
}
