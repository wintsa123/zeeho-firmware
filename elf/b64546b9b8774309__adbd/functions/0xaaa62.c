// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8、FUN_000aaab4，使用字符串 "bio_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aaa62
// 地址：0xaaa62
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000aaa62(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00029df8(0x40,"bio_asn1.c",0x99);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_000aaab4(iVar1,0x14);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(int *)(param_1 + 0x20) = iVar1;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar3 = 1;
    }
  }
  return uVar3;
}
