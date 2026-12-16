// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ed9c、FUN_00020e90、FUN_0002be8c、FUN_0002bc1a、FUN_0002bc8e，使用字符串 "DDP: AES-SIV AD[0]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ee20
// 地址：0x2ee20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002ee20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_0002ed9c(param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    uVar6 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
    iVar5 = *(int *)(iVar1 + 4) + uVar6;
    iVar2 = FUN_00020e90(iVar5 + 0xd);
    iVar5 = FUN_0002be8c(0xc,iVar5 + 0x21);
    if ((iVar2 != 0) && (iVar5 != 0)) {
      FUN_0002bc1a(iVar2,0x1014);
      FUN_0002bc1a(iVar2,uVar6 & 0xffff);
      FUN_0002bc8e(iVar2,param_1 + 0x9e,uVar6);
      FUN_0002bc1a(iVar2,0x101c);
      FUN_0002bc1a(iVar2,*(undefined2 *)(iVar1 + 4));
      FUN_0002bcaa(iVar2,iVar1);
      local_28 = *(int *)(iVar5 + 8) + 2;
      local_20 = 6;
      FUN_00020888(2,"DDP: AES-SIV AD[0]");
      local_24 = FUN_00020f7a(iVar5,0);
      local_1c = 0;
      FUN_00020888(2,"DDP: AES-SIV AD[1]",local_24);
      FUN_0002bc1a(iVar5,0x1004);
      FUN_0002bc1a(iVar5,*(int *)(iVar2 + 4) + 0x10U & 0xffff);
      uVar3 = FUN_00020f7a(iVar5,*(int *)(iVar2 + 4) + 0x10);
      FUN_0002bc58(2,"DPP: AES-SIV cleartext",iVar2);
      iVar4 = FUN_000b2ac8(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                           *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4),2,&local_28,
                           &local_20,uVar3);
      if (-1 < iVar4) {
        FUN_0002bc58(2,"DPP: Connection Status Result attributes",iVar5);
        FUN_00020f40(iVar1);
        FUN_00020f40(iVar2);
        return iVar5;
      }
    }
    FUN_00020f40(iVar1);
    FUN_00020f40(iVar2);
    FUN_00020f40(iVar5);
  }
  return 0;
}
