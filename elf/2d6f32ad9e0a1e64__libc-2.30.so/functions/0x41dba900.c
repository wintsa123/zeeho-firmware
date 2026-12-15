// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbf290，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41dba900
// 地址：0x41dba900
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dba900(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint auStack_60 [15];
  uint local_24;

  puVar2 = auStack_60 + 0x10;
  if (param_2 == 0x20) {
    puVar2 = &UINT_41e3f994;
  }
  else if (param_2 == 0x30) {
    puVar2 = &UINT_41e3f9d4;
  }
  else {
    do {
      puVar2 = puVar2 + -1;
      *puVar2 = param_2;
    } while (puVar2 != auStack_60);
  }
  if (param_3 < 0x10) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x98);
      param_3 = param_3 + -0x10;
      if (0x5e7 < iVar1 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      iVar1 = (**(code **)(iVar1 + 0x1c))(param_1,puVar2,0x10);
      iVar3 = iVar3 + iVar1;
      if (iVar1 != 0x10) {
        return iVar3;
      }
    } while (0xf < param_3);
  }
  if (0 < param_3) {
    iVar1 = *(int *)(param_1 + 0x98);
    if (0x5e7 < iVar1 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    iVar1 = (**(code **)(iVar1 + 0x1c))(param_1,puVar2,param_3);
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}
