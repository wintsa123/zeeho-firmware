// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001332dc、ERR_put_error，使用字符串 "crypto/rand/rand_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001332ec
// 地址：0x1332ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_001332ec(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_001332dc();
  if (param_2 == 0) {
    ERR_put_error(0x24,0x73,0x69,"crypto/rand/rand_lib.c",0x231);
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = param_2 * iVar1 + 7;
  uVar2 = uVar4 >> 3;
  if (*(int *)(param_1 + 0xc) - uVar3 < uVar4 >> 3) {
    ERR_put_error(0x24,0x73,0x7d,"crypto/rand/rand_lib.c",0x239);
    return 0;
  }
  if ((uVar3 < *(uint *)(param_1 + 8)) && (uVar3 = *(uint *)(param_1 + 8) - uVar3, uVar2 < uVar3)) {
    uVar2 = uVar3;
  }
  return uVar2;
}
