// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、FUN_0002c3cc、FUN_00053948、CRYPTO_clear_free，使用字符串 "ssl/statem/statem_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045a00
// 地址：0x45a00
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00045a00(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = *(int *)(param_1 + 0x7c);
  iVar3 = *(int *)(iVar1 + 0x250);
  uVar4 = *(undefined4 *)(iVar1 + 0x254);
  uVar2 = *(uint *)(*(int *)(iVar1 + 0x210) + 0x10);
  if ((uVar2 & 0x20) == 0) {
    if ((iVar3 == 0) && (-1 < (int)(uVar2 << 0x1c))) {
      FUN_00042048(param_1,0x50,0x162,0x41,"ssl/statem/statem_clnt.c",0xd30);
    }
    else {
      iVar1 = FUN_0002c3cc(param_1,iVar3,uVar4,1);
      uVar4 = 0;
      iVar3 = 0;
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  else {
    iVar1 = FUN_00053948();
    if (iVar1 != 0) {
      return 1;
    }
  }
  CRYPTO_clear_free(iVar3,uVar4,"ssl/statem/statem_clnt.c",0xd5a);
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x250) = 0;
  return 0;
}
