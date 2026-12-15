// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dece60
// 地址：0x41dece60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dece60(undefined4 *param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_2;
  if (iVar4 == 0x1f) {
    puVar2 = malloc(0x3e4);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar1 = *param_1;
    iVar5 = 4;
    iVar4 = 1;
    iVar3 = 0;
    *param_1 = puVar2;
    *puVar2 = uVar1;
  }
  else {
    iVar3 = iVar4 * 0x20;
    puVar2 = (undefined4 *)*param_1;
    iVar5 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  }
  *param_2 = iVar4;
  *(int **)((int)puVar2 + iVar3 + 8) = param_3;
  *(int **)((int)puVar2 + iVar3 + 0xc) = param_4;
  *(undefined4 *)((int)puVar2 + iVar3 + 4) = 0;
  iVar5 = (int)puVar2 + iVar5;
  uVar1 = param_5[1];
  *(undefined4 *)((int)puVar2 + iVar3 + 0x18) = *param_5;
  *(undefined4 *)((int)puVar2 + iVar3 + 0x1c) = uVar1;
  *(byte *)((int)puVar2 + iVar3 + 0x1e) = *(byte *)((int)puVar2 + iVar3 + 0x1e) & 0xf3;
  *(undefined4 *)((int)puVar2 + iVar3 + 0x10) = 0;
  *(undefined4 *)((int)puVar2 + iVar3 + 0x14) = 0;
  *(undefined4 *)((int)puVar2 + iVar3 + 0x20) = 0xffffffff;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar5;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar5;
  }
  return iVar5;
}
