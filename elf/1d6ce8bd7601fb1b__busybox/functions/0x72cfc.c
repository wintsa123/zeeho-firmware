// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001c18c、FUN_00072ca4、FUN_0008b878、FUN_00098ea2，使用字符串 "%s"，并访问全局量 LAB_000b7a56_1，根据条件分支处理。
// 名称：FUN_00072cfc
// 地址：0x72cfc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00072cfc(undefined4 param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int local_1c;

  local_1c = param_2;
  uVar1 = FUN_000911d4(param_2,&LAB_000b7a56_1,&local_1c,&LAB_000b85c6_1,param_1);
  iVar6 = DAT_000d91f4;
  pcVar2 = (char *)FUN_0001c18c();
  if (*DAT_000d9a58 == 'd') goto LAB_00072d3c;
  if ((uVar1 & 7) == 0) {
    if (-1 < (int)(uVar1 << 0x1c)) {
      if ((uVar1 & 0x10) == 0) {
        iVar6 = *(int *)(param_2 + iVar6 * 4);
        if (iVar6 == 0) goto LAB_00072d50;
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
        iVar6 = local_1c;
      }
      FUN_00072ca4(iVar6,uVar4);
      return 0;
    }
    puVar5 = (undefined1 *)FUN_0008b878(pcVar2,0x2e);
    *puVar5 = 0;
  }
  else {
    while (puVar3 = (undefined4 *)FUN_00098ea2(pcVar2), puVar3 == (undefined4 *)0x0) {
      FUN_00090cd2("%s",pcVar2);
LAB_00072d3c:
      uVar1 = 1;
    }
    pcVar2 = (char *)FUN_0008b878(*puVar3,0x2e);
    if ((uVar1 & 2) == 0) {
      if (-1 < (int)(uVar1 << 0x1c)) {
        if (-1 < (int)(uVar1 << 0x1f)) {
          if (puVar3[3] != 4) {
            return 0;
          }
          piVar7 = (int *)puVar3[4];
          while( true ) {
            if ((undefined4 *)*piVar7 == (undefined4 *)0x0) break;
            if (piVar7[1] == 0) {
              pcVar2 = "%s";
            }
            else {
              pcVar2 = "%s ";
            }
            uVar4 = FUN_0008760c(*(undefined4 *)*piVar7);
            FUN_0008a950(pcVar2,uVar4);
            piVar7 = piVar7 + 1;
          }
          thunk_FUN_0008f50c(10);
          return 0;
        }
        if (*pcVar2 == '\0') {
          return 0;
        }
        pcVar2 = pcVar2 + 1;
        goto LAB_00072d50;
      }
      *pcVar2 = '\0';
    }
    pcVar2 = (char *)*puVar3;
  }
LAB_00072d50:
  FUN_0008f540(pcVar2);
  return 0;
}
