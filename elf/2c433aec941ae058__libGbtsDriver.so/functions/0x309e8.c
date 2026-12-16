// 功能：内部函数：作为内部辅助例程执行数据处理；调用 driver_get_module、memcmp，操作全局量 LAB_00030ad8、LAB_00030af8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000309e8
// 地址：0x309e8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000309e8(void *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00030ad8:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_00030af8;
          iVar1 = 4;
          goto LAB_00030b00;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_00030b00;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00030af8;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00030afe;
      if (iVar1 != 0x80f1) goto LAB_00030af8;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_00030ae0;
        goto LAB_00030af8;
      }
      iVar1 = 7;
    }
  }
  else {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (iVar1 < 0x8205) {
LAB_00030ad4:
              iVar1 = 3;
            }
            else {
LAB_00030ae0:
              iVar1 = 2;
            }
            goto LAB_00030b00;
          }
          goto LAB_00030ad8;
        }
        uVar4 = iVar1 - 0x8301;
joined_r0x00030ab2:
        if (2 < uVar4) {
LAB_00030af8:
          iVar1 = -1;
          goto LAB_00030b00;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar4 = iVar1 - 0x8414;
        goto joined_r0x00030ab2;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00030ad4;
        if (iVar1 != 0x8601) goto LAB_00030af8;
      }
    }
LAB_00030afe:
    iVar1 = 5;
  }
LAB_00030b00:
  if (iVar1 == 2) {
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00030bf4:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_00030c14;
          iVar1 = 4;
          goto LAB_00030c1c;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_00030c1c;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00030c14;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00030c1a;
      if (iVar1 != 0x80f1) goto LAB_00030c14;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_00030bfc;
        goto LAB_00030c14;
      }
      iVar1 = 7;
    }
  }
  else {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (iVar1 < 0x8205) {
LAB_00030bf0:
              iVar1 = 3;
            }
            else {
LAB_00030bfc:
              iVar1 = 2;
            }
            goto LAB_00030c1c;
          }
          goto LAB_00030bf4;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00030bce:
        if (2 < uVar2) {
LAB_00030c14:
          iVar1 = -1;
          goto LAB_00030c1c;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00030bce;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00030bf0;
        if (iVar1 != 0x8601) goto LAB_00030c14;
      }
    }
LAB_00030c1a:
    iVar1 = 5;
  }
LAB_00030c1c:
  if ((iVar1 != 2) && (param_2 == uVar4)) {
    puVar3 = &DAT_00130a04;
    while( true ) {
      if ((void *)puVar3[1] == (void *)0x0) {
        return 0;
      }
      iVar1 = memcmp(param_1,(void *)puVar3[1],uVar4);
      if (iVar1 == 0) break;
      puVar3 = puVar3 + 2;
    }
    return *puVar3;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00030d30:
    iVar1 = 2;
    goto LAB_00030d58;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_00030d38:
              iVar1 = 2;
              goto LAB_00030d58;
            }
LAB_00030d2c:
            iVar1 = 3;
            goto LAB_00030d58;
          }
          goto LAB_00030d30;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00030d0a:
        if (2 < uVar2) goto LAB_00030d50;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00030d0a;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00030d2c;
        if (iVar1 != 0x8601) goto LAB_00030d50;
      }
    }
LAB_00030d56:
    iVar1 = 5;
    goto LAB_00030d58;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_00030d58;
        }
        goto LAB_00030d50;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_00030d58;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00030d50;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_00030d58;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00030d56;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_00030d58;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_00030d58;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_00030d58;
      }
      if (iVar1 == 0x8201) goto LAB_00030d38;
    }
LAB_00030d50:
    iVar1 = -1;
  }
LAB_00030d58:
  if (iVar1 != 2) {
    return 0;
  }
  if (param_2 < uVar4) {
    return 0;
  }
  puVar3 = &DAT_00130a2c;
  while( true ) {
    if ((void *)puVar3[1] == (void *)0x0) {
      return 0;
    }
    iVar1 = memcmp(param_1,(void *)puVar3[1],uVar4);
    if (iVar1 == 0) break;
    puVar3 = puVar3 + 2;
  }
  return *puVar3;
}
