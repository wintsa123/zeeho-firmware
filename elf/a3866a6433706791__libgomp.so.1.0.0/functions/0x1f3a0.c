// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_000242b4、pthread_setspecific、free，操作全局量 DAT_000421d0、DAT_00042490，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f3a0
// 地址：0x1f3a0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f3a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *__pointer;
  void *__ptr;
  undefined4 *puVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __pointer = (void *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = FUN_000242b4(1);
  __ptr = *(void **)((int)__pointer + 0x30);
  puVar6 = (undefined4 *)((int)__ptr + 0x48);
  if (__ptr == (void *)0x0) {
    puVar6 = &DAT_000421d0;
  }
  uVar2 = *(undefined4 *)((int)__pointer + 0xc);
  uVar3 = *(undefined4 *)((int)__pointer + 0x10);
  uVar4 = *(undefined4 *)((int)__pointer + 0x14);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)((int)__pointer + 8);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  uVar2 = *(undefined4 *)((int)__pointer + 0x1c);
  uVar3 = *(undefined4 *)((int)__pointer + 0x20);
  uVar4 = *(undefined4 *)((int)__pointer + 0x24);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)__pointer + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  *(undefined4 *)(iVar1 + 0x20) = uVar3;
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  uVar2 = *(undefined4 *)((int)__pointer + 0x2c);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)((int)__pointer + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  *(int *)((int)__pointer + 8) = iVar1;
  *(undefined4 *)((int)__pointer + 0x14) = 0;
  *(int *)((int)__pointer + 0xc) = iVar1 + 0x100;
  *(undefined4 *)((int)__pointer + 0x10) = 0;
  *(undefined4 *)((int)__pointer + 0x28) = 0;
  *(undefined4 *)((int)__pointer + 0x2c) = 0;
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  uVar4 = puVar6[2];
  uVar5 = puVar6[3];
  *(undefined4 *)(iVar1 + 0x528) = 0;
  *(int *)((int)__pointer + 0x30) = iVar1 + 0x528;
  *(undefined4 *)(iVar1 + 0x570) = uVar2;
  *(undefined4 *)(iVar1 + 0x574) = uVar3;
  *(undefined4 *)(iVar1 + 0x578) = uVar4;
  *(undefined4 *)(iVar1 + 0x57c) = uVar5;
  uVar2 = puVar6[5];
  uVar3 = puVar6[6];
  *(undefined4 *)(iVar1 + 0x580) = puVar6[4];
  *(undefined4 *)(iVar1 + 0x584) = uVar2;
  *(undefined4 *)(iVar1 + 0x588) = uVar3;
  *(undefined4 *)(iVar1 + 0x548) = 0;
  *(undefined4 *)(iVar1 + 0x594) = 0;
  *(undefined4 *)(iVar1 + 0x598) = 0;
  *(undefined4 *)(iVar1 + 0x52c) = 0;
  *(undefined4 *)(iVar1 + 0x534) = 0;
  *(undefined4 *)(iVar1 + 0x538) = 0;
  *(undefined4 *)(iVar1 + 0x53c) = 0;
  *(undefined4 *)(iVar1 + 0x540) = 0;
  *(undefined4 *)(iVar1 + 0x544) = 0;
  *(undefined4 *)(iVar1 + 0x54c) = 0;
  if (__ptr == (void *)0x0) {
    pthread_setspecific(DAT_00042490,__pointer);
    return;
  }
  if (*(void **)((int)__ptr + 0x1c) != (void *)0x0) {
    free(*(void **)((int)__ptr + 0x1c));
  }
  free(__ptr);
  *(int *)((int)__pointer + 0x30) = iVar1 + 0x528;
  return;
}
