// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000323ac、FUN_000445cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004467c
// 地址：0x4467c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004467c(int param_1,undefined1 *param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  void *__src;
  int iVar4;
  void *unaff_r10;

  iVar4 = *(int *)(param_1 + 0x34);
  pvVar1 = *(void **)(param_2 + 0x38);
  __src = (void *)((uint)*(byte *)(param_1 + 5) + *(int *)(param_1 + 0x38));
  if (*(int *)(param_2 + 0x54) == 1) {
    unaff_r10 = (void *)((int)pvVar1 + 100);
  }
  if (*(int *)(param_2 + 0x54) != 1) {
    unaff_r10 = pvVar1;
  }
  uVar3 = (uint)CONCAT11(*(undefined1 *)((int)__src + 5),*(undefined1 *)((int)__src + 6));
  memcpy((void *)((int)pvVar1 + uVar3),(void *)(*(int *)(param_1 + 0x38) + uVar3),
         *(int *)(iVar4 + 0x24) - uVar3);
  memcpy(unaff_r10,__src,(uint)*(ushort *)(param_1 + 0xe) + (uint)*(ushort *)(param_1 + 0x12) * 2);
  *param_2 = 0;
  iVar2 = FUN_000323ac(param_2);
  if (iVar2 == 0) {
    if (*(char *)(iVar4 + 0x11) == '\0') {
      return;
    }
    iVar2 = FUN_000445cc(param_2);
  }
  *param_3 = iVar2;
  return;
}
