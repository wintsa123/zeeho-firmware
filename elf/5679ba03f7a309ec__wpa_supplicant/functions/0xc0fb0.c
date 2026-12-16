// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c0892、FUN_000204c8、FUN_00020e90、FUN_000c0a84、FUN_00020f40，使用字符串 "SAE: Failed to build SAE commit"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c0fb0
// 地址：0xc0fb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c0fb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  code *pcVar5;
  char local_1d;
  int local_1c;

  iVar1 = FUN_000c0892(param_1,param_3,param_2,1,0,&local_1c,&local_1d);
  if (iVar1 == 0) {
    FUN_000204c8(2,"SAE: Failed to build SAE commit");
  }
  else {
    *(undefined4 *)(param_1 + 0x9e8) = 1;
    iVar2 = FUN_00020e90(*(int *)(iVar1 + 4) + 0x705);
    if (iVar2 != 0) {
      sVar4 = *(short *)(param_1 + 0xa42) + 1;
      *(short *)(param_1 + 0xa42) = sVar4;
      if (local_1d == '\0') {
        if (local_1c == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x7e;
        }
      }
      else {
        uVar3 = 0x7f;
      }
      FUN_000c0a84(iVar2,iVar1,param_1 + 0x44,param_2,1,sVar4,uVar3);
      pcVar5 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x58);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(iVar2 + 8),
                  *(undefined4 *)(iVar2 + 4),1,0,0,0,0,0);
      }
      FUN_00020f40(iVar1);
      FUN_00020f40(iVar2);
      return 0;
    }
    FUN_00020f40(iVar1);
  }
  return 0xffffffff;
}
