// 功能：实现 RAND_DRBG_reseed：处理相关业务逻辑；调用 ERR_put_error、time，使用字符串 "crypto/rand/drbg_lib.c"，并访问全局量 LAB_001324c2，根据条件分支处理。
// 名称：RAND_DRBG_reseed
// 地址：0x13248c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool RAND_DRBG_reseed(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  time_t tVar4;
  uint uVar5;
  code *pcVar6;
  int local_1c;

  local_1c = 0;
  if (*(int *)(param_1 + 0x54) == 2) {
    ERR_put_error(0x24,0x6e,0x72,"crypto/rand/drbg_lib.c",0x196);
    return false;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    ERR_put_error(0x24,0x6e,0x73,"crypto/rand/drbg_lib.c",0x19a);
    return false;
  }
  if (param_2 == 0) {
    pcVar6 = *(code **)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0x54) = 2;
    param_3 = 0;
    uVar5 = 0;
    if (pcVar6 != (code *)0x0) goto LAB_001324c2;
LAB_0013252a:
    uVar2 = 0;
    uVar1 = 0;
    uVar5 = param_3;
    if (*(int *)(param_1 + 0x24) == 0) {
LAB_001324e4:
      uVar2 = uVar1;
      iVar3 = (**(code **)(*(int *)(param_1 + 0xe0) + 4))(param_1,local_1c,uVar2,param_2,uVar5);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x54) = 1;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        tVar4 = time((time_t *)0x0);
        *(time_t *)(param_1 + 0x44) = tVar4;
        if (*(int *)(param_1 + 0x4c) != 0) {
          if (*(int *)(param_1 + 4) == 0) {
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c);
          }
        }
      }
      goto LAB_001324f8;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x38) < param_3) {
      ERR_put_error(0x24,0x6e,0x66,"crypto/rand/drbg_lib.c",0x1a1);
      return false;
    }
    pcVar6 = *(code **)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0x54) = 2;
    uVar5 = param_3;
    if (pcVar6 == (code *)0x0) goto LAB_0013252a;
LAB_001324c2:
    uVar2 = (*pcVar6)(param_1,&local_1c,*(undefined4 *)(param_1 + 0x1c),
                      *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),param_4);
    if ((*(uint *)(param_1 + 0x24) <= uVar2) && (uVar1 = uVar2, uVar2 <= *(uint *)(param_1 + 0x28)))
    goto LAB_001324e4;
  }
  ERR_put_error(0x24,0x6e,0x6e,"crypto/rand/drbg_lib.c",0x1ad);
LAB_001324f8:
  if ((local_1c != 0) && (*(code **)(param_1 + 0xe8) != (code *)0x0)) {
    (**(code **)(param_1 + 0xe8))(param_1,local_1c,uVar2);
  }
  return *(int *)(param_1 + 0x54) == 1;
}
