// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000940dc
// 地址：0x940dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000940dc(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 auStack_11c [256];

  puVar3 = (undefined4 *)param_1[0x27];
  puVar2 = &local_120;
  local_128 = *puVar3;
  local_120 = 0;
  memset(auStack_11c,0,0xfc);
  puVar1 = &local_124;
  local_124 = 0;
  if (*param_1 << 0x1a < 0) {
    puVar1 = (undefined4 *)param_1[6];
  }
  if (*param_1 << 0x19 < 0) {
    iVar4 = param_1[4];
    puVar2 = (undefined4 *)param_1[5];
  }
  else {
    iVar4 = 0x100;
  }
  puVar3[0x74] = puVar3[0x74] + 1;
  (*(code *)param_1[0x4b])(param_2,&local_128,puVar1,puVar2,iVar4);
  *(int *)(param_1[0x27] + 0x1d0) = *(int *)(param_1[0x27] + 0x1d0) + -1;
  return;
}
