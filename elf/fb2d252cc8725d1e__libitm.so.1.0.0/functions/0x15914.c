// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00014200、memcpy、coprocessor_movefromRt、FUN_00016c6c、FUN_00016c44，操作全局量 DAT_000301c0、LAB_00015a40，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015914
// 地址：0x15914
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00015914(void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_20;
  undefined4 local_1c;

  uVar6 = *(int *)((int)param_1 + 0xdc) - 1;
  *(uint *)((int)param_1 + 0xdc) = uVar6;
  if (uVar6 != 0) {
    if (*(int *)((int)param_1 + 0x104) != 0) {
      iVar4 = *(int *)((int)param_1 + 0x104) + -1;
      pvVar8 = (void *)(iVar4 * 200 + *(int *)((int)param_1 + 0x108));
      if (uVar6 <= *(uint *)((int)pvVar8 + 0xc0)) {
        *(int *)((int)param_1 + 0x104) = iVar4;
        FUN_00014200(param_1,0,(int)pvVar8 + 0x9c);
        memcpy(param_1,pvVar8,0x98);
        uVar2 = *(undefined4 *)((int)pvVar8 + 0xa8);
        uVar3 = *(undefined4 *)((int)pvVar8 + 0xac);
        uVar5 = *(undefined4 *)((int)pvVar8 + 0xb0);
        *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)pvVar8 + 0x9c);
        *(undefined4 *)((int)param_1 + 0xd0) = uVar2;
        *(undefined4 *)((int)param_1 + 0xd4) = uVar3;
        *(undefined4 *)((int)param_1 + 0xd8) = uVar5;
        return 1;
      }
    }
    return 1;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_20 = uVar6;
  iVar4 = (**(code **)(**(int **)(iVar4 + 4) + 4))(*(int **)(iVar4 + 4),&local_20);
  if (iVar4 == 0) {
    return 0;
  }
  if ((*(uint *)((int)param_1 + 0xe0) & 1) != 0) {
    FUN_00016c6c(&DAT_000301c0);
    *(undefined4 *)((int)param_1 + 0xe0) = 0;
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    *(undefined4 *)((int)param_1 + 0xf0) = 0;
    *(undefined4 *)((int)param_1 + 0x134) = 0;
    local_20 = uVar6;
    goto LAB_00015a40;
  }
  if (local_20 == 0) {
    FUN_00016c44(&DAT_000301c0,param_1);
    *(undefined4 *)((int)param_1 + 0xe0) = 0;
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    *(undefined4 *)((int)param_1 + 0xf0) = 0;
    *(undefined4 *)((int)param_1 + 0x134) = 0;
    if ((local_20 == 0) || (iVar7 = 0, pvVar8 = DAT_00030184, DAT_00030184 == (void *)0x0))
    goto LAB_00015a40;
LAB_00015a10:
    do {
      if (param_1 != pvVar8) {
        while (DataMemoryBarrier(0x1b), *(uint *)((int)pvVar8 + 0x144) < local_20) {
          DataMemoryBarrier(0x1b);
        }
      }
      puVar1 = (undefined4 *)((int)pvVar8 + 0x140);
      pvVar8 = (void *)*puVar1;
    } while ((void *)*puVar1 != (void *)0x0);
    if (iVar7 == 0) goto LAB_00015a40;
  }
  else {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(undefined4 *)((int)param_1 + 0x144) = 0xfffffffe;
    *(undefined4 *)((int)param_1 + 0xe0) = 0;
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    *(undefined4 *)((int)param_1 + 0xf0) = 0;
    *(undefined4 *)((int)param_1 + 0x134) = 0;
    local_1c = 0;
    if ((local_20 != 0) && (DataMemoryBarrier(0x1b), DAT_00030184 != (void *)0x0)) {
      pvVar8 = DAT_00030184;
      iVar7 = iVar4;
      goto LAB_00015a10;
    }
  }
  FUN_00016c44(&DAT_000301c0,param_1);
LAB_00015a40:
  FUN_00016e08(param_1);
  FUN_00014200(param_1,0);
  return iVar4;
}
