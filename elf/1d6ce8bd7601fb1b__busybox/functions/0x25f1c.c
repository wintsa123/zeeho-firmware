// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8，使用字符串 "unmatched \'%c\'"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025f1c
// 地址：0x25f1c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025f1c(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar4 = -2;
  }
  else {
    iVar4 = -1;
  }
  iVar2 = 0;
  bVar1 = false;
  pbVar3 = (byte *)(param_2 + -1);
  do {
    uVar5 = (uint)pbVar3[1];
    if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("unmatched \'%c\'");
    }
    if (iVar4 < 0) {
      if (bVar1) {
        bVar1 = false;
      }
      else if (uVar5 == 0x5c) {
        bVar1 = true;
      }
      else if ((iVar4 == -1) && (uVar5 == 0x5b)) {
        iVar4 = iVar2;
      }
      else if (uVar5 == param_1) {
        return;
      }
    }
    else if ((uVar5 == 0x5d) && (iVar4 != iVar2 + -1)) {
      if (iVar4 == iVar2 + -2) {
        if (*pbVar3 != 0x5e) {
          iVar4 = -1;
        }
      }
      else {
        iVar4 = -1;
      }
    }
    iVar2 = iVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while( true );
}
