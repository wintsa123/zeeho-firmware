// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_00372002、LAB_00372162，根据条件分支处理，包含循环遍历。
// 名称：FUN_00371fb4
// 地址：0x371fb4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00371fb4(void *param_1,void *param_2,int param_3,int param_4,size_t param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  void *__src;
  size_t __n;
  undefined1 *puVar6;
  void *local_40;
  int local_3c;
  int local_34;
  size_t local_30;

  if (param_10 == 0 || param_9 == 0) {
    return;
  }
  local_40 = param_1;
  if (param_8 < param_10) {
    if (param_8 <= -param_6) {
      iVar2 = param_8 * param_4;
      param_8 = 1 - param_6;
      param_2 = (void *)((int)param_2 + (param_8 * param_4 - iVar2));
    }
    param_10 = param_10 - param_8;
    if (param_9 <= param_7) goto LAB_00372002;
LAB_00372162:
    iVar2 = param_7;
    if (param_7 <= (int)-param_5) {
      param_2 = (void *)((int)param_2 + ((1 - param_5) - param_7));
      iVar2 = 1 - param_5;
    }
    local_30 = param_9 - iVar2;
    if (param_8 < 1) goto LAB_00372182;
LAB_00372014:
    if (0 < iVar2) {
      local_34 = 0;
      local_3c = 0;
      __n = local_30;
      if ((int)param_5 <= (int)local_30) {
        __n = param_5;
      }
      local_30 = __n;
      if (param_6 <= param_10) {
        param_10 = param_6;
      }
      goto LAB_00372072;
    }
    iVar3 = 0;
    local_3c = 0;
LAB_00372020:
    local_34 = -iVar2;
    iVar3 = iVar3 - iVar2;
    local_40 = (void *)((int)param_1 + local_34);
  }
  else {
    iVar2 = param_4 * param_8;
    param_8 = param_10 + -1;
    param_10 = 1;
    param_2 = (void *)((int)param_2 + (param_8 * param_4 - iVar2));
    if (param_7 < param_9) goto LAB_00372162;
LAB_00372002:
    iVar2 = param_9 + -1;
    local_30 = 1;
    param_2 = (void *)((int)param_2 + (iVar2 - param_7));
    if (0 < param_8) goto LAB_00372014;
LAB_00372182:
    local_3c = -param_8;
    if (iVar2 < 1) {
      iVar3 = local_3c * param_4;
      goto LAB_00372020;
    }
    local_34 = 0;
    iVar3 = local_3c * param_4;
  }
  param_2 = (void *)((int)param_2 + iVar3);
  if ((int)param_5 <= (int)local_30) {
    local_30 = param_5;
  }
  if (param_6 <= param_10) {
    param_10 = param_6;
  }
  __n = local_30 - local_34;
  if (local_3c != 0) {
    iVar2 = 0;
    pvVar1 = local_40;
    do {
      iVar2 = iVar2 + 1;
      pvVar1 = memcpy(pvVar1,param_2,__n);
      pvVar1 = (void *)((int)pvVar1 + param_3);
    } while (iVar2 != local_3c);
    local_40 = (void *)(param_3 * local_3c + (int)local_40);
  }
LAB_00372072:
  if (local_3c < param_10) {
    pvVar1 = local_40;
    __src = param_2;
    iVar2 = local_3c;
    do {
      iVar2 = iVar2 + 1;
      memcpy(pvVar1,__src,__n);
      __src = (void *)((int)__src + param_4);
      pvVar1 = (void *)((int)pvVar1 + param_3);
    } while (iVar2 != param_10);
    local_40 = (void *)(param_3 * (param_10 - local_3c) + (int)local_40);
    param_4 = param_4 * ((param_10 + -1) - local_3c);
    local_3c = param_10;
  }
  else {
    param_4 = -param_4;
  }
  if (local_3c < param_6) {
    pvVar1 = local_40;
    iVar2 = local_3c;
    do {
      iVar2 = iVar2 + 1;
      pvVar1 = memcpy(pvVar1,(void *)(param_4 + (int)param_2),__n);
      pvVar1 = (void *)((int)pvVar1 + param_3);
    } while (param_6 != iVar2);
    iVar2 = param_3 * (param_6 - local_3c) - (param_3 * param_6 + local_34);
  }
  else {
    iVar2 = -(param_3 * param_6 + local_34);
    if (param_6 == 0) {
      return;
    }
  }
  iVar2 = (int)local_40 + iVar2;
  puVar6 = (undefined1 *)((param_5 - 1) + iVar2);
  iVar3 = iVar2 + local_30;
  puVar5 = (undefined1 *)(local_34 + -1 + iVar2);
  do {
    param_6 = param_6 + -1;
    puVar4 = (undefined1 *)(iVar2 + -1);
    if (local_34 != 0) {
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = *(undefined1 *)(iVar2 + local_34);
      } while (puVar5 != puVar4);
    }
    if ((int)local_30 < (int)param_5) {
      puVar4 = (undefined1 *)(iVar3 + -1);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = *(undefined1 *)(iVar3 + -1);
      } while (puVar4 != puVar6);
    }
    iVar2 = iVar2 + param_3;
    iVar3 = iVar3 + param_3;
    puVar6 = puVar6 + param_3;
    puVar5 = puVar5 + param_3;
  } while (param_6 != 0);
  return;
}
