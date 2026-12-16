// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000328e0、memcpy、memcmp、core_uint2str，操作全局量 DAT_0003ffde、LAB_00032a60，根据条件分支处理，包含循环遍历。
// 名称：FUN_000329b4
// 地址：0x329b4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000329b4(int param_1,undefined4 param_2,char *param_3,char *param_4,undefined4 *param_5,
                 byte param_6)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  size_t sVar7;
  size_t *__src;
  undefined1 *__src_00;
  uint uVar8;
  size_t *__s;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *local_40;
  size_t *local_3c;
  size_t local_34;
  ulonglong local_30;

  __s = (size_t *)*param_5;
  sVar3 = strlen(param_4);
  if (param_1 != 0) {
    FUN_000328e0(param_1,param_2,param_3);
  }
  uVar10 = 0;
  sVar4 = strlen(param_3);
  bVar2 = false;
  local_40 = &DAT_0003ffde;
  uVar9 = 0;
  do {
    if ((sVar3 <= uVar9) || (0x9f < sVar4)) {
      return;
    }
    if (bVar2) {
      if (uVar10 < param_6 - 1) {
        uVar10 = uVar10 + 1;
        __s = (size_t *)param_5[uVar10];
      }
      else {
        __s = (size_t *)0x0;
      }
    }
    cVar1 = param_4[uVar9];
    if ((((cVar1 == '%') && (uVar9 + 1 < sVar3)) && (param_4[uVar9 + 1] == 's')) &&
       (__s != (size_t *)0x0)) {
      sVar5 = strlen(param_3);
      local_3c = (size_t *)strlen((char *)__s);
      if (0xa0 < sVar5 + (int)local_3c) {
        local_3c = (size_t *)(0xa0 - sVar5);
      }
      __src = __s;
LAB_00032a60:
      memcpy(param_3 + sVar5,__src,(size_t)local_3c);
      uVar8 = uVar9 + 2;
      uVar11 = uVar10;
LAB_00032abc:
      sVar4 = sVar4 + (int)local_3c;
      bVar2 = true;
      uVar10 = uVar11;
    }
    else {
      iVar6 = memcmp(param_4 + uVar9,&DAT_00040ee1,4);
      if (((iVar6 == 0) && (__s != (size_t *)0x0)) && (uVar11 = uVar10 + 1, uVar11 < param_6)) {
        __src_00 = (undefined1 *)param_5[uVar11];
        if (__src_00 == (undefined1 *)0x0) {
          local_3c = (size_t *)0x0;
          __src_00 = local_40;
        }
        else {
          local_3c = (size_t *)*__s;
        }
        sVar5 = strlen(param_3);
        if (0xa0 < sVar5 + (int)local_3c) {
          local_3c = (size_t *)(0xa0 - sVar5);
        }
        memcpy(param_3 + sVar5,__src_00,(size_t)local_3c);
        uVar8 = uVar9 + 4;
        goto LAB_00032abc;
      }
      uVar8 = uVar9 + 1;
      if ((cVar1 == '%') && (uVar8 < sVar3)) {
        if ((param_4[uVar8] == 'd') && (__s != (size_t *)0x0)) {
          local_34 = 0;
          local_30 = local_30 & 0xff00000000000000;
          core_uint2str(*__s);
        }
        else {
          if ((param_4[uVar8] != 'x') || (__s == (size_t *)0x0)) goto LAB_00032b32;
          local_34 = 0;
          local_30 = 0;
          core_int2hexstr(*__s);
        }
        local_3c = &local_34;
        sVar5 = strlen(param_3);
        sVar7 = strlen((char *)local_3c);
        if (0xa0 < sVar5 + sVar7) {
          sVar7 = 0xa0 - sVar5;
        }
        __src = local_3c;
        local_3c = (size_t *)sVar7;
        goto LAB_00032a60;
      }
LAB_00032b32:
      param_3[sVar4] = cVar1;
      sVar4 = sVar4 + 1;
      bVar2 = false;
    }
    uVar9 = uVar8;
  } while( true );
}
