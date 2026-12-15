// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190，操作全局量 DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41011c70
// 地址：0x41011c70
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_41011c70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  int iStack_c;

  uVar1 = FUN_41011190(param_1,param_4,param_3,&local_10);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffffffffffff;
  }
  iVar2 = (int)uVar1 >> 0x1f;
  if (uVar1 == 0) {
    uVar1 = local_10;
    iVar2 = iStack_c;
  }
  return CONCAT44(iVar2,uVar1);
}
