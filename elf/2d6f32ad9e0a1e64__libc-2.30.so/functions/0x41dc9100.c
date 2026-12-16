// 功能：实现 _obstack_begin：处理相关业务逻辑；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_obstack_begin
// 地址：0x41dc9100
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dc913c) */

undefined4 _obstack_begin(int *param_1,int param_2,int param_3,code *param_4,int param_5)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = param_3 + -1;
  uVar4 = -param_3;
  if (param_3 == 0) {
    uVar4 = 0xfffffff8;
    iVar5 = 7;
  }
  if (param_2 == 0) {
    param_2 = 0xfe8;
  }
  param_1[7] = (int)param_4;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfe;
  param_1[8] = param_5;
  param_1[6] = iVar5;
  *param_1 = param_2;
  piVar2 = (int *)(*param_4)(param_2);
  param_1[1] = (int)piVar2;
  if (piVar2 == (int *)0x0) {
    (*obstack_alloc_failed_handler)();
  }
  bVar1 = *(byte *)(param_1 + 10);
  iVar3 = *param_1;
  uVar4 = (int)piVar2 + iVar5 + 8 & uVar4;
  param_1[2] = uVar4;
  param_1[3] = uVar4;
  *piVar2 = iVar3 + (int)piVar2;
  param_1[4] = iVar3 + (int)piVar2;
  piVar2[1] = 0;
  *(byte *)(param_1 + 10) = bVar1 & 0xf9;
  return 1;
}
