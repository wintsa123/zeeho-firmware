// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getuid、FUN_42203790、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：FUN_42202bcc
// 地址：0x42202bcc
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_42202bcc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_90;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  undefined4 local_84;
  __uid_t local_80;
  undefined4 local_7c;

  memset(auStack_8c,0,0x7c);
  local_88 = 0xfffffffc;
  local_90 = param_1;
  local_84 = param_3;
  local_80 = getuid();
  local_7c = param_2;
  uVar1 = FUN_42203790(local_84,param_1,&local_90);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return 0xffffffff;
}
