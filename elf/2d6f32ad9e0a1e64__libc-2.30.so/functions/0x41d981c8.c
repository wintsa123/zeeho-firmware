// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mempcpy、memcpy，操作全局量 LAB_41d9838a、LAB_41d98266，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41d981c8
// 地址：0x41d981c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d981c8(size_t *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *__dest;
  uint uVar5;
  undefined4 *__src;
  undefined4 *puVar6;
  uint uVar7;
  size_t sVar8;
  undefined4 *puVar9;
  size_t __n;
  code *local_30;

  uVar7 = param_3 >> 1;
  uVar5 = param_3 - uVar7;
  __src = (undefined4 *)(*param_1 * uVar7 + (int)param_2);
  if (uVar7 != 1) {
    FUN_41d981c8(param_1,param_2,uVar7);
  }
  puVar9 = param_2;
  if (uVar5 < 2) {
    local_30 = (code *)param_1[2];
    __dest = (undefined4 *)param_1[4];
    __n = *param_1;
    sVar8 = param_1[3];
    switch(param_1[1]) {
    case 0:
      goto switchD_41d98216_caseD_0;
    case 1:
      goto switchD_41d98216_caseD_1;
    case 2:
      goto switchD_41d98216_caseD_2;
    case 3:
      goto switchD_41d98216_caseD_3;
    default:
      if (uVar5 != 0) goto switchD_41d98216_default;
    }
LAB_41d9838a:
    uVar5 = 0;
  }
  else {
    FUN_41d981c8(param_1,__src,uVar5);
    local_30 = (code *)param_1[2];
    __dest = (undefined4 *)param_1[4];
    __n = *param_1;
    sVar8 = param_1[3];
    switch(param_1[1]) {
    case 0:
switchD_41d98216_caseD_0:
      if (uVar5 == 0) goto LAB_41d9838a;
      puVar4 = __dest;
      do {
        iVar1 = (*local_30)(puVar9,__src,sVar8);
        if (iVar1 < 1) {
          uVar7 = uVar7 - 1;
          uVar3 = *puVar9;
          puVar6 = __src;
          puVar9 = puVar9 + 1;
        }
        else {
          uVar5 = uVar5 - 1;
          puVar6 = __src + 1;
          uVar3 = *__src;
        }
        __dest = puVar4 + 1;
        *puVar4 = uVar3;
        puVar4 = __dest;
        __src = puVar6;
      } while (uVar7 != 0 && uVar5 != 0);
      break;
    case 1:
switchD_41d98216_caseD_1:
      if (uVar5 == 0) goto LAB_41d9838a;
      puVar4 = __dest;
      do {
        iVar1 = (*local_30)(puVar9,__src,sVar8);
        if (iVar1 < 1) {
          uVar7 = uVar7 - 1;
          uVar3 = *puVar9;
          uVar2 = puVar9[1];
          puVar6 = __src;
          puVar9 = puVar9 + 2;
        }
        else {
          uVar5 = uVar5 - 1;
          puVar6 = __src + 2;
          uVar3 = *__src;
          uVar2 = __src[1];
        }
        __dest = puVar4 + 2;
        *puVar4 = uVar3;
        puVar4[1] = uVar2;
        puVar4 = __dest;
        __src = puVar6;
      } while (uVar7 != 0 && uVar5 != 0);
      break;
    case 2:
switchD_41d98216_caseD_2:
      if (uVar5 == 0) goto LAB_41d9838a;
      do {
        __dest = (undefined4 *)((int)__dest + __n);
        iVar1 = (*local_30)(puVar9,__src,sVar8);
        puVar4 = (undefined4 *)((int)__dest - __n);
        if (iVar1 < 1) {
          uVar7 = uVar7 - 1;
          puVar6 = puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + __n);
        }
        else {
          uVar5 = uVar5 - 1;
          puVar6 = __src;
          __src = (undefined4 *)((int)__src + __n);
        }
        for (; puVar4 < __dest; puVar4 = puVar4 + 1) {
          *puVar4 = *puVar6;
          puVar6 = puVar6 + 1;
        }
      } while (uVar7 != 0 && uVar5 != 0);
      break;
    case 3:
switchD_41d98216_caseD_3:
      if (uVar5 == 0) goto LAB_41d9838a;
      puVar4 = __dest;
      do {
        iVar1 = (*local_30)(*puVar9,*__src,sVar8);
        if (iVar1 < 1) {
          uVar7 = uVar7 - 1;
          uVar3 = *puVar9;
          puVar6 = __src;
          puVar9 = puVar9 + 1;
        }
        else {
          uVar5 = uVar5 - 1;
          puVar6 = __src + 1;
          uVar3 = *__src;
        }
        __dest = puVar4 + 1;
        *puVar4 = uVar3;
        puVar4 = __dest;
        __src = puVar6;
      } while (uVar7 != 0 && uVar5 != 0);
      break;
    default:
switchD_41d98216_default:
      do {
        iVar1 = (*local_30)(puVar9,__src,sVar8);
        if (iVar1 < 1) {
          uVar7 = uVar7 - 1;
          __dest = mempcpy(__dest,puVar9,__n);
          puVar9 = (undefined4 *)((int)puVar9 + __n);
        }
        else {
          __dest = mempcpy(__dest,__src,__n);
          __src = (undefined4 *)((int)__src + __n);
          uVar5 = uVar5 - 1;
        }
      } while (uVar7 != 0 && uVar5 != 0);
    }
    if (uVar7 == 0) goto LAB_41d98266;
  }
  memcpy(__dest,puVar9,uVar7 * __n);
LAB_41d98266:
  memcpy(param_2,(void *)param_1[4],__n * (param_3 - uVar5));
  return;
}
