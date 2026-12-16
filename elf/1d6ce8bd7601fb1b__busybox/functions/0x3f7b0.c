// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009ed0e、FUN_000804c4、FUN_00025854、FUN_0009c7b6，使用字符串 "dflsu"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0003f7b0
// 地址：0x3f7b0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f7b0(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_90 [48];
  undefined8 local_60;

  FUN_000911d4(param_2,"dflsu");
  piVar8 = (int *)(param_2 + DAT_000d91f4 * 4);
  iVar3 = FUN_0009ed0e(1);
  if ((iVar3 == 0) || (iVar3 = FUN_000804c4("/dev/tty"), iVar3 == 0)) {
    uVar4 = FUN_00025854(piVar8);
    return uVar4;
  }
  DAT_000d9228 = FUN_0009c7b6();
  uVar12 = 0;
  FUN_0009730a(DAT_000d9228,&DAT_000d9234,0);
  FUN_00097078(0x700f44e,&LAB_0003f770_1);
LAB_0003f808:
  if (*piVar8 == 0) {
    puVar5 = &DAT_000d9090;
LAB_0003f836:
    uVar10 = 0;
    uVar13 = 0;
    uVar11 = 0;
    local_60 = 0;
    iVar9 = -1;
    uVar4 = FUN_0009c7b6(puVar5);
    FUN_0008a2ac(uVar4,auStack_90);
    FUN_0003f790();
    bVar1 = false;
    do {
      if (uVar11 == 0) {
        iVar9 = FUN_0009ce5c(puVar5);
        if (iVar9 == -1) goto code_r0x0003f906;
      }
      else {
        uVar11 = uVar11 - 1;
      }
      while( true ) {
        if ((uVar12 != 0x72) && (bVar1)) {
          iVar6 = FUN_0008a950("--More-- ");
          if ((uint)local_60 != 0 || local_60._4_4_ != 0) {
            if (local_60._4_4_ == 0 && (uint)local_60 < 100) {
              uVar15 = 1;
            }
            else {
              uVar15 = FUN_0008f66c((uint)local_60,local_60._4_4_,100,0);
            }
            uVar16 = FUN_0009ccb6(puVar5);
            uVar4 = FUN_0008f66c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                                 (int)((ulonglong)uVar15 >> 0x20));
            iVar7 = FUN_0008a950("(%u%% of %llu bytes)",uVar4,(uint)local_60,local_60._4_4_);
            iVar6 = iVar6 + iVar7;
          }
          while( true ) {
            FUN_00097222();
            bVar2 = FUN_0009ce5c(iVar3);
            uVar12 = (uint)bVar2;
            if (uVar12 - 0x41 < 0x1a) {
              uVar12 = uVar12 + 0x20 & 0xff;
            }
            FUN_0008a950("\r%*s\r",iVar6,&DAT_000a750b);
            if (uVar12 == 0x71) goto LAB_0003f822;
            if (((uVar12 == 0x20) || (uVar12 == 10)) || (uVar12 == 0x72)) break;
            iVar6 = FUN_0008a950("(Enter:next line Space:next page Q:quit R:show the rest)");
          }
          uVar10 = 0;
          FUN_0003f790();
          uVar13 = 0;
          bVar1 = false;
        }
        if (iVar9 == 9) {
          iVar9 = 0x20;
          uVar11 = ~uVar13 & 7;
        }
        uVar14 = uVar13 + 1;
        if ((iVar9 != 10) && (uVar13 = uVar14, uVar14 <= DAT_000d922c)) break;
        uVar10 = uVar10 + 1;
        if (uVar10 < DAT_000d9230) {
          if (uVar12 == 10) {
            bVar1 = true;
          }
        }
        else {
          bVar1 = true;
        }
        uVar13 = 0;
        if ((iVar9 == 10) || (uVar14 <= DAT_000d922c)) break;
      }
      FUN_0008f50c(iVar9);
      FUN_00080c0c(&DAT_000d9120,"standard output");
    } while( true );
  }
  puVar5 = (undefined *)FUN_000977fe(*piVar8,&DAT_000a7bb9);
  if (puVar5 != (undefined *)0x0) goto LAB_0003f836;
  goto LAB_0003f816;
code_r0x0003f906:
  FUN_0009c61e(puVar5);
  FUN_00097222();
LAB_0003f816:
  if ((*piVar8 == 0) || (piVar8 = piVar8 + 1, *piVar8 == 0)) {
LAB_0003f822:
    FUN_0009dd94(DAT_000d9228,0);
    return 0;
  }
  goto LAB_0003f808;
}
