// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0001b0c8、FUN_000911d4、FUN_0001c940、FUN_0001f170，使用字符串 "80"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00072a10
// 地址：0x72a10
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00072a10(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 unaff_r5;
  byte *pbVar10;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_54 = 0;
  iVar2 = FUN_000976be(0xc0);
  DAT_000d9a80 = iVar2;
  *(undefined1 **)(iVar2 + 0x38) = &LAB_000b7a2a_1;
  *(undefined8 *)(iVar2 + 0x60) = 0xff;
  *(char **)(iVar2 + 0x18) = "80";
  *(undefined8 *)(iVar2 + 0x58) = 0xff;
  *(char **)(iVar2 + 0x28) = "index.html";
  uVar3 = FUN_0001b0c8(0);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  uVar4 = FUN_000911d4(param_2,&LAB_000b85ac,iVar2 + 0x20,&local_4c,iVar2 + 0x24,&local_50,
                       iVar2 + 0x38,&local_58,&local_54,iVar2 + 0x18,iVar2);
  if ((uVar4 & 2) == 0) {
    if (-1 < (int)(uVar4 << 0x1c)) {
      if ((int)(uVar4 << 0x1a) < 0) {
        local_40 = CONCAT13(local_40._3_1_,0x243124);
        FUN_0001c940((int)&local_40 + 3,4);
        FUN_0001f170(local_58,&local_40);
        FUN_0008f540();
        return 0;
      }
      if ((uVar4 & 0x40) != 0) {
        FUN_00080440(&local_48,local_54);
      }
      FUN_00080d34(*(undefined4 *)(iVar2 + 0x24));
      uVar9 = uVar4 & 0x100;
      if (uVar9 == 0) {
        FUN_0009c042(0x11,1);
        iVar2 = DAT_000d9a80;
        iVar6 = FUN_00096e28(*(undefined4 *)(DAT_000d9a80 + 0x18),0,10);
        piVar7 = (int *)FUN_000986b4();
        if ((*piVar7 == 0) && (iVar6 - 1U < 0xffff)) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar2 + 0x18);
          iVar6 = 0x50;
        }
        unaff_r5 = FUN_000907c6(uVar3,iVar6,1);
        FUN_00080cdc(unaff_r5,9);
        if ((uVar4 & 0x40) != 0) {
          if (local_44 != -1) {
            iVar2 = FUN_00098998(1,&local_44);
            if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("setgroups");
            }
            FUN_00080d84(local_44);
          }
          FUN_00080d70(local_48);
        }
      }
      FUN_00071e90(&LAB_000b864c_1,0);
      if (uVar9 == 0) {
        FUN_0009c042(1,&LAB_0007227c_1);
      }
      DAT_000d9222 = 0;
      if (uVar9 == 0) goto LAB_00072bdc;
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_3c = 0;
      local_30 = 0;
      local_40 = 0x1c;
      uStack_2c = uStack_38;
      uStack_28 = uStack_34;
      FUN_00099012(0,&local_3c,&local_40);
      do {
        FUN_00072288(&local_40);
LAB_00072bdc:
        if (-1 < (int)(uVar4 << 0x16)) {
          FUN_0001b400(uVar9);
        }
        while( true ) {
          do {
            local_40 = 0x1c;
            uVar9 = FUN_00098cb8(unaff_r5,&local_3c,&local_40);
          } while ((int)uVar9 < 0);
          FUN_000902a0();
          iVar2 = FUN_000887b0();
          if (iVar2 == 0) break;
          FUN_0009ea74(uVar9);
        }
        FUN_0009c042(1);
        FUN_0009ea74(unaff_r5);
        FUN_00097766(uVar9,0);
        FUN_00080e28(0,1);
        uVar4 = 0;
      } while( true );
    }
    pbVar10 = (byte *)(local_50 + -1);
    iVar2 = FUN_0008b934(local_50);
    pbVar5 = (byte *)FUN_00097610(iVar2 * 6 + 1);
    pbVar8 = pbVar5;
    while( true ) {
      pbVar10 = pbVar10 + 1;
      bVar1 = *pbVar10;
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) break;
      if ((uVar4 - 0x30 < 10) || ((uVar4 | 0x20) - 0x61 < 0x1a)) {
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
      }
      else {
        iVar2 = FUN_0009d060(pbVar8,&LAB_000b7a44_1);
        pbVar8 = pbVar8 + iVar2;
      }
    }
    *pbVar8 = bVar1;
  }
  else {
    pbVar5 = (byte *)FUN_00090ad4(local_4c,0);
  }
  FUN_0009ca14(pbVar5,&DAT_000d9120);
  return 0;
}
