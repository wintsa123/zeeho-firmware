// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00060da8、FUN_00020f7a、FUN_00060e68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061006
// 地址：0x61006
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00061006(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_1 == 0) || (iVar2 = FUN_00020e90(*(int *)(param_1 + 4) + 100), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    uVar3 = *(uint *)(param_1 + 8);
    uVar5 = *(int *)(param_1 + 4) + uVar3;
    for (; uVar3 < uVar5; uVar3 = uVar3 + uVar4) {
      uVar4 = uVar5 - uVar3;
      if (0xfa < uVar4) {
        uVar4 = 0xfb;
      }
      FUN_00060da8(iVar2,0xdd);
      FUN_00060da8(iVar2,uVar4 + 4 & 0xff);
      puVar1 = (undefined1 *)FUN_00020f7a(iVar2,4);
      puVar1[1] = 0x6f;
      *puVar1 = 0x50;
      puVar1[2] = 0x9a;
      puVar1[3] = 10;
      FUN_00060e68(iVar2,uVar3,uVar4);
    }
  }
  return iVar2;
}
