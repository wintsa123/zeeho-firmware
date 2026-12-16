// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41502866、memcpy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150294c
// 地址：0x4150294c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4150294c(void *param_1,int param_2,uint param_3)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;

  iVar5 = *(int *)((int)param_1 + 0x10);
  iVar3 = 0;
  puVar6 = (uint *)((int)param_1 + 0x14);
  do {
    iVar3 = iVar3 + 1;
    uVar4 = param_2 * (*puVar6 & 0xffff) + param_3;
    uVar1 = param_2 * (*puVar6 >> 0x10) + (uVar4 >> 0x10);
    param_3 = uVar1 >> 0x10;
    *puVar6 = (uVar4 & 0xffff) + uVar1 * 0x10000;
    puVar6 = puVar6 + 1;
  } while (iVar3 < iVar5);
  pvVar2 = param_1;
  if (param_3 != 0) {
    if (*(int *)((int)param_1 + 8) <= iVar5) {
      pvVar2 = (void *)FUN_41502866(*(int *)((int)param_1 + 4) + 1);
      memcpy((void *)((int)pvVar2 + 0xc),(void *)((int)param_1 + 0xc),
             (*(int *)((int)param_1 + 0x10) + 2) * 4);
      free(param_1);
    }
    *(uint *)((int)pvVar2 + iVar5 * 4 + 0x14) = param_3;
    *(int *)((int)pvVar2 + 0x10) = iVar5 + 1;
  }
  return pvVar2;
}
