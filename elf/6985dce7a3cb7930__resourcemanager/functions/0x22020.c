// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022414、FUN_00021e30、FUN_00021ffe、std::__throw_length_error、max_size，使用字符串 "cannot create std::deque larger than max_size…"，并访问全局量 LAB_0002204a，根据条件分支处理。
// 名称：FUN_00022020
// 地址：0x22020
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022020(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int *__dest;
  int *__src;
  void *__src_00;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *__dest_00;
  int iVar7;
  uint uVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  piVar5 = (int *)*param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  FUN_00022414(&uStack_2c,piVar5 + 0xe,param_3,param_4,param_1);
  if (piVar5[6] != piVar5[8] + -8) {
    FUN_00021e30(piVar5[6],param_2);
    iVar2 = piVar5[6] + 8;
    goto LAB_0002204a;
  }
  iVar2 = FUN_00021ffe(piVar5 + 6,piVar5 + 2);
  if (iVar2 == 0xfffffff) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
    FUN_00022424(&uStack_2c);
    __cxa_end_cleanup();
  }
  iVar2 = piVar5[9];
  uVar3 = piVar5[1];
  if (uVar3 - (iVar2 - *piVar5 >> 2) < 2) {
    __src = (int *)piVar5[5];
    iVar7 = iVar2 - (int)__src;
    iVar6 = (iVar7 >> 2) + 2;
    if ((uint)(iVar6 * 2) < uVar3) {
      piVar4 = (int *)(iVar2 + 4);
      __dest_00 = (int *)(*piVar5 + (uVar3 - iVar6 >> 1) * 4);
      if (__dest_00 < __src) {
        if (__src != piVar4) {
          __dest = __dest_00;
          goto LAB_000220be;
        }
      }
      else if (__src != piVar4) {
        __dest = (int *)(((iVar7 + 4) - ((int)piVar4 - (int)__src)) + (int)__dest_00);
LAB_000220be:
        memmove(__dest,__src,(int)piVar4 - (int)__src);
      }
    }
    else {
      uVar8 = uVar3 * 2 + 2;
      if (uVar3 == 0) {
        uVar8 = 3;
      }
      if (0x1fffffff < uVar8) {
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(uVar8 << 2);
      __src_00 = (void *)piVar5[5];
      __dest_00 = (int *)((int)pvVar1 + (uVar8 - iVar6 >> 1) * 4);
      if (__src_00 != (void *)(piVar5[9] + 4)) {
        memmove(__dest_00,__src_00,(piVar5[9] + 4) - (int)__src_00);
      }
      operator_delete((void *)*piVar5);
      *piVar5 = (int)pvVar1;
      piVar5[1] = uVar8;
    }
    iVar2 = *__dest_00;
    piVar5[5] = (int)__dest_00;
    piVar5[3] = iVar2;
    piVar5[4] = iVar2 + 0x200;
    piVar5[9] = (int)__dest_00 + iVar7;
    iVar2 = *(int *)((int)__dest_00 + iVar7);
    piVar5[7] = iVar2;
    piVar5[8] = iVar2 + 0x200;
  }
  iVar2 = piVar5[9];
  pvVar1 = operator_new(0x200);
  *(void **)(iVar2 + 4) = pvVar1;
  FUN_00021e30(piVar5[6],param_2);
  iVar2 = piVar5[9];
  piVar5[9] = iVar2 + 4;
  iVar2 = *(int *)(iVar2 + 4);
  piVar5[8] = iVar2 + 0x200;
  piVar5[7] = iVar2;
LAB_0002204a:
  piVar5[6] = iVar2;
  FUN_00022424(&uStack_2c);
  FUN_000224f4(piVar5 + 10);
  return;
}
