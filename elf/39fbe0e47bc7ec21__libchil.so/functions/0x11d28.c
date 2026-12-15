// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_next_error_library、ERR_put_error、bn_expand2、ERR_add_error_data，使用字符串 "e_chil.c"，并访问全局量 DAT_0001c66c，根据条件分支处理。
// 名称：FUN_00011d28
// 地址：0x11d28
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011d28(BIGNUM *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6,int *param_7)

{
  BIGNUM *pBVar1;
  int iVar2;
  undefined4 uVar3;
  ulong *puVar4;
  uint uVar5;
  undefined1 *local_450;
  undefined4 local_44c;
  undefined4 local_448;
  int local_444;
  undefined4 local_440;
  int local_43c;
  undefined4 local_438;
  int local_434;
  ulong *local_430;
  uint local_42c;
  undefined1 auStack_428 [1028];

  local_450 = auStack_428;
  local_44c = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6b,0x6a,"e_chil.c",0x3a8);
    return 0;
  }
  pBVar1 = bn_expand2(param_1,*param_7);
  if (pBVar1 == (BIGNUM *)0x0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6b,0x41,"e_chil.c",0x3ad);
    uVar3 = 0;
  }
  else {
    local_440 = *param_4;
    local_438 = *param_6;
    local_430 = param_1->d;
    local_434 = *param_7 << 2;
    local_448 = *param_2;
    local_444 = *param_3 << 2;
    local_42c = param_1->dmax << 2;
    local_43c = *param_5 << 2;
    iVar2 = (*DAT_0001c67c)(DAT_0001c66c,local_448,local_444,local_440,local_43c,local_438,local_434
                            ,&local_430,&local_450);
    uVar5 = local_42c >> 2;
    param_1->top = uVar5;
    if (uVar5 != 0) {
      puVar4 = param_1->d + uVar5 + 0x3fffffff;
      do {
        if (*puVar4 != 0) {
          param_1->top = uVar5;
          if (uVar5 == 0) goto LAB_00011e48;
          goto LAB_00011e50;
        }
        uVar5 = uVar5 - 1;
        puVar4 = puVar4 + -1;
      } while (uVar5 != 0);
      param_1->top = 0;
    }
LAB_00011e48:
    param_1->neg = 0;
LAB_00011e50:
    if (iVar2 < 0) {
      if (iVar2 == -2) {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x6b,0x70,"e_chil.c",0x3c2);
      }
      else {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x6b,0x6f,"e_chil.c",0x3c4);
      }
      ERR_add_error_data(1,local_450);
      return 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}
