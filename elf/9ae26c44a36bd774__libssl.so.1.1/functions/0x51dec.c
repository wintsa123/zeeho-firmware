// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_value、FUN_00051cc0、OPENSSL_sk_num，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00051dec
// 地址：0x51dec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00051dec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  bVar1 = param_3 == 0;
  if (bVar1) {
    param_3 = OPENSSL_sk_value(param_2,0);
  }
  uVar5 = (uint)bVar1;
  iVar2 = FUN_00051cc0(param_1,0,param_3,param_4,1);
  if (iVar2 == 1) {
    while( true ) {
      iVar3 = OPENSSL_sk_num(param_2);
      if (iVar3 <= (int)uVar5) break;
      uVar4 = OPENSSL_sk_value(param_2,uVar5);
      iVar3 = FUN_00051cc0(param_1,0,uVar4,param_4,0);
      uVar5 = uVar5 + 1;
      if (iVar3 != 1) {
        return iVar3;
      }
    }
  }
  return iVar2;
}
