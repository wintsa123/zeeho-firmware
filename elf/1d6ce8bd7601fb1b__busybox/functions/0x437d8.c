// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000911d4、FUN_0001de44、FUN_0009d060、FUN_0008a950、FUN_0008603c，使用字符串 "^do:far"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_000437d8
// 地址：0x437d8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000437d8(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *extraout_r1;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int unaff_r10;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 local_48;
  undefined1 *local_44;
  undefined1 auStack_40 [28];

  uVar8 = FUN_000911d4(param_2,"^do:far",&local_48);
  iVar6 = DAT_000d91f4;
  pcVar4 = (char *)(uVar8 >> 0x20);
  uVar1 = (uint)uVar8;
  piVar7 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (uVar1 == 0) {
    uVar2 = *(uint *)(param_2 + DAT_000d91f4 * 4);
    if ((uVar2 == 0) || (piVar7[1] != 0)) goto LAB_00043874;
    iVar3 = FUN_0001de44();
    if (iVar3 != 0) goto LAB_00043814;
  }
  else {
    if (uVar1 != 1) {
      uVar2 = uVar1;
      if (uVar1 == 8) {
        iVar6 = 0;
        do {
          FUN_0009d060(auStack_40,"/dev/loop%u",iVar6);
          iVar3 = FUN_0001de44(auStack_40);
          if (iVar3 != 0) {
            FUN_0008a950(&LAB_000a8056,auStack_40,iVar3);
            FUN_0008603c(iVar3);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x3ff);
        return 0;
      }
LAB_00043874:
      if ((uVar8 & 4) != 0) {
        pcVar4 = "/dev/loop%u";
        unaff_r10 = 0;
        goto LAB_000438a8;
      }
      do {
        if (*(int *)(param_2 + iVar6 * 4) != 0) {
          if ((uVar8 & 4) != 0) goto LAB_000438ce;
          if (piVar7[1] != 0) goto LAB_000438ce;
        }
        while( true ) {
          FUN_000812cc(uVar2,pcVar4);
          pcVar4 = extraout_r1;
          do {
            unaff_r10 = unaff_r10 + 1;
            if (unaff_r10 == 0x400) {
                    /* WARNING: Subroutine does not return */
              FUN_000974c8("no free loop devices");
            }
LAB_000438a8:
            FUN_0009d060(auStack_40,pcVar4,unaff_r10);
            iVar3 = FUN_0001de44(auStack_40);
            uVar2 = FUN_0008603c();
            pcVar4 = "/dev/loop%u";
          } while (iVar3 != 0);
          if (uVar1 != 4) break;
          if (*(int *)(param_2 + iVar6 * 4) == 0) {
            FUN_0008f540(auStack_40);
            return 0;
          }
LAB_000438ce:
          local_44 = auStack_40;
          if ((int)(uVar1 << 0x1e) < 0) {
            uVar9 = FUN_0009032c(local_48,0);
            uVar5 = (undefined4)uVar9;
          }
          else {
            uVar5 = 0;
            uVar9 = (ulonglong)uVar2;
          }
          uVar2 = (uint)uVar9;
          if ((uVar8 & 4) == 0) {
            local_44 = *(undefined1 **)(param_2 + iVar6 * 4);
            piVar7 = piVar7 + 1;
          }
          pcVar4 = (char *)0x0;
          if (*piVar7 != 0) {
            iVar3 = FUN_0001dc6c(&local_44,*piVar7,uVar5,(int)(uVar9 >> 0x20),(uVar1 & 0x1f) >> 4);
            if (-1 < iVar3) {
              return 0;
            }
            iVar3 = *piVar7;
            goto LAB_00043810;
          }
        }
      } while( true );
    }
    uVar2 = 0;
    if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) goto LAB_00043874;
    iVar3 = FUN_00090c58();
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = *(int *)(param_2 + iVar6 * 4);
LAB_00043810:
  FUN_00080ec8(iVar3);
LAB_00043814:
  FUN_0008a950(&LAB_000a8056,*(undefined4 *)(param_2 + iVar6 * 4));
  return 0;
}
