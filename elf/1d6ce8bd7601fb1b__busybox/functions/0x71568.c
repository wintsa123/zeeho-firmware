// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0009c042、FUN_0001c150、FUN_00097164、FUN_000971dc，使用字符串 "Status:"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00071568
// 地址：0x71568
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000715da) */
/* WARNING: Removing unreachable block (ram,0x000715e8) */
/* WARNING: Removing unreachable block (ram,0x000715ea) */

void FUN_00071568(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r8;
  int local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 local_1c;

  local_28 = param_1;
  uStack_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_0009c042(0xd,1);
  iVar1 = DAT_000d9a80;
  iVar5 = 0;
  local_1c = CONCAT22(local_1c._2_2_,1);
  param_3 = param_3 - *(int *)(DAT_000d9a80 + 0x8c);
  local_20 = param_1;
LAB_00071596:
  local_28 = -1;
  uStack_24 = 1;
  if ((param_2 != 0) && (*(int *)(iVar1 + 0x8c) < 1)) {
    iVar2 = param_2;
    unaff_r8 = 0;
    if (param_3 < 1) goto LAB_00071666;
    local_28 = 0;
  }
  do {
    if (*(int *)(iVar1 + 0x8c) < 1) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
    }
    iVar2 = FUN_0001c150(&local_28,uVar4,0xffffffff);
    if (0 < iVar2) {
      if (uStack_24._2_2_ != 0) {
        iVar2 = FUN_00097164(0,&DAT_000d9228,0x400);
        if (iVar2 < 1) {
          param_3 = 0;
        }
        else {
          param_3 = param_3 - iVar2;
          *(int *)(iVar1 + 0x8c) = iVar2;
          *(undefined4 **)(iVar1 + 0x88) = &DAT_000d9228;
        }
      }
      if (local_1c._2_2_ == 0) goto LAB_00071596;
      unaff_r8 = *(int *)(iVar1 + 0x84);
      if (iVar5 == -1) {
        iVar2 = FUN_00097164(param_1,unaff_r8,0x1000);
        if (iVar2 < 1) goto LAB_00071662;
      }
      else {
        iVar3 = FUN_00097164(param_1,unaff_r8 + iVar5,0xff8);
        if (iVar3 < 1) {
          if (iVar5 != 0) {
            FUN_000971dc(1,&LAB_000b865c_1,0x11);
            FUN_000971dc(1,unaff_r8,iVar5);
          }
          goto LAB_00071662;
        }
        iVar3 = iVar5 + iVar3;
        if (iVar3 < 8) {
          if (iVar3 < 4) {
            iVar2 = 0;
            iVar5 = iVar3;
            goto LAB_000716dc;
          }
LAB_000716ac:
          iVar2 = FUN_0008b2c4(unaff_r8,&LAB_000b865c_1,4);
          if ((iVar2 != 0) && (iVar2 = FUN_000971dc(1,&LAB_000b865c_1,0x11), iVar2 != 0x11))
          goto LAB_00071662;
        }
        else {
          iVar2 = FUN_0008b2c4(unaff_r8,"Status: ",8);
          if (iVar2 != 0) goto LAB_000716ac;
          iVar2 = FUN_000971dc(1,&LAB_000b865c_1,9);
          if (iVar2 != 9) goto LAB_00071662;
          unaff_r8 = unaff_r8 + 8;
          iVar3 = iVar3 + -8;
        }
        iVar5 = -1;
        iVar2 = iVar3;
      }
LAB_000716dc:
      iVar3 = FUN_000971dc(1,unaff_r8,iVar2);
      if (iVar3 == iVar2) goto LAB_00071596;
    }
LAB_00071662:
    FUN_00071538();
    iVar2 = param_2;
LAB_00071666:
    param_2 = unaff_r8;
    if (iVar2 != param_1) {
      FUN_0009ea74(iVar2);
    }
    unaff_r8 = param_2;
  } while( true );
}
