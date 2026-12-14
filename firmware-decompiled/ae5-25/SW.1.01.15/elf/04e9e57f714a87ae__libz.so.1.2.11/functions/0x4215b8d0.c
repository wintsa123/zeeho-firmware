// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、free、strlen、snprintf、open，使用字符串 "%s"，并访问全局量 LAB_4215b934，按多分支选择处理路径。
// 名称：FUN_4215b8d0
// 地址：0x4215b8d0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 * FUN_4215b8d0(char *param_1,int param_2,byte *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 *__ptr;
  size_t sVar3;
  char *__s;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  __off64_t _Var8;

  if ((param_1 == (char *)0x0) || (__ptr = malloc(0xa0), __ptr == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  uVar7 = (uint)*param_3;
  *(undefined8 *)(__ptr + 7) = 0x200000000000;
  __ptr[0x18] = 0;
  *(undefined8 *)(__ptr + 0x12) = 0xffffffff;
  __ptr[4] = 0;
  __ptr[0xb] = 0;
  if (uVar7 != 0) {
    bVar2 = false;
    bVar1 = false;
LAB_4215b934:
    do {
      if ((uVar7 - 0x30 & 0xff) < 10) {
        __ptr[0x12] = uVar7 - 0x30;
        goto switchD_4215b950_caseD_2c;
      }
      switch(uVar7) {
      case 0x2b:
        goto switchD_4215b950_caseD_2b;
      case 0x46:
        __ptr[0x13] = 4;
        break;
      case 0x52:
        __ptr[0x13] = 3;
        break;
      case 0x54:
        __ptr[0xb] = 1;
        break;
      case 0x61:
        __ptr[4] = 1;
        break;
      case 0x65:
        goto switchD_4215b950_caseD_65;
      case 0x66:
        __ptr[0x13] = 1;
        break;
      case 0x68:
        __ptr[0x13] = 2;
        break;
      case 0x72:
        __ptr[4] = 0x1c4f;
        break;
      case 0x77:
        __ptr[4] = 0x79b1;
        break;
      case 0x78:
        bVar2 = true;
      }
switchD_4215b950_caseD_2c:
      param_3 = param_3 + 1;
      uVar7 = (uint)*param_3;
    } while (uVar7 != 0);
    goto LAB_4215ba9a;
  }
switchD_4215b950_caseD_2b:
  free(__ptr);
  return (undefined4 *)0x0;
switchD_4215b950_caseD_65:
  param_3 = param_3 + 1;
  uVar7 = (uint)*param_3;
  bVar1 = true;
  if (uVar7 == 0) goto LAB_4215ba9a;
  goto LAB_4215b934;
LAB_4215ba9a:
  if (__ptr[4] != 0) {
    if (__ptr[4] == 0x1c4f) {
      if (__ptr[0xb] != 0) goto switchD_4215b950_caseD_2b;
      __ptr[0xb] = 1;
    }
    sVar3 = strlen(param_1);
    __s = malloc(sVar3 + 1);
    __ptr[6] = __s;
    if (__s != (char *)0x0) {
      snprintf(__s,sVar3 + 1,"%s",param_1);
      iVar6 = __ptr[4];
      if (bVar1) {
        uVar7 = 0xa0000;
      }
      else {
        uVar7 = 0x20000;
      }
      if (iVar6 != 0x1c4f) {
        uVar5 = 0x4c1;
        uVar4 = 0x2c1;
        if (!bVar2) {
          uVar5 = 0x441;
          uVar4 = 0x241;
        }
        if (iVar6 == 0x79b1) {
          uVar5 = uVar4;
        }
        uVar7 = uVar7 | uVar5;
      }
      if (param_2 < 0) {
        param_2 = open(param_1,uVar7,0x1b6);
        __ptr[5] = param_2;
        if (param_2 == -1) {
          free((void *)__ptr[6]);
          free(__ptr);
          return (undefined4 *)0x0;
        }
        iVar6 = __ptr[4];
      }
      else {
        __ptr[5] = param_2;
      }
      if (iVar6 == 1) {
        lseek64(param_2,0,2);
        __ptr[4] = 0x79b1;
        *__ptr = 0;
      }
      else if (iVar6 == 0x1c4f) {
        _Var8 = lseek64(param_2,0,1);
        *(__off64_t *)(__ptr + 0xe) = _Var8;
        if (_Var8 == -1) {
          iVar6 = __ptr[4];
          *(undefined8 *)(__ptr + 0xe) = 0;
        }
        else {
          iVar6 = __ptr[4];
        }
        *__ptr = 0;
        if (iVar6 == 0x1c4f) {
          __ptr[0xc] = 0;
          *(undefined8 *)(__ptr + 0x10) = 0;
        }
      }
      else {
        *__ptr = 0;
      }
      __ptr[0x16] = 0;
      if ((void *)__ptr[0x18] != (void *)0x0) {
        if (__ptr[0x17] != -4) {
          free((void *)__ptr[0x18]);
        }
        __ptr[0x18] = 0;
      }
      __ptr[0x17] = 0;
      __ptr[0x1a] = 0;
      *(undefined8 *)(__ptr + 2) = 0;
      return __ptr;
    }
  }
  goto switchD_4215b950_caseD_2b;
}
