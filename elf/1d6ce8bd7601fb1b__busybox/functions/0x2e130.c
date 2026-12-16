// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_000812cc、FUN_00080ca4、FUN_0009e9e4、FUN_0009e82a，使用字符串 "cr:d:t:hfma"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002e130
// 地址：0x2e130
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e130(undefined4 param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_9c;
  int local_98;
  undefined1 auStack_94 [4];
  int local_90 [3];
  undefined4 local_84;
  undefined1 auStack_80 [32];
  undefined4 local_60;
  int local_30;

  local_90[1] = 0;
  local_9c = 0;
  local_98 = 0;
  local_84 = 0;
  uVar2 = FUN_000911ba(param_2,"cr:d:t:hfma","no-create",&local_98,&local_9c,&local_9c);
  piVar6 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    FUN_000812cc();
  }
  if (local_98 != 0) {
    FUN_00080ca4(local_98,auStack_80);
    local_90[0] = local_30;
    local_90[2] = local_30;
  }
  if (local_9c != 0) {
    FUN_0009e9e4(auStack_94);
    FUN_0009e82a(auStack_94,auStack_80);
    FUN_00080940(local_9c,auStack_80);
    iVar4 = local_9c;
    local_60 = 0xffffffff;
    iVar3 = FUN_0009e874(auStack_80);
    if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("invalid date \'%s\'",iVar4);
    }
    local_90[0] = iVar3;
    local_90[2] = iVar3;
  }
  pcVar1 = FUN_00098868;
  uVar7 = 0;
  if ((uVar2 & 0x10) == 0) {
    pcVar1 = FUN_000989f4;
  }
  do {
    if (local_98 == 0) {
      piVar5 = (int *)0x0;
      if (local_9c != 0) {
        piVar5 = local_90;
      }
    }
    else {
      piVar5 = local_90;
    }
    iVar4 = (*(pcVar1 + 1))(*piVar6,piVar5);
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_000986b4();
      if (*piVar5 == 2) {
        if ((uVar2 & 1) == 0) {
          iVar4 = FUN_00085074(*piVar6,0x42,0x1b6);
          if (iVar4 < 0) goto LAB_0002e21c;
          FUN_00080dec();
          if ((local_98 != 0) || (local_9c != 0)) {
            FUN_000989f4(*piVar6,local_90);
          }
        }
      }
      else {
LAB_0002e21c:
        uVar7 = 1;
        FUN_00081074(*piVar6);
      }
    }
    piVar6 = piVar6 + 1;
    if (*piVar6 == 0) {
      return uVar7;
    }
  } while( true );
}
