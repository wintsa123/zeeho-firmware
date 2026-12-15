// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6ef0、d、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "SCARINESS: %d (%s) "，并访问全局量 DAT_001899b9，根据条件分支处理。
// 名称：FUN_00039a68
// 地址：0x39a68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00039a68(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  cVar1 = DAT_001899b9;
  if ((*param_2 != 0) && (DAT_0015ae8d != '\0')) {
    FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_2,param_2 + 1);
  }
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_3 + 4) = 0;
  if (DAT_0015e9ec != 0) {
    iVar2 = FUN_000dbd74();
    if (iVar2 == 0) {
      if (cVar1 == '\0') {
        FUN_000e88fc(param_3,0x100,uVar6,uVar7,uVar5,0,0,0);
        return;
      }
    }
    else if (*(char *)(iVar2 + 0x6d90) == '\0') {
      uVar3 = FUN_000dab68();
      uVar4 = FUN_000dab9c(iVar2);
      *(undefined1 *)(iVar2 + 0x6d90) = 1;
      FUN_000e88fc(param_3,0x100,uVar6,uVar7,uVar5,uVar3,uVar4,cVar1);
      *(undefined1 *)(iVar2 + 0x6d90) = 0;
      return;
    }
  }
  return;
}
