// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fd74、FUN_0000d860、FUN_0002ff0c、FUN_00030b4c、FUN_0000d8a4，操作全局量 LAB_0002ff34、LAB_0002ffc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ff10
// 地址：0x2ff10
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002ff10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 local_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 local_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined1 auStack_218 [56];
  undefined4 local_1e0;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  do {
    iVar1 = FUN_0002fd74(param_1,*(undefined4 *)(param_2 + 0x40));
    if (iVar1 == 0) goto LAB_0002ff34;
    while( true ) {
      FUN_0000d860();
LAB_0002ff34:
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x40);
      iVar2 = (**(code **)(param_1 + 0x10))(1,param_1,param_2);
      if (iVar2 == 8) break;
      if (iVar2 == 7) {
        FUN_0002ff0c(iVar1,*(undefined4 *)(param_2 + 0x40));
        uVar8 = FUN_00030b4c(param_2 + 4);
        iVar2 = (int)((ulonglong)uVar8 >> 0x20);
        iVar3 = (int)uVar8;
        pcVar6 = *(code **)(iVar3 + 0xc);
        uVar7 = *(undefined4 *)(iVar3 + 0x18);
        local_3f4 = *(undefined4 *)(iVar2 + 4);
        uStack_3f0 = *(undefined4 *)(iVar2 + 8);
        uStack_3ec = *(undefined4 *)(iVar2 + 0xc);
        uStack_3e8 = *(undefined4 *)(iVar2 + 0x10);
        local_3e4 = *(undefined4 *)(iVar2 + 0x14);
        uStack_3e0 = *(undefined4 *)(iVar2 + 0x18);
        uStack_3dc = *(undefined4 *)(iVar2 + 0x1c);
        uStack_3d8 = *(undefined4 *)(iVar2 + 0x20);
        local_3d4 = *(undefined4 *)(iVar2 + 0x24);
        uStack_3d0 = *(undefined4 *)(iVar2 + 0x28);
        uStack_3cc = *(undefined4 *)(iVar2 + 0x2c);
        uStack_3c8 = *(undefined4 *)(iVar2 + 0x30);
        local_3c4 = *(undefined4 *)(iVar2 + 0x34);
        local_3c0 = *(undefined4 *)(iVar2 + 0x38);
        uStack_3bc = *(undefined4 *)(iVar2 + 0x3c);
        local_3b8 = *(undefined4 *)(iVar2 + 0x40);
        iVar5 = 0;
        local_3f8 = 0;
        iVar2 = extraout_r2;
        iStack_34 = param_2;
        iStack_30 = param_1;
        iStack_2c = iVar1;
        goto LAB_0002ffc4;
      }
    }
  } while( true );
  while( true ) {
    if (iVar1 != 0) goto LAB_00030090;
    FUN_0000d8a4(&local_3f8,auStack_218,0x1e0);
    iVar2 = 0;
    if (iVar5 != 8) break;
LAB_0002ffc4:
    iVar1 = FUN_0002fd74(iVar3,local_3b8);
    if (iVar2 == 0) {
      uVar4 = 9;
    }
    else {
      uVar4 = 10;
    }
    if (iVar1 == 0) {
      *(undefined4 *)(iVar3 + 0x14) = local_3b8;
      FUN_0000d8a4(auStack_218,&local_3f8,0x1e0);
      iVar5 = (**(code **)(iVar3 + 0x10))(uVar4,iVar3,auStack_218);
      local_3b4 = local_1e0;
    }
    else {
      uVar4 = uVar4 | 0x10;
      local_3b4 = local_3c0;
    }
    iVar2 = (*pcVar6)(1,uVar4,iVar3,iVar3,&local_3f8,uVar7);
    if (iVar2 != 0) goto LAB_00030084;
  }
  if (iVar5 == 7) {
    FUN_0002ff0c(0,local_3b8);
    FUN_00030b4c(&local_3f4);
  }
LAB_00030084:
  iVar1 = 9;
LAB_00030090:
                    /* WARNING: Could not recover jumptable at 0x00030094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0x2ff74)(iVar1);
  return;
}
