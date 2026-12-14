// 功能：实现 raise：处理异常、断言或终止执行流程；调用 memcpy、FUN_420ffc30、coprocessor_movefromRt，操作全局量 DAT_42100744，根据条件分支处理，返回处理结果。
// 名称：raise
// 地址：0x420fea60
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int raise(int __sig)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_110 [128];
  undefined4 local_90;
  undefined4 local_8c;

  pvVar2 = memcpy(&local_90,&DAT_42100744,0x80);
  local_90 = 0x7fffffff;
  local_8c = 0xfffffffe;
  FUN_420ffc30(0,pvVar2,auStack_110,8);
  FUN_420ffc30();
  uVar3 = FUN_420ffc30();
  uVar4 = FUN_420ffc30(extraout_r3,uVar3,__sig);
  if (0xfffff000 < uVar4) {
    piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -uVar4;
    uVar4 = 0xffffffff;
    *piVar5 = iVar1;
  }
  FUN_420ffc30(2,auStack_110,0,8);
  return uVar4;
}
