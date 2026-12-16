// 功能：ECDSA 验签：调用 ECDSA_verify 校验摘要与签名，返回 1 成功/0 失败；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00547100
// 地址：0x547100
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547100(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = ECDSA_verify(0,(uchar *)param_2[1],*param_2,(uchar *)param_3[1],*param_3,
                       *(EC_KEY **)(*(int *)(param_1 + 0x50) + 0x54));
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00546fbc(0x1c00);
  }
  return uVar2;
}
