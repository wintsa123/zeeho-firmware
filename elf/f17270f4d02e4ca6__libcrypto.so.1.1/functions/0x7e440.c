// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、memcpy、BIO_set_flags，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007e440
// 地址：0x7e440
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0007e440(BIO *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  _func_744 *p_Var4;
  uint __n;

  BIO_clear_flags(param_1,0xf);
  if (param_1->shutdown != 0) {
    p_Var4 = param_1->next_bio->method->callback_ctrl;
    *(undefined4 *)(p_Var4 + 0x18) = 0;
    if (param_2 != (void *)0x0 && param_3 != 0) {
      uVar1 = *(uint *)(p_Var4 + 8);
      if (uVar1 != 0) {
        if (uVar1 <= param_3) {
          param_3 = uVar1;
        }
        uVar1 = param_3;
        do {
          while( true ) {
            iVar2 = *(int *)(p_Var4 + 0xc);
            uVar3 = *(uint *)(p_Var4 + 0x10);
            __n = uVar1;
            if (uVar3 < iVar2 + uVar1) {
              __n = uVar3 - iVar2;
            }
            if (uVar3 < iVar2 + uVar1) {
              uVar1 = uVar1 + (iVar2 - uVar3);
            }
            else {
              uVar1 = 0;
            }
            memcpy(param_2,(void *)(iVar2 + *(int *)(p_Var4 + 0x14)),__n);
            iVar2 = *(int *)(p_Var4 + 8);
            *(uint *)(p_Var4 + 8) = iVar2 - __n;
            if (iVar2 - __n != 0) break;
            *(undefined4 *)(p_Var4 + 0xc) = 0;
            if (uVar1 == 0) {
              return param_3;
            }
          }
          param_2 = (void *)((int)param_2 + __n);
          iVar2 = __n + *(int *)(p_Var4 + 0xc);
          if (iVar2 == *(int *)(p_Var4 + 0x10)) {
            iVar2 = 0;
          }
          *(int *)(p_Var4 + 0xc) = iVar2;
        } while (uVar1 != 0);
        return param_3;
      }
      if (*(int *)(p_Var4 + 4) == 0) {
        BIO_set_flags(param_1,9);
        if (*(uint *)(p_Var4 + 0x10) < param_3) {
          *(uint *)(p_Var4 + 0x18) = *(uint *)(p_Var4 + 0x10);
          return 0xffffffff;
        }
        *(uint *)(p_Var4 + 0x18) = param_3;
        return 0xffffffff;
      }
    }
  }
  return 0;
}
