// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000812cc、FUN_0009777e、FUN_000902f0、FUN_0009082e、FUN_000902ac，使用字符串 "NBDMAGIC"，并访问全局量 LAB_0006cbd8，根据条件分支处理。
// 名称：FUN_0006cb24
// 地址：0x6cb24
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cb24(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int unaff_r5;
  int unaff_r7;
  int iVar6;
  int unaff_r9;
  ulonglong uVar7;
  uint local_bc;
  undefined1 auStack_b8 [16];
  undefined4 local_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined1 auStack_9c [124];

  iVar6 = *(int *)(param_2 + 4);
  if ((((iVar6 == 0) || (unaff_r9 = *(int *)(param_2 + 8), unaff_r9 == 0)) ||
      (unaff_r7 = *(int *)(param_2 + 0xc), unaff_r7 == 0)) ||
     (unaff_r5 = *(int *)(param_2 + 0x10), unaff_r5 != 0)) {
    FUN_000812cc();
  }
  while( true ) {
    uVar1 = FUN_0009777e(unaff_r7,2);
    uVar2 = FUN_000902f0(unaff_r9);
    uVar2 = FUN_0009082e(iVar6,uVar2);
    FUN_000902ac(uVar2,6,1);
    FUN_0001c630(uVar2,auStack_b8,0x98);
    iVar3 = FUN_0008b2c4(auStack_b8,"NBDMAGIC",0x10);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("login failed");
    }
    FUN_00098b08(uVar1,0xab01,0x1000);
    uVar7 = FUN_000913aa(local_a8,uStack_a4);
    FUN_00098b08(uVar1,0xab07,(int)(uVar7 >> 0xc),(int)((uVar7 >> 0xc) >> 0x20));
    FUN_00098b08(uVar1,0xab04);
    local_bc = (local_a0 & 0x3ffffff) >> 0x19;
    iVar3 = FUN_00098b08(uVar1,0x125d,&local_bc);
    if (iVar3 < 0) break;
    iVar3 = FUN_00098b08(uVar1,0xab00,uVar2);
    if (iVar3 != 0) {
      pcVar4 = "NBD_SET_SOCK";
      goto LAB_0006cbd8;
    }
    iVar3 = FUN_000887b0();
    if (iVar3 == 0) {
      iVar6 = FUN_0008bab0(unaff_r7,0x2f);
      if (iVar6 == 0) {
        iVar6 = unaff_r7;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      FUN_0009d060(auStack_9c,"/sys/block/%.32s/pid",iVar6);
      while (iVar6 = FUN_00085074(auStack_9c,0), iVar6 < 0) {
        FUN_0009ef76(1);
      }
      FUN_00085074(unaff_r7,0);
      return 0;
    }
    if (unaff_r5 == 0) {
      FUN_00085128(0,0);
    }
    iVar3 = FUN_00098b08(uVar1,0xab03);
    if ((-1 < iVar3) || (piVar5 = (int *)FUN_000986b4(), *piVar5 == 0x35)) {
      FUN_00098b08(uVar1,0xab05);
      FUN_00098b08(uVar1,0xab04);
      return 0;
    }
    unaff_r5 = 1;
    FUN_0009ea74(uVar2);
    FUN_0009ea74(uVar1);
  }
  pcVar4 = "BLKROSET";
LAB_0006cbd8:
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar4);
}
