// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_alloc、FUN_000362f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037010
// 地址：0x37010
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00037010(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int *param_7,uint *param_8)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  pbVar3 = (byte *)(param_2 + 3);
  uVar5 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    uVar5 = (uint)*pbVar3 | uVar5 << 8;
  } while ((byte *)(param_2 + 0xb) != pbVar3);
  iVar4 = *param_7;
  if (((iVar4 == 0) || (*param_8 < uVar5)) &&
     (iVar4 = __asan_backtrace_alloc(param_1,uVar5,param_5,param_6), iVar4 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_000362f0(param_2 + 0xc,param_3 + -0xc,param_4,iVar4,uVar5);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = 1;
    *param_7 = iVar4;
    *param_8 = uVar5;
  }
  return uVar2;
}
