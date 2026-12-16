// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、d、FUN_00036cc8、FUN_00030fde、FUN_00037970，使用字符串 "%3d: FoundInstance: Should not be called with…"，并访问全局量 LAB_00037a72，根据条件分支处理。
// 名称：FUN_00037a14
// 地址：0x37a14
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00037a14(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 local_2c [2];

  if (param_4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  iVar5 = *(int *)(param_2 + 0x2a4);
  if (*(short *)(param_3 + 2) != 0xc) {
    FUN_0003cd9c(0,"%3d: FoundInstance: Should not be called with rrtype %d (not a PTR record)",
                 *(undefined4 *)(iVar5 + 8));
    return;
  }
  if (((*(short *)(param_2 + 0x16e) == 0) && (*(uint *)(param_2 + 0x24) != 0)) &&
     (*(uint *)(param_2 + 0x24) <= *(uint *)(param_2 + 0x20))) {
    uVar6 = uVar6 | 0x2000000;
  }
  uVar4 = *(undefined4 *)(param_3 + 0x18);
  if (*param_3 == -0x10) {
    iVar1 = param_2 + 0x170;
    uVar8 = 0xfffeffee;
  }
  else {
    iVar1 = FUN_00036cc8(*(int *)(param_3 + 0x20) + 4,uVar4,iVar5,local_2c,0x42,uVar6,0);
    if (iVar1 == 0) goto LAB_00037a72;
    iVar1 = FUN_00030fde(iVar5 + 0x96,&DAT_0004c427);
    if (iVar1 == 0) {
      FUN_0003cd9c(0,
                   "%3d: FoundInstance: %##s PTR %##s received from network is not valid DNS-SD service pointer"
                   ,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(param_3 + 0x1c),
                   *(int *)(param_3 + 0x20) + 4);
      return;
    }
    uVar4 = *(undefined4 *)(param_3 + 0x18);
    iVar1 = *(int *)(param_3 + 0x20) + 4;
    uVar8 = 0;
  }
  FUN_00037970(iVar1,uVar4,iVar5,local_2c,uVar6,uVar8);
LAB_00037a72:
  if (DAT_0007ad18 != 0) {
    uVar8 = *(undefined4 *)(iVar5 + 8);
    uVar4 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    puVar7 = &DAT_00042370;
    if (param_4 == 0) {
      puVar7 = &DAT_00042374;
    }
    uVar2 = FUN_00011d68(param_1,*(undefined4 *)(param_3 + 0x18),0);
    uVar3 = FUN_00034170(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x2f);
    FUN_0003cd9c(1,"%3d: DNSServiceBrowse(%##s, %s) RESULT %s %d: %s",uVar8,param_2 + 0x170,uVar4,
                 puVar7,uVar2,uVar3);
  }
  FUN_00035cc8(iVar5,local_2c[0]);
  return;
}
