// 功能：实现 authdes_pk_create：初始化、分配或创建对象并建立所需关联；调用 malloc、calloc、memcpy、getnetname、strlen，操作全局量 LAB_41e23924、LAB_41e2391e，根据条件分支处理，读写参数对象字段。
// 名称：authdes_pk_create
// 地址：0x41e238dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

AUTH * authdes_pk_create(char *param_1,netobj *param_2,u_int param_3,sockaddr *param_4,
                        des_block *param_5)

{
  AUTH *__ptr;
  caddr_t __ptr_00;
  int iVar1;
  size_t sVar2;
  void *__dest;
  void *__dest_00;
  undefined4 uVar3;
  u_int32_t uVar4;
  uint uVar5;
  size_t __size;
  undefined4 uVar6;
  undefined4 uVar7;
  char acStack_128 [260];

  __ptr = malloc(0x28);
  __ptr_00 = calloc(0x468,1);
  if (__ptr_00 == (caddr_t)0x0 || __ptr == (AUTH *)0x0) {
    if (__ptr == (AUTH *)0x0) goto LAB_41e23924;
  }
  else {
    memcpy(__ptr_00 + 0x68,param_2->n_bytes,param_2->n_len);
    iVar1 = getnetname(acStack_128);
    if (iVar1 != 0) {
      sVar2 = strlen(acStack_128);
      uVar5 = sVar2 + 3 & 0xfffffffc;
      *(uint *)(__ptr_00 + 4) = uVar5;
      __size = uVar5 + 1;
      __dest = malloc(__size);
      *(void **)__ptr_00 = __dest;
      sVar2 = strlen(param_1);
      *(size_t *)(__ptr_00 + 0xc) = sVar2;
      __dest_00 = malloc(sVar2 + 1);
      *(void **)(__ptr_00 + 8) = __dest_00;
      if (__dest_00 != (void *)0x0 && __dest != (void *)0x0) {
        memcpy(__dest,acStack_128,__size);
        memcpy(__dest_00,param_1,sVar2 + 1);
        __ptr_00[0x28] = '\0';
        __ptr_00[0x29] = '\0';
        __ptr_00[0x2a] = '\0';
        __ptr_00[0x2b] = '\0';
        __ptr_00[0x2c] = '\0';
        __ptr_00[0x2d] = '\0';
        __ptr_00[0x2e] = '\0';
        __ptr_00[0x2f] = '\0';
        if (param_4 == (sockaddr *)0x0) {
          __ptr_00[0x14] = '\0';
          __ptr_00[0x15] = '\0';
          __ptr_00[0x16] = '\0';
          __ptr_00[0x17] = '\0';
        }
        else {
          uVar3 = *(undefined4 *)(param_4->sa_data + 2);
          uVar6 = *(undefined4 *)(param_4->sa_data + 6);
          uVar7 = *(undefined4 *)(param_4->sa_data + 10);
          *(undefined4 *)(__ptr_00 + 0x18) = *(undefined4 *)param_4;
          *(undefined4 *)(__ptr_00 + 0x1c) = uVar3;
          *(undefined4 *)(__ptr_00 + 0x20) = uVar6;
          *(undefined4 *)(__ptr_00 + 0x24) = uVar7;
          __ptr_00[0x14] = '\x01';
          __ptr_00[0x15] = '\0';
          __ptr_00[0x16] = '\0';
          __ptr_00[0x17] = '\0';
        }
        *(u_int *)(__ptr_00 + 0x10) = param_3;
        if (param_5 == (des_block *)0x0) {
          iVar1 = key_gendes(&__ptr->ah_key);
          if (iVar1 < 0) goto LAB_41e2391e;
        }
        else {
          uVar4 = (param_5->key).low;
          (__ptr->ah_key).key.high = (param_5->key).high;
          (__ptr->ah_key).key.low = uVar4;
        }
        __ptr->ah_private = __ptr_00;
        (__ptr->ah_cred).oa_flavor = 3;
        __ptr->ah_ops = (auth_ops *)&PTR_LAB_41e23650_1_41e610b8;
        (__ptr->ah_verf).oa_flavor = 3;
        iVar1 = FUN_41e2382c(__ptr);
        if (iVar1 != 0) {
          return __ptr;
        }
      }
    }
  }
LAB_41e2391e:
  free(__ptr);
LAB_41e23924:
  if (__ptr_00 != (caddr_t)0x0) {
    if (*(void **)__ptr_00 != (void *)0x0) {
      free(*(void **)__ptr_00);
    }
    if (*(void **)(__ptr_00 + 8) != (void *)0x0) {
      free(*(void **)(__ptr_00 + 8));
    }
    free(__ptr_00);
  }
  return (AUTH *)0x0;
}
