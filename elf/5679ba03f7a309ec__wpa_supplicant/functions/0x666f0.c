// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ea3c、FUN_00020a34、FUN_00020888、FUN_000c6662、FUN_00063f82，使用字符串 "GAS request to %02x:%02x:%02x:%02x:%02x:%02x …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000666f0
// 地址：0x666f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000666f0(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x104);
  iVar1 = FUN_0001ea3c();
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x50);
  }
  if (0 < iVar4) {
    FUN_00020a34(param_1,2,"GAS request to %02x:%02x:%02x:%02x:%02x:%02x (freq %d MHz)",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],iVar4);
    if (param_3 == 0) {
      uVar2 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_3 + 4);
      uVar2 = *(undefined4 *)(param_3 + 8);
    }
    FUN_00020888(2,"Advertisement Protocol ID",uVar2,uVar3);
    if (param_4 == 0) {
      uVar2 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_4 + 4);
      uVar2 = *(undefined4 *)(param_4 + 8);
    }
    FUN_00020888(2,"GAS Query",uVar2,uVar3);
    iVar1 = *(int *)(param_3 + 4) + 5;
    if (param_4 != 0) {
      iVar1 = iVar1 + *(int *)(param_4 + 4);
    }
    iVar1 = FUN_000c6662(0,iVar1);
    if (iVar1 != 0) {
      FUN_00063f82(iVar1,0x6c);
      FUN_00063f82(iVar1,*(int *)(param_3 + 4) + 1U & 0xff);
      FUN_00063f82(iVar1,0);
      FUN_00063fa2(iVar1,param_3);
      if (param_4 == 0) {
        FUN_00063f90(iVar1,0);
      }
      else {
        FUN_00063f90(iVar1,*(undefined2 *)(param_4 + 4));
        FUN_00063fa2(iVar1,param_4);
      }
      iVar4 = FUN_000c7380(*(undefined4 *)(param_1 + 0xd10),param_2,iVar4,0,0,iVar1,0x6493d,param_1)
      ;
      if (-1 < iVar4) {
        FUN_00020a34(param_1,2,"GAS: Query started with dialog token %u");
        return 0;
      }
      FUN_00020a34(param_1,2,"GAS: Failed to send Query Request");
      FUN_00020f40(iVar1);
    }
  }
  return 0xffffffff;
}
