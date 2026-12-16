// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memchr、memcpy，操作全局量 LAB_0004c158、DAT_00075870，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004bfcc
// 地址：0x4bfcc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0004bfcc(void *param_1,size_t param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  size_t __n;
  size_t local_38;
  undefined4 *local_34;
  undefined4 *local_30;

  puVar4 = param_5;
  puVar3 = param_3;
  local_38 = param_2;
  if (param_4 == (undefined4 *)0x0) {
    if (param_5 == (undefined4 *)0x0) {
      if (param_3 == (undefined4 *)0x0) {
        return 0;
      }
      local_34 = param_5;
      pvVar2 = (void *)0x0;
      pvVar1 = (void *)0x0;
      __n = 0;
LAB_0004c158:
      puVar3 = (undefined4 *)(*DAT_00075870)(local_38 + 1);
      if (puVar3 == (undefined4 *)0x0) {
        return 0x1b;
      }
    }
    else {
      pvVar2 = memchr(param_1,0x3b,param_2);
LAB_0004c14a:
      if (pvVar2 != (void *)0x0) {
        local_38 = (int)pvVar2 - (int)param_1;
        pvVar1 = (void *)0x0;
        local_34 = (undefined4 *)0x0;
        goto LAB_0004c17a;
      }
      pvVar1 = (void *)0x0;
      __n = 0;
      local_34 = (undefined4 *)0x0;
LAB_0004c156:
      if (param_3 != (undefined4 *)0x0) goto LAB_0004c158;
    }
    if (param_4 != (undefined4 *)0x0) {
LAB_0004c052:
      if (pvVar1 != (void *)0x0) goto LAB_0004c058;
      local_30 = (undefined4 *)0x0;
      goto LAB_0004c06e;
    }
    if (param_5 != (undefined4 *)0x0) {
      local_30 = (undefined4 *)0x0;
      goto LAB_0004c072;
    }
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    local_30 = param_5;
  }
  else {
    pvVar1 = memchr(param_1,0x3a,param_2);
    if (param_5 == (undefined4 *)0x0) {
      if (pvVar1 == (void *)0x0) {
        if (param_3 == (undefined4 *)0x0) {
          return 0;
        }
        pvVar2 = (void *)0x0;
        __n = 0;
        local_34 = (undefined4 *)0x0;
LAB_0004c03c:
        puVar3 = (undefined4 *)(*DAT_00075870)(local_38 + 1);
        if (puVar3 == (undefined4 *)0x0) {
          return 0x1b;
        }
      }
      else {
        local_38 = (int)pvVar1 - (int)param_1;
        local_34 = (undefined4 *)((int)param_1 + (param_2 - (int)pvVar1) + -1);
LAB_0004c130:
        if (param_3 != (undefined4 *)0x0) {
          pvVar2 = (void *)0x0;
          __n = 0;
          goto LAB_0004c03c;
        }
        pvVar2 = (void *)0x0;
        __n = 0;
      }
      goto LAB_0004c052;
    }
    pvVar2 = memchr(param_1,0x3b,param_2);
    if (pvVar1 == (void *)0x0) goto LAB_0004c14a;
    if (pvVar2 == (void *)0x0 || pvVar1 <= pvVar2) {
      local_38 = (int)pvVar1 - (int)param_1;
      if (pvVar1 < pvVar2 && pvVar2 != (void *)0x0) goto LAB_0004c026;
      local_34 = (undefined4 *)((int)param_1 + (param_2 - (int)pvVar1) + -1);
      if (pvVar2 == (void *)0x0) goto LAB_0004c130;
    }
    else {
      local_38 = (int)pvVar2 - (int)param_1;
      if (pvVar1 < pvVar2) {
LAB_0004c026:
        local_34 = (undefined4 *)((int)pvVar2 + (-1 - (int)pvVar1));
      }
      else {
        local_34 = (undefined4 *)((int)param_1 + (param_2 - (int)pvVar1) + -1);
      }
    }
    if (pvVar1 <= pvVar2) {
LAB_0004c17a:
      __n = (int)param_1 + (param_2 - (int)pvVar2) + -1;
      goto LAB_0004c156;
    }
    __n = (int)pvVar1 + (-1 - (int)pvVar2);
    if (param_3 != (undefined4 *)0x0) goto LAB_0004c03c;
LAB_0004c058:
    local_30 = (undefined4 *)(*DAT_00075870)((int)local_34 + 1);
    if (local_30 == (undefined4 *)0x0) {
      (*DAT_00075874)(puVar3);
      return 0x1b;
    }
LAB_0004c06e:
    if (param_5 != (undefined4 *)0x0) {
LAB_0004c072:
      if (__n == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(*DAT_00075870)(__n + 1);
        if (puVar4 == (undefined4 *)0x0) {
          (*DAT_00075874)(local_30);
          (*DAT_00075874)(puVar3);
          return 0x1b;
        }
      }
    }
    if (puVar3 == (undefined4 *)0x0) goto LAB_0004c0bc;
  }
  memcpy(puVar3,param_1,local_38);
  *(undefined1 *)((int)puVar3 + local_38) = 0;
  (*DAT_00075874)(*param_3);
  *param_3 = puVar3;
LAB_0004c0bc:
  if (local_30 != (undefined4 *)0x0) {
    memcpy(local_30,(void *)((int)pvVar1 + 1),(size_t)local_34);
    *(undefined1 *)((int)local_30 + (int)local_34) = 0;
    (*DAT_00075874)(*param_4);
    *param_4 = local_30;
  }
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  pvVar2 = memcpy(puVar4,(void *)((int)pvVar2 + 1),__n);
  *(undefined1 *)((int)pvVar2 + __n) = 0;
  (*DAT_00075874)(*param_5);
  *param_5 = pvVar2;
  return 0;
}
