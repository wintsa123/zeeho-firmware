// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000bf468、FUN_000204c8、message、FUN_000bfbe8、FUN_000bf9cc，使用字符串 "CTRL: Had to throttle %u global event message…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bfdb0
// 地址：0xbfdb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bfdb0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (int *)0x0) {
    if (param_3 != 2) {
      iVar3 = *(int *)(*param_1 + 0x44);
      if ((iVar3 != 0) && (iVar3 + 8 != *(int *)(iVar3 + 8))) {
        iVar4 = iVar3 + 0x14;
        if ((iVar4 == *(int *)(iVar3 + 0x14)) &&
           (iVar1 = FUN_000bf468(*(undefined4 *)(iVar3 + 4)), iVar1 == 0)) {
          if (*(int *)(iVar3 + 0x1c) != 0) {
            FUN_000204c8(1,"CTRL: Had to throttle %u global event message(s) for sock %d",
                         *(int *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 4));
          }
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          if (param_3 == 0) {
            piVar2 = param_1 + 0x14;
          }
          else {
            piVar2 = (int *)0x0;
          }
          FUN_000bfbe8(param_1,piVar2,*(undefined4 *)(iVar3 + 4),iVar3 + 8,param_2,param_4,param_5,0
                       ,iVar3);
        }
        else {
          if (*(int *)(iVar3 + 0x1c) == 0) {
            FUN_000204c8(1,"CTRL: Had to throttle global event message for sock %d",
                         *(undefined4 *)(iVar3 + 4));
          }
          iVar1 = *(int *)(iVar3 + 0x1c) + 1;
          *(int *)(iVar3 + 0x1c) = iVar1;
          FUN_000bf9cc(iVar1,iVar4);
          FUN_000bf534(iVar4,param_1,param_2,param_3,param_4,param_5);
        }
      }
      if (param_3 == 3) {
        return;
      }
    }
    iVar3 = param_1[0x6f];
    if (iVar3 != 0) {
      iVar4 = iVar3 + 0x14;
      if ((iVar4 == *(int *)(iVar3 + 0x14)) &&
         (iVar1 = FUN_000bf468(*(undefined4 *)(iVar3 + 4)), iVar1 == 0)) {
        if (*(int *)(iVar3 + 0x1c) != 0) {
          FUN_000204c8(1,"CTRL: Had to throttle %u event message(s) for sock %d",
                       *(int *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 4));
        }
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        FUN_000bfbe8(param_1,0,*(undefined4 *)(iVar3 + 4),iVar3 + 8,param_2,param_4,param_5,iVar3,0)
        ;
      }
      else {
        if (*(int *)(iVar3 + 0x1c) == 0) {
          FUN_000204c8(1,"CTRL: Had to throttle event message for sock %d",
                       *(undefined4 *)(iVar3 + 4));
        }
        iVar1 = *(int *)(iVar3 + 0x1c) + 1;
        *(int *)(iVar3 + 0x1c) = iVar1;
        FUN_000bf9cc(iVar1,iVar4);
        FUN_000bf534(iVar4,param_1,param_2,param_3,param_4,param_5);
      }
    }
  }
  return;
}
