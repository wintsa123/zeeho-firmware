// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_0001d78c、FUN_00091370、FUN_0009ed02、FUN_0009ec8a，使用字符串 "^cvbDdpsg:m:o:t:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00032ea4
// 地址：0x32ea4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00032ea4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r8;
  uint uVar9;
  undefined4 uVar10;
  char *unaff_r11;
  undefined4 local_c8;
  int *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  char *local_a0;
  undefined *local_9c;
  int iStack_98;
  int local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  uVar9 = 0x100a;
  uVar1 = FUN_000911ba(param_2,"^cvbDdpsg:m:o:t:","verbose",&local_a8,&local_b0,&local_ac,&local_a4)
  ;
  iVar4 = DAT_000d91f4;
  if ((uVar1 & 2) == 0) {
    uVar9 = 10;
    uVar10 = 4;
  }
  else {
    uVar10 = 0x1004;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    uVar9 = uVar9 | 1;
  }
  if ((int)(uVar1 << 0x17) < 0) {
    local_c8 = FUN_0001d78c(local_b0,0x1ed);
  }
  else {
    local_c8 = 0x1ed;
  }
  if ((int)(uVar1 << 0x16) < 0) {
    uVar2 = FUN_00091370(local_ac,FUN_000913a0 + 1);
  }
  else {
    uVar2 = FUN_0009ed02();
  }
  if ((int)(uVar1 << 0x18) < 0) {
    uVar3 = FUN_00091370(local_a8,FUN_00091396 + 1);
  }
  else {
    uVar3 = FUN_0009ec8a();
  }
  param_1 = param_1 - iVar4;
  param_2 = param_2 + iVar4 * 4;
  if ((uVar1 & 0x410) == 0) {
    param_1 = param_1 + -1;
    local_a4 = *(int *)(param_2 + param_1 * 4);
    *(undefined4 *)(param_2 + param_1 * 4) = 0;
    iVar4 = FUN_0009c2f6(local_a4,auStack_90);
    uVar8 = 0;
    if (-1 < iVar4) {
      uVar8 = (uint)((local_80 & 0xf000) == 0x4000);
    }
  }
  else {
    uVar8 = uVar1 & 0x400;
  }
  if (param_1 < 1) {
    FUN_000812cc();
    goto LAB_00032f92;
  }
  unaff_r11 = "can\'t change %s of %s";
  local_b4 = (int *)(param_2 + -4);
  param_2 = 0;
  while( true ) {
    local_b4 = local_b4 + 1;
    unaff_r8 = *local_b4;
    if (unaff_r8 == 0) {
      return param_2;
    }
LAB_00032f92:
    iVar4 = local_a4;
    if (-1 < (int)(uVar1 << 0x1b)) break;
    iVar4 = FUN_0001db38(unaff_r8,0x1ed,uVar10);
    if (iVar4 != 0) goto LAB_00032fa6;
    iVar4 = unaff_r8;
LAB_00033016:
    iVar7 = FUN_0009c11a(iVar4,local_c8);
    if (iVar7 == -1) {
      param_2 = 1;
      FUN_000977ac(unaff_r11,"permissions",iVar4);
    }
    if (((uVar1 & 0x280) != 0) && (iVar7 = FUN_0009ed40(iVar4,uVar2,uVar3), iVar7 == -1)) {
      FUN_000977ac(unaff_r11,"ownership",iVar4);
LAB_00032fa6:
      param_2 = 1;
    }
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    uVar5 = FUN_00097514(local_a4);
    if ((uVar1 & 0x400) == 0) {
      uVar6 = FUN_00086068();
    }
    else {
      uVar6 = uVar5;
    }
    FUN_0001db38(uVar6,0x1ed,uVar10);
    FUN_0008603c(uVar5);
  }
  if (uVar8 != 0) {
    uVar5 = FUN_00097984(unaff_r8);
    iVar4 = FUN_00081270(local_a4,uVar5);
  }
  iVar7 = FUN_00025a54(unaff_r8,iVar4,uVar9);
  if (iVar7 == 0) {
    if ((int)(uVar1 << 0x19) < 0) {
      local_a0 = "strip";
      local_9c = &DAT_000a9fd4;
      iStack_98 = iVar4;
      local_94 = iVar7;
      iVar7 = FUN_00090396(&local_a0);
      if (iVar7 != 0) {
        param_2 = 1;
        FUN_000977ac("strip");
      }
    }
    goto LAB_00033016;
  }
  goto LAB_00032fa6;
}
