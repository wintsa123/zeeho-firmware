// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838、strlen、FUN_0001a634、FUN_0001a574、FUN_0001a60c，使用字符串 "UUID_RAW"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026370
// 地址：0x26370
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00026370(undefined4 param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = FUN_00019838();
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return -0x16;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
    uVar4 = *(uint *)(iVar1 + 8);
  }
  else {
    uVar4 = *(uint *)(iVar1 + 8);
  }
  if ((uVar4 & 0x10) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0001a634(param_1,"UUID_RAW",param_2,param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar4 = *(uint *)(iVar1 + 8);
  }
  if (-1 < (int)(uVar4 << 0x1c)) {
    return 0;
  }
  iVar1 = FUN_0001a574(param_1,"UUID");
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else if ((iVar2 == 0) && (iVar2 = FUN_0001a60c(iVar1,param_2,param_3), iVar2 == 0)) {
    iVar3 = FUN_0001ada4(*(undefined4 *)(iVar1 + 4));
    *(uint *)(iVar1 + 8) = iVar3 + 1U;
    if (1 < iVar3 + 1U) {
      return 0;
    }
  }
  FUN_000194f8(iVar1);
  return iVar2;
}
