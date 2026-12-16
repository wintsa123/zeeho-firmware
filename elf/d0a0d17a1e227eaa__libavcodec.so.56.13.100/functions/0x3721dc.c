// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_0037222a、LAB_003723ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_003721dc
// 地址：0x3721dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003721dc(void *param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  void *pvVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  void *__src;
  void *local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;

  if (param_10 == 0 || param_9 == 0) {
    return;
  }
  local_44 = param_1;
  if (param_8 < param_10) {
    if (param_8 <= -param_6) {
      iVar3 = param_8 * param_4;
      param_8 = 1 - param_6;
      param_2 = (void *)((int)param_2 + (param_8 * param_4 - iVar3));
    }
    param_10 = param_10 - param_8;
    if (param_9 <= param_7) goto LAB_0037222a;
LAB_003723ae:
    local_38 = param_7;
    if (param_7 <= -param_5) {
      param_2 = (void *)((int)param_2 + ((1 - param_5) - param_7) * 2);
      local_38 = 1 - param_5;
    }
    local_30 = param_9 - local_38;
    if (param_8 < 1) goto LAB_003723d0;
LAB_0037223e:
    if (0 < local_38) {
      local_3c = local_30;
      if (param_5 <= local_30) {
        local_3c = param_5;
      }
      if (param_6 <= param_10) {
        param_10 = param_6;
      }
      param_8 = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = local_3c;
      goto LAB_003722a0;
    }
    iVar3 = 0;
    param_8 = iVar3;
LAB_0037224a:
    local_34 = -local_38;
    iVar3 = iVar3 + local_38 * -2;
    local_44 = (void *)((int)param_1 + local_38 * -2);
    local_38 = local_38 * -2;
  }
  else {
    iVar3 = param_4 * param_8;
    param_8 = param_10 + -1;
    param_10 = 1;
    param_2 = (void *)((int)param_2 + (param_8 * param_4 - iVar3));
    if (param_7 < param_9) goto LAB_003723ae;
LAB_0037222a:
    local_38 = param_9 + -1;
    local_30 = 1;
    param_2 = (void *)((int)param_2 + (local_38 - param_7) * 2);
    if (0 < param_8) goto LAB_0037223e;
LAB_003723d0:
    param_8 = -param_8;
    if (local_38 < 1) {
      iVar3 = param_8 * param_4;
      goto LAB_0037224a;
    }
    local_38 = 0;
    local_34 = 0;
    iVar3 = param_8 * param_4;
  }
  param_2 = (void *)((int)param_2 + iVar3);
  if (param_5 <= local_30) {
    local_30 = param_5;
  }
  local_3c = local_30 - local_34;
  if (param_6 <= param_10) {
    param_10 = param_6;
  }
  if (param_8 != 0) {
    iVar3 = 0;
    pvVar1 = local_44;
    do {
      iVar3 = iVar3 + 1;
      pvVar1 = memcpy(pvVar1,param_2,local_3c * 2);
      pvVar1 = (void *)((int)pvVar1 + param_3);
    } while (iVar3 != param_8);
    local_44 = (void *)(param_3 * param_8 + (int)local_44);
  }
LAB_003722a0:
  if (param_8 < param_10) {
    pvVar1 = local_44;
    __src = param_2;
    iVar3 = param_8;
    do {
      iVar3 = iVar3 + 1;
      memcpy(pvVar1,__src,local_3c << 1);
      __src = (void *)((int)__src + param_4);
      pvVar1 = (void *)((int)pvVar1 + param_3);
    } while (iVar3 != param_10);
    local_44 = (void *)(param_3 * (param_10 - param_8) + (int)local_44);
    param_4 = param_4 * ((param_10 + -1) - param_8);
    param_8 = param_10;
  }
  else {
    param_4 = -param_4;
  }
  if (param_8 < param_6) {
    pvVar1 = local_44;
    iVar3 = param_8;
    do {
      iVar3 = iVar3 + 1;
      pvVar1 = memcpy(pvVar1,(void *)(param_4 + (int)param_2),local_3c << 1);
      pvVar1 = (void *)((int)pvVar1 + param_3);
    } while (param_6 != iVar3);
    iVar3 = param_3 * (param_6 - param_8) - (param_3 * param_6 + local_38);
  }
  else {
    iVar3 = -(param_3 * param_6 + local_38);
    if (param_6 == 0) {
      return;
    }
  }
  puVar7 = (undefined2 *)((int)local_44 + iVar3);
  puVar2 = puVar7 + param_5;
  puVar4 = puVar7 + local_34;
  do {
    param_6 = param_6 + -1;
    puVar6 = puVar7;
    if (local_34 != 0) {
      do {
        puVar5 = puVar6 + 1;
        *puVar6 = *(undefined2 *)(local_38 + (int)puVar7);
        puVar6 = puVar5;
      } while (puVar5 != puVar4);
    }
    if (local_30 < param_5) {
      puVar6 = puVar7 + local_30 + -0x80000000;
      do {
        puVar5 = puVar6 + 1;
        *puVar6 = puVar7[local_30 + 0x7fffffff];
        puVar6 = puVar5;
      } while (puVar2 != puVar5);
    }
    puVar7 = (undefined2 *)((int)puVar7 + param_3);
    puVar2 = (undefined2 *)((int)puVar2 + param_3);
    puVar4 = (undefined2 *)((int)puVar4 + param_3);
  } while (param_6 != 0);
  return;
}
