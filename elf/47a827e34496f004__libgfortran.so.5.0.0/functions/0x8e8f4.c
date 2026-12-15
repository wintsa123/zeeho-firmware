// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008db38、__ctype_tolower_loc、FUN_0008e8c8、FUN_0008cf34、FUN_000929b8，使用字符串 "Bad logical value while reading item %d"，并访问全局量 LAB_0008ecd6，按多分支选择处理路径。
// 名称：FUN_0008e8f4
// 地址：0x8e8f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008e8f4(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  __int32_t **pp_Var4;
  uint uVar5;
  void *__ptr;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char acStack_8c [104];

  iVar2 = FUN_0008db38();
  if (iVar2 != 0) {
    return;
  }
  uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  if (uVar3 + 0x80 < 0x180) {
    pp_Var4 = __ctype_tolower_loc();
    iVar2 = param_1 + 0xec;
    iVar7 = param_1 + 0xfc;
    uVar3 = (*pp_Var4)[uVar3];
    FUN_0008e8c8(iVar2,iVar7,uVar3 & 0xff);
    if (0x3b < (int)uVar3) {
      if (uVar3 == 0x66) {
        uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        FUN_0008e8c8(iVar2,iVar7,uVar3 & 0xff);
        uVar6 = 0;
        if (uVar3 - 0x2c < 0x10) {
          if (-1 < (int)((0x8009U >> (uVar3 - 0x2c & 0xff)) << 0x1f)) {
LAB_0008ecd6:
            if (uVar3 != 0xffffffff) goto LAB_0008ebbe;
          }
        }
        else if (uVar3 - 9 < 0x18) {
          if (-1 < (int)((0x800013U >> (uVar3 - 9 & 0xff)) << 0x1f)) {
LAB_0008ebbe:
            iVar8 = 0x3f;
            do {
              uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
              uVar5 = 0x8009 >> (uVar3 - 0x2c & 0xff);
              if ((uVar3 - 0x2c < 0x10) ||
                 (uVar5 = 0x800013 >> (uVar3 - 9 & 0xff), uVar3 - 9 < 0x18)) {
                if ((int)(uVar5 << 0x1f) < 0) {
                  if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e) < 0) goto LAB_0008ec0a;
                  goto LAB_0008ed68;
                }
              }
              else if ((uVar3 == 0x21 & *(byte *)(param_1 + 0xc9) >> 1) != 0) {
                uVar3 = 0x21;
LAB_0008ec0a:
                *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar3;
                FUN_0008cf34(param_1);
                iVar8 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
                if (iVar8 == 0x3d) {
                  FUN_0008e8c8(iVar2,iVar7,0x3d);
                  goto LAB_0008ec3e;
                }
                *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar8;
LAB_0008ed68:
                *(undefined4 *)(param_1 + 0xd8) = param_2;
                *(undefined4 *)(param_1 + 0xe0) = 2;
                FUN_000929b8(param_1 + 0x100,2,uVar6,0,param_2);
                if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
                  free(*(void **)(param_1 + 0xe4));
                  *(undefined4 *)(param_1 + 0xe4) = 0;
                  *(undefined4 *)(param_1 + 0xdc) = 0;
                }
                __ptr = *(void **)(param_1 + 0xec);
                goto LAB_0008ea6a;
              }
              FUN_0008e8c8(iVar2,iVar7,uVar3 & 0xff);
              if (uVar3 == 0x3d) {
LAB_0008ec3e:
                *(undefined4 *)(param_1 + 0xfc) = 0;
                *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xeb | 0x14;
                return;
              }
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
            goto LAB_0008eaf0;
          }
        }
        else {
          uVar5 = ((*(byte *)(param_1 + 0xc9) ^ 2) & 3) >> 1;
          if (uVar3 != 0x21) {
            uVar5 = 1;
          }
          if (uVar5 != 0) goto LAB_0008ecd6;
        }
        iVar2 = *(int *)(param_1 + 0x9c);
        uVar6 = 0;
        *(uint *)(iVar2 + 0x1d4) = uVar3;
        goto LAB_0008e9ea;
      }
      if (uVar3 == 0x74) {
        uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        FUN_0008e8c8(iVar2,iVar7,uVar3 & 0xff);
        if (uVar3 - 0x2c < 0x10) {
          if (-1 < (int)((0x8009U >> (uVar3 - 0x2c & 0xff)) << 0x1f)) {
LAB_0008ecf8:
            if (uVar3 != 0xffffffff) {
LAB_0008ec6e:
              uVar6 = 1;
              goto LAB_0008ebbe;
            }
          }
        }
        else if (uVar3 - 9 < 0x18) {
          if (-1 < (int)((0x800013U >> (uVar3 - 9 & 0xff)) << 0x1f)) goto LAB_0008ec6e;
        }
        else {
          uVar5 = ((*(byte *)(param_1 + 0xc9) ^ 2) & 3) >> 1;
          if (uVar3 != 0x21) {
            uVar5 = 1;
          }
          if (uVar5 != 0) goto LAB_0008ecf8;
        }
        iVar2 = *(int *)(param_1 + 0x9c);
        uVar6 = 1;
        *(uint *)(iVar2 + 0x1d4) = uVar3;
        goto LAB_0008e9ea;
      }
      goto switchD_0008e95c_caseD_0;
    }
    switch(uVar3) {
    default:
      goto switchD_0008e95c_caseD_0;
    case 0x21:
      uVar5 = *(byte *)(param_1 + 0xc9) & 2;
      if ((*(byte *)(param_1 + 0xc9) & 2) != 0) goto switchD_0008e95c_caseD_ffffffff;
      if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
        free(*(void **)(param_1 + 0xe4));
        *(uint *)(param_1 + 0xe4) = uVar5;
        *(uint *)(param_1 + 0xdc) = uVar5;
      }
      break;
    case 0x2e:
      uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      if (uVar3 + 0x80 < 0x180) {
        uVar3 = (*pp_Var4)[uVar3];
        if (uVar3 == 0x66) {
          iVar2 = *(int *)(param_1 + 0x9c);
          uVar6 = 0;
        }
        else {
          if (uVar3 != 0x74) goto LAB_0008eaf0;
          iVar2 = *(int *)(param_1 + 0x9c);
          uVar6 = 1;
        }
LAB_0008e9ea:
        *(undefined4 *)(param_1 + 0xd8) = param_2;
        *(undefined4 *)(param_1 + 0xe0) = 2;
LAB_0008ea20:
        iVar2 = (**(code **)(iVar2 + 0x1b8))(param_1);
        if ((iVar2 == -1) || (iVar2 == 0x2f || iVar2 == 0x2c)) goto LAB_0008ea46;
        if (iVar2 - 9U < 0x18) {
          if ((int)((0x800013U >> (iVar2 - 9U & 0xff)) << 0x1f) < 0) goto LAB_0008ea46;
LAB_0008ea1c:
          iVar2 = *(int *)(param_1 + 0x9c);
          goto LAB_0008ea20;
        }
        if (iVar2 == 0x3b) goto LAB_0008ea46;
        uVar3 = ((*(byte *)(param_1 + 0xc9) ^ 2) & 3) >> 1;
        if (iVar2 != 0x21) {
          uVar3 = 1;
        }
        if (uVar3 != 0) goto LAB_0008ea1c;
        iVar2 = 0x21;
LAB_0008ea46:
        *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar2;
        FUN_0008cf34(param_1);
        FUN_000929b8(param_1 + 0x100,extraout_r1,uVar6,0,param_2);
        __ptr = *(void **)(param_1 + 0xec);
        goto LAB_0008ea6a;
      }
      goto LAB_0008eaf0;
    case 0xffffffff:
    case 9:
    case 10:
    case 0xd:
    case 0x20:
    case 0x2c:
    case 0x2f:
    case 0x3b:
switchD_0008e95c_caseD_ffffffff:
      *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar3;
      FUN_0008cf34(param_1);
      return;
    }
  }
  else {
    FUN_0008e8c8(param_1 + 0xec,param_1 + 0xfc,uVar3 & 0xff);
switchD_0008e95c_caseD_0:
    *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar3;
LAB_0008eaf0:
    bVar1 = *(byte *)(param_1 + 0xc9);
    if ((bVar1 & 2) != 0) {
      __ptr = *(void **)(param_1 + 0xec);
      *(byte *)(param_1 + 0xc9) = bVar1 | 4;
      *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar3 & 0xff;
LAB_0008ea6a:
      *(undefined4 *)(param_1 + 0xfc) = 0;
      *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        *(undefined4 *)(param_1 + 0xec) = 0;
      }
      return;
    }
    if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
      free(*(void **)(param_1 + 0xe4));
      *(uint *)(param_1 + 0xe4) = bVar1 & 2;
      *(uint *)(param_1 + 0xdc) = bVar1 & 2;
    }
    if (uVar3 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0xfc) = 0;
      *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
      if (*(void **)(param_1 + 0xec) != (void *)0x0) {
        free(*(void **)(param_1 + 0xec));
        *(undefined4 *)(param_1 + 0xec) = 0;
      }
      FUN_00094850(param_1);
      return;
    }
    if (uVar3 == 10) goto LAB_0008eb1c;
  }
  do {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  } while (iVar2 != -1 && iVar2 != 10);
LAB_0008eb1c:
  snprintf(acStack_8c,100,"Bad logical value while reading item %d",*(int *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
  if (*(void **)(param_1 + 0xec) != (void *)0x0) {
    free(*(void **)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  _gfortran_generate_error(param_1,0x1392,acStack_8c);
  return;
}
