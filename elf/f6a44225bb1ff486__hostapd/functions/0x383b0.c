// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0003606c、FUN_0003607a，使用字符串 "PASN: Add wrapped data"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000383b0
// 地址：0x383b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000383b0(int *param_1,int param_2)

{
  uint unaff_r4;
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_2 != 0) {
    FUN_000337a0(2,"PASN: Add wrapped data");
    uVar1 = *(uint *)(param_2 + 4);
    if (uVar1 != 0) {
      if (uVar1 < 0xff) {
        unaff_r4 = uVar1 + 1;
      }
      if (uVar1 < 0xff) {
        uVar3 = unaff_r4 & 0xff;
      }
      else {
        uVar3 = 0xff;
      }
      if ((uint)(*param_1 - param_1[1]) < uVar1 + 3) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(param_2 + 8);
      FUN_0003606c(param_1,0xff);
      FUN_0003606c(param_1,uVar3);
      FUN_0003606c(param_1,8);
      if (iVar2 != 0) {
        FUN_0003607a(param_1,iVar2,uVar3 - 1);
      }
      iVar2 = iVar2 + (uVar3 - 1);
      for (uVar3 = (uVar1 + 1) - uVar3; uVar3 != 0; uVar3 = uVar3 - uVar1) {
        if ((uint)(*param_1 - param_1[1]) < uVar3 + 1) {
          return 0xffffffff;
        }
        FUN_0003606c(param_1,0xf2);
        uVar1 = uVar3;
        if (0xfe < uVar3) {
          uVar1 = 0xff;
        }
        FUN_0003606c(param_1,uVar1 & 0xff);
        FUN_0003607a(param_1,iVar2,uVar1);
        iVar2 = iVar2 + uVar1;
      }
    }
  }
  return 0;
}
