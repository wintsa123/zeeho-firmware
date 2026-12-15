// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00073928
// 地址：0x73928
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00073928(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  size_t sVar3;

  sVar2 = param_2[1];
  sVar3 = param_1[1];
  __n = sVar2;
  if ((int)sVar3 <= (int)sVar2) {
    __n = sVar3;
  }
  iVar1 = memcmp((void *)*param_1,(void *)*param_2,__n);
  if (iVar1 == 0) {
    iVar1 = sVar3 - sVar2;
  }
  return iVar1;
}
