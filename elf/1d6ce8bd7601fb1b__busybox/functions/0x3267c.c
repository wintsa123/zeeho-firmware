// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090a48、FUN_0008a950、FUN_00032374、FUN_0008f50c，使用字符串 "') || (cVar1 == '\\')) { uVar9 = …"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0003267c
// 地址：0x3267c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003267c(int param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_48;
  undefined1 auStack_34 [8];
  uint local_2c;

  if ((DAT_000d9a98 & 0x30) == 0) {
    puVar7 = (undefined4 *)(param_1 + -4);
    uVar8 = 0;
    while( true ) {
      puVar7 = puVar7 + 1;
      if ((undefined4 *)*puVar7 == (undefined4 *)0x0) break;
      iVar4 = FUN_00090a48(auStack_34,*(undefined4 *)*puVar7);
      uVar9 = local_2c;
      if ((DAT_000d9a98 & 0x8000) != 0) {
        uVar9 = local_2c + 2;
        pcVar2 = (char *)(iVar4 + -1);
        while( true ) {
          pcVar2 = pcVar2 + 1;
          cVar1 = *pcVar2;
          if (cVar1 == '\0') break;
          if ((cVar1 == '\"') || (cVar1 == '\\')) {
            uVar9 = uVar9 + 1;
          }
        }
      }
      if (uVar8 < uVar9) {
        uVar8 = uVar9;
      }
    }
    if ((DAT_000d9a98 & 0x100) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
    }
    uVar8 = (DAT_000d9a98 & 8) + 2 + iVar4 + uVar8;
    uVar9 = (uint)(0x50 / (ulonglong)uVar8);
    if (1 < uVar9) {
      uVar10 = (uint)((ulonglong)param_2 / (0x50 / (ulonglong)uVar8));
      if (uVar10 * uVar9 < param_2) {
        uVar10 = uVar10 + 1;
      }
      goto LAB_000326ca;
    }
  }
  else {
    uVar8 = 0;
  }
  uVar9 = 1;
  uVar10 = param_2;
LAB_000326ca:
  local_48 = 0;
  uVar11 = 0;
  for (uVar12 = 0; uVar10 != uVar12; uVar12 = uVar12 + 1) {
    uVar5 = uVar9 + uVar11;
    iVar4 = 0;
    uVar13 = uVar12;
    do {
      if ((DAT_000d9a98 & 0x200) == 0) {
        uVar6 = uVar13;
      }
      else {
        uVar6 = uVar11;
      }
      if (uVar6 < param_2) {
        iVar3 = 0;
        if (iVar4 != 0) {
          FUN_0008a950("%*s",local_48 - iVar4,&DAT_000a750b);
          iVar3 = local_48;
        }
        local_48 = iVar3 + uVar8;
        iVar4 = FUN_00032374(*(undefined4 *)(param_1 + uVar6 * 4));
        iVar4 = iVar3 + iVar4;
      }
      uVar11 = uVar11 + 1;
      uVar13 = uVar13 + uVar10;
    } while (uVar5 != uVar11);
    FUN_0008f50c(10);
    uVar11 = uVar5;
  }
  return;
}
