// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、CARRY4、FUN_00013d70，操作全局量 LAB_000142e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014290
// 地址：0x14290
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00014290(void *param_1,uint param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *__src;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_3 + 0x50);
  if (iVar6 != 0 || *(int *)(param_3 + 0x54) != 0) {
    uVar5 = 0x100U - iVar6;
    if (param_2 <= 0x100U - iVar6) {
      uVar5 = param_2;
    }
    memcpy((void *)(iVar6 + 0x58 + param_3),param_1,uVar5);
    uVar2 = *(uint *)(param_3 + 0x50) + uVar5;
    iVar3 = *(int *)(param_3 + 0x54) + (uint)CARRY4(*(uint *)(param_3 + 0x50),uVar5);
    *(uint *)(param_3 + 0x50) = uVar2;
    *(int *)(param_3 + 0x54) = iVar3;
    if (iVar3 != 0 || 0x80 < uVar2) {
      FUN_00013d70((void *)(param_3 + 0x58),uVar2 & 0xffffff80,param_3,iVar3,param_4);
      uVar2 = *(uint *)(param_3 + 0x50) & 0x7f;
      *(uint *)(param_3 + 0x50) = uVar2;
      *(undefined4 *)(param_3 + 0x54) = 0;
      memcpy((void *)(param_3 + 0x58),(void *)((iVar6 + uVar5 & 0xffffff80) + 0x58 + param_3),uVar2)
      ;
    }
    param_1 = (void *)((int)param_1 + uVar5);
    param_2 = param_2 - uVar5;
  }
  __src = param_1;
  if (0x7f < param_2) {
    if (((uint)param_1 & 7) != 0) {
      if (param_2 != 0x80) {
        uVar5 = param_2 - 0x81 >> 7;
        __src = (void *)((int)param_1 + (uVar5 + 1) * 0x80);
        do {
          pvVar4 = (void *)((int)param_1 + 0x80);
          pvVar1 = memcpy((void *)(param_3 + 0x58),param_1,0x80);
          FUN_00013d70(pvVar1,0x80,param_3);
          param_1 = pvVar4;
        } while (pvVar4 != __src);
        param_2 = (param_2 - 0x80) + uVar5 * -0x80;
      }
      goto LAB_000142e2;
    }
    uVar5 = param_2 & 0xffffff80;
    param_2 = param_2 & 0x7f;
    __src = (void *)((int)param_1 + uVar5);
    FUN_00013d70(param_1,uVar5,param_3,0,param_4);
  }
  if (param_2 == 0) {
    return;
  }
LAB_000142e2:
  uVar5 = *(int *)(param_3 + 0x50) + param_2;
  memcpy((void *)(*(int *)(param_3 + 0x50) + 0x58 + param_3),__src,param_2);
  if (0x7f < uVar5) {
    uVar5 = uVar5 - 0x80;
    FUN_00013d70((void *)(param_3 + 0x58),0x80,param_3);
    memcpy((void *)(param_3 + 0x58),(void *)(param_3 + 0xd8),uVar5);
  }
  *(uint *)(param_3 + 0x50) = uVar5;
  *(undefined4 *)(param_3 + 0x54) = 0;
  return;
}
