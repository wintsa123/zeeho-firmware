// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_ctrl、FUN_00042048、SUB168、memcpy、FUN_000364f0，使用字符串 "ssl/statem/statem_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047e34
// 地址：0x47e34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047e34(int param_1,undefined4 *param_2,undefined4 *param_3,long *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int local_1c [2];

  if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
     (iVar5 = **(int **)(param_1 + 4), iVar5 == 0x10000 || iVar5 < 0x304)) {
    lVar2 = BIO_ctrl(*(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4),3,0,param_3);
    if (lVar2 == 0) {
      FUN_00042048(param_1,0x50,0x24c,0x44,"ssl/statem/statem_lib.c",0xd1);
      return 0;
    }
    *param_4 = lVar2;
    return 1;
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x2020202020202020;
  auVar1 = auVar1 << 0x40 | auVar1;
  uVar3 = *(undefined4 *)auVar1;
  uVar4 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *param_2 = uVar3;
  param_2[1] = uVar4;
  param_2[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_2[4] = uVar3;
  param_2[5] = uVar4;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  param_2[8] = uVar3;
  param_2[9] = uVar4;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  param_2[0xc] = uVar3;
  param_2[0xd] = uVar4;
  param_2[0xe] = uVar3;
  param_2[0xf] = uVar4;
  if (*(int *)(param_1 + 0x40) - 0x27U < 2) {
    pcVar7 = "TLS 1.3, server CertificateVerify";
  }
  else {
    pcVar7 = "TLS 1.3, client CertificateVerify";
  }
  uVar3 = *(undefined4 *)(pcVar7 + 4);
  uVar4 = *(undefined4 *)(pcVar7 + 8);
  uVar6 = *(undefined4 *)(pcVar7 + 0xc);
  param_2[0x10] = *(undefined4 *)pcVar7;
  param_2[0x11] = uVar3;
  param_2[0x12] = uVar4;
  param_2[0x13] = uVar6;
  uVar3 = *(undefined4 *)(pcVar7 + 0x14);
  uVar4 = *(undefined4 *)(pcVar7 + 0x18);
  uVar6 = *(undefined4 *)(pcVar7 + 0x1c);
  uVar8 = *(undefined4 *)(pcVar7 + 0x20);
  param_2[0x14] = *(undefined4 *)(pcVar7 + 0x10);
  param_2[0x15] = uVar3;
  param_2[0x16] = uVar4;
  param_2[0x17] = uVar6;
  *(short *)(param_2 + 0x18) = (short)uVar8;
  if (*(int *)(param_1 + 0x40) == 0x1d || *(int *)(param_1 + 0x40) == 0x27) {
    memcpy((void *)((int)param_2 + 0x62),(void *)(param_1 + 0x408),*(size_t *)(param_1 + 0x448));
    local_1c[0] = *(int *)(param_1 + 0x448);
  }
  else {
    iVar5 = FUN_000364f0(param_1,(int)param_2 + 0x62,0x40,local_1c);
    if (iVar5 == 0) {
      return 0;
    }
  }
  *param_3 = param_2;
  *param_4 = local_1c[0] + 0x62;
  return 1;
}
