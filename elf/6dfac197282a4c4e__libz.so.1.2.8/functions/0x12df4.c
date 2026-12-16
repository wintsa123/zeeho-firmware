// 功能：实现 deflatePrime：处理相关业务逻辑；调用 thunk_FUN_00016a74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：deflatePrime
// 地址：0x12df4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflatePrime(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  if ((param_1 == 0) || (iVar5 = *(int *)(param_1 + 0x1c), iVar5 == 0)) {
    uVar3 = 0xfffffffe;
  }
  else if (*(uint *)(iVar5 + 0x16a4) < *(int *)(iVar5 + 0x10) + 2U) {
    uVar3 = 0xfffffffb;
  }
  else {
    do {
      uVar1 = *(uint *)(iVar5 + 0x16bc);
      uVar4 = 0x10 - uVar1;
      if ((int)param_2 <= (int)(0x10 - uVar1)) {
        uVar4 = param_2;
      }
      uVar2 = (1 << (uVar4 & 0xff)) - 1U & param_3;
      param_3 = (int)param_3 >> (uVar4 & 0xff);
      *(ushort *)(iVar5 + 0x16b8) = (ushort)(uVar2 << (uVar1 & 0xff)) | *(ushort *)(iVar5 + 0x16b8);
      *(uint *)(iVar5 + 0x16bc) = uVar1 + uVar4;
      thunk_FUN_00016a74(iVar5);
      param_2 = param_2 - uVar4;
      uVar3 = 0;
    } while (param_2 != 0);
  }
  return uVar3;
}
