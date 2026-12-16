// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb9c，使用字符串 "0123456789"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f488
// 地址：0x1f488
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0001f488(uint param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r2_00;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;

  lVar6 = CONCAT44(param_2,param_1);
  *(undefined1 *)(param_5 + 0x40) = 0;
  if (param_3 == 10) {
    iVar4 = 0x40;
    do {
      uVar3 = (undefined4)((ulonglong)lVar6 >> 0x20);
      FUN_0002fb9c((int)lVar6,uVar3,10,0);
      iVar4 = iVar4 + -1;
      *(char *)(param_5 + iVar4) = "0123456789"[extraout_r2];
      lVar6 = FUN_0002fb9c((int)lVar6,uVar3,10,0);
    } while (lVar6 != 0);
  }
  else if (param_3 == 0x10) {
    if (param_4 == 0) {
      iVar2 = 0x344cc;
    }
    else {
      iVar2 = 0x344bb;
    }
    iVar4 = 0x40;
    do {
      uVar1 = param_1 & 0xf;
      param_1 = param_1 >> 4 | param_2 << 0x1c;
      param_2 = param_2 >> 4;
      iVar4 = iVar4 + -1;
      *(undefined1 *)(param_5 + iVar4) = *(undefined1 *)(iVar2 + uVar1);
    } while (param_1 != 0 || param_2 != 0);
  }
  else {
    if (param_4 == 0) {
      pcVar5 = "0123456789abcdefghijklmnopqrstuvwxyz";
    }
    else {
      pcVar5 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    }
    iVar4 = 0x40;
    do {
      uVar3 = (undefined4)((ulonglong)lVar6 >> 0x20);
      FUN_0002fb9c((int)lVar6,uVar3,param_3,0);
      iVar4 = iVar4 + -1;
      *(char *)(param_5 + iVar4) = pcVar5[extraout_r2_00];
      lVar6 = FUN_0002fb9c((int)lVar6,uVar3,param_3,0);
    } while (lVar6 != 0);
  }
  *param_6 = 0x40 - iVar4;
  return param_5 + iVar4;
}
