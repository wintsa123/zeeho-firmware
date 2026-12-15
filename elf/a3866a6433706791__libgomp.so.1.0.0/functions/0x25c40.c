// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00025ac8、getloadavg，操作全局量 DAT_000421d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025c40
// 地址：0x25c40
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00025c40(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double adStack_20 [2];
  double local_10;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 0x30) == 0) {
    puVar3 = &DAT_000421d0;
  }
  else {
    puVar3 = (uint *)(*(int *)(iVar2 + 0x30) + 0x48);
  }
  uVar4 = *puVar3;
  uVar1 = FUN_00025ac8();
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  iVar2 = getloadavg(adStack_20,3);
  if (iVar2 == 3) {
    uVar1 = (uint)(0.0 < local_10 + 0.1) * (int)(longlong)(local_10 + 0.1);
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 < uVar4) {
    iVar2 = uVar4 - uVar1;
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
