// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a420，操作全局量 DAT_0009db5c、DAT_0009d9c2，根据条件分支处理，返回处理结果。
// 名称：FUN_0004a438
// 地址：0x4a438
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004a438(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0004a420(param_1,&DAT_0009db5c,1,param_4,param_4);
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9c2,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 >> 0x1f;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9c5,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9c8,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9cb,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9cd,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9cf,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db5f,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db84,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9d1,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}
