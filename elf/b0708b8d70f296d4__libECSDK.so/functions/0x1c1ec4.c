// 功能：实现 BN_CTX_end：处理相关业务逻辑；操作全局量 LAB_001c1f02，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BN_CTX_end
// 地址：0x1c1ec4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_CTX_end(BN_CTX *ctx)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (*(int *)(ctx + 0x24) != 0) {
    *(int *)(ctx + 0x24) = *(int *)(ctx + 0x24) + -1;
    return;
  }
  iVar3 = *(int *)(ctx + 0x18);
  *(int *)(ctx + 0x18) = iVar3 + -1;
  uVar4 = *(uint *)(*(int *)(ctx + 0x14) + (iVar3 + -1) * 4);
  if (uVar4 < *(uint *)(ctx + 0x20)) {
    iVar3 = *(uint *)(ctx + 0x20) - uVar4;
    uVar2 = *(int *)(ctx + 0xc) - 1U & 0xf;
    *(int *)(ctx + 0xc) = *(int *)(ctx + 0xc) - iVar3;
    iVar3 = iVar3 + -1;
    do {
      while (iVar1 = iVar3 + -1, uVar2 == 0) {
        uVar2 = 0xe;
        *(undefined4 *)(ctx + 4) = *(undefined4 *)(*(int *)(ctx + 4) + 0x140);
        if ((iVar3 == 0) || (iVar3 = iVar3 + -2, iVar1 == 0)) goto LAB_001c1f02;
      }
      uVar2 = uVar2 - 1;
      bVar5 = iVar3 != 0;
      iVar3 = iVar1;
    } while (bVar5);
  }
LAB_001c1f02:
  *(uint *)(ctx + 0x20) = uVar4;
  *(undefined4 *)(ctx + 0x28) = 0;
  return;
}
