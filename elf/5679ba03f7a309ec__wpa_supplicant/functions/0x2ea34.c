// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_0002be8c、FUN_0002c3c0、FUN_0002bc1a、FUN_0002bc8e，使用字符串 "DDP: AES-SIV AD[0]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ea34
// 地址：0x2ea34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002ea34(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
  iVar1 = FUN_00020e90(uVar5 + 9);
  iVar2 = FUN_0002be8c(0xb,uVar5 + 0x1d);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_0002c3c0(iVar1,param_2);
    FUN_0002bc1a(iVar1,0x1014);
    FUN_0002bc1a(iVar1,uVar5 & 0xffff);
    FUN_0002bc8e(iVar1,param_1 + 0x9e,uVar5);
    local_28 = *(int *)(iVar2 + 8) + 2;
    local_20 = 6;
    FUN_00020888(2,"DDP: AES-SIV AD[0]");
    local_24 = FUN_00020f7a(iVar2,0);
    local_1c = 0;
    FUN_00020888(2,"DDP: AES-SIV AD[1]",local_24);
    FUN_0002bc1a(iVar2,0x1004);
    FUN_0002bc1a(iVar2,*(int *)(iVar1 + 4) + 0x10U & 0xffff);
    uVar3 = FUN_00020f7a(iVar2,*(int *)(iVar1 + 4) + 0x10);
    FUN_0002bc58(2,"DPP: AES-SIV cleartext",iVar1);
    iVar4 = FUN_000b2ac8(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                         *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),2,&local_28,&local_20
                         ,uVar3);
    if (-1 < iVar4) {
      FUN_0002bc58(2,"DPP: Configuration Result attributes",iVar2);
      FUN_00020f40(iVar1);
      return iVar2;
    }
  }
  FUN_00020f40(iVar1);
  FUN_00020f40(iVar2);
  return 0;
}
