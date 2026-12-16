// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get0_pubkey、FUN_0002f074、FUN_00042048、FUN_000352c4，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_00045caa，根据条件分支处理。
// 名称：FUN_00045c14
// 地址：0x45c14
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00045c14(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int local_1c [2];

  iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
  uVar4 = *(uint *)(iVar2 + 0x14);
  if ((uVar4 & 0xab) != 0) {
    uVar5 = *(uint *)(iVar2 + 0x10);
    uVar1 = X509_get0_pubkey(*(undefined4 *)(*(int *)(param_1 + 0x474) + 0xdc));
    iVar2 = FUN_0002f074(uVar1,local_1c);
    if ((iVar2 == 0) || ((uVar4 & *(uint *)(iVar2 + 4)) == 0)) {
      FUN_00042048(param_1,0x28,0x82,0xdd,"ssl/statem/statem_clnt.c",0xdff);
      return 0;
    }
    if ((*(uint *)(iVar2 + 4) & 8) == 0) {
      if (((uVar5 & 0x41) != 0) && (local_1c[0] != 0)) {
        uVar1 = 0xe10;
        uVar3 = 0xa9;
LAB_00045caa:
        FUN_00042048(param_1,0x28,0x82,uVar3,"ssl/statem/statem_clnt.c",uVar1);
        return 0;
      }
      if (((int)(uVar5 << 0x1e) < 0) && (*(int *)(*(int *)(param_1 + 0x7c) + 0x358) == 0)) {
        FUN_00042048(param_1,0x50,0x82,0x44,"ssl/statem/statem_clnt.c",0xe18);
        return 0;
      }
    }
    else {
      iVar2 = FUN_000352c4(*(undefined4 *)(*(int *)(param_1 + 0x474) + 0xdc),param_1);
      if (iVar2 == 0) {
        uVar1 = 0xe09;
        uVar3 = 0x130;
        goto LAB_00045caa;
      }
    }
  }
  return 1;
}
