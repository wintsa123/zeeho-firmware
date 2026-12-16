// 功能：实现 BN_set_bit：设置、写入或发送数据；调用 FUN_00090cb4、memset，根据条件分支处理，返回处理结果。
// 名称：BN_set_bit
// 地址：0x90d38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_set_bit(BIGNUM *a,int n)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;

  if (n < 0) {
    return 0;
  }
  iVar1 = n >> 5;
  if (iVar1 < a->top) {
    puVar3 = a->d;
  }
  else {
    iVar2 = FUN_00090cb4(a,iVar1 + 1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = a->top;
    if (iVar1 < iVar2) {
      puVar3 = a->d;
    }
    else {
      puVar3 = a->d;
      memset(puVar3 + iVar2,0,((1 - iVar2) + iVar1) * 4);
    }
    a->top = iVar1 + 1;
  }
  puVar3[iVar1] = 1 << (n & 0x1fU) | puVar3[iVar1];
  return 1;
}
