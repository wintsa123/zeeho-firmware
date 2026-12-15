// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024428、FUN_0001fb08、FUN_0001fe10、FUN_0001f948、FUN_0001f0a0，操作全局量 LAB_0001f848，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f7f8
// 地址：0x1f7f8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f7f8(int param_1,undefined4 param_2,void *param_3,int *param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  undefined4 local_c8 [2];
  undefined4 local_c0;
  int local_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [136];
  undefined4 local_2c;

  local_bc = *(int *)(param_1 + 0x918);
  local_2c = 0;
  if (param_5 == 0) {
    iVar5 = *(int *)(param_1 + 0x954);
  }
  else if ((param_5 != 2) ||
          (iVar5 = *(int *)(param_1 + 0x954), *(int *)(param_1 + iVar5 * 4 + 0x974) != 1)) {
    local_c8[0] = param_7;
    FUN_00024428(param_1,auStack_b4,param_3,1);
    goto LAB_0001f848;
  }
  iVar3 = -((local_bc + 0xf) * 2 & 0xffffffe0U);
  iVar6 = (int)local_c8 + iVar3 + 8;
  local_c0 = param_2;
  *(undefined4 *)((int)local_c8 + iVar3) = param_6;
  FUN_0001fb08(param_1,param_2,iVar5,param_5);
  uVar4 = local_c0;
  cVar1 = *(char *)(param_1 + 0xace);
  cVar2 = *(char *)(param_1 + 0xacd);
  *(undefined4 *)((int)local_c8 + iVar3) = *(undefined4 *)(param_1 + 0x918);
  FUN_0001fe10(uVar4,iVar6,(int)cVar2,(int)cVar1);
  FUN_0001f948(param_1,auStack_b4,param_6);
  *(undefined4 *)((int)local_c8 + iVar3) = param_7;
  FUN_0001f0a0(param_1,auStack_b4,param_3,iVar6);
  *(undefined4 *)((int)local_c8 + iVar3) = param_7;
  FUN_00024428(param_1,auStack_b4,param_3,0);
  *(undefined4 *)(param_1 + 0x1040) = 0;
  *(undefined4 *)(param_1 + 0x948) = 0;
  *(int *)(param_1 + 0x1044) = (int)*(char *)(param_1 + 0xacd);
LAB_0001f848:
  __n = (*(int *)(param_1 + 0x920) - *(int *)(param_1 + 0x918)) * 2;
  memmove((void *)(param_1 + 0x544),(void *)(param_1 + (*(int *)(param_1 + 0x918) + 0x2a2) * 2),__n)
  ;
  memcpy((void *)(__n + 0x544 + param_1),param_3,*(int *)(param_1 + 0x918) << 1);
  iVar5 = local_bc;
  FUN_0001e978(param_1,auStack_b4,param_3,local_bc);
  FUN_00024da4(param_1,param_3,iVar5);
  *(undefined4 *)(param_1 + 0x904) =
       *(undefined4 *)(auStack_b4 + *(int *)(param_1 + 0x914) * 4 + -4);
  *param_4 = iVar5;
  return 0;
}
