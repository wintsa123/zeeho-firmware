// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0008fcc0、FUN_0009125c、FUN_0008be0c、FUN_000974ac，使用字符串 "^scwbta:+"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00031fac
// 地址：0x31fac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00031fac(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 local_2c [2];

  local_2c[0] = 0xe0;
  if (*(char *)(DAT_000d9a58 + 3) == '3') {
    uVar1 = FUN_000911d4(param_2,"^scwbta:+",local_2c);
  }
  else {
    uVar1 = FUN_000911d4(param_2,"^scwbt");
  }
  piVar7 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    piVar7 = piVar7 + -1;
    *piVar7 = (int)&LAB_000a7d80_1;
  }
  uVar9 = 0;
  do {
    if ((int)(uVar1 << 0x1e) < 0) {
      iVar8 = 0;
      uVar2 = FUN_0008fcc0();
      iVar10 = 0;
      while (iVar3 = FUN_0009125c(uVar2), iVar3 != 0) {
        puVar4 = (undefined1 *)FUN_0008be0c(iVar3,&DAT_000b6d78);
        if ((puVar4 == (undefined1 *)0x0) &&
           (puVar4 = (undefined1 *)FUN_0008be0c(iVar3,&DAT_000bb753), puVar4 == (undefined1 *)0x0))
        {
          if ((int)(uVar1 << 0x1d) < 0) {
            FUN_000974ac("invalid format");
          }
          iVar8 = iVar8 + 1;
          uVar9 = 1;
          FUN_0008603c(iVar3);
        }
        else {
          puVar11 = puVar4 + 2;
          *puVar4 = 0;
          iVar5 = FUN_00031e48(puVar11,local_2c[0]);
          if (iVar5 == 0) {
LAB_000320ac:
            if ((uVar1 & 1) == 0) {
              FUN_0008a950("%s: FAILED\n",puVar11);
            }
            iVar8 = iVar8 + 1;
            uVar9 = 1;
          }
          else {
            iVar6 = FUN_0008b8ec(iVar5,iVar3);
            if (iVar6 != 0) goto LAB_000320ac;
            if ((uVar1 & 1) == 0) {
              FUN_0008a950("%s: OK\n",puVar11);
            }
          }
          FUN_0008603c(iVar5);
          FUN_0008603c(iVar3);
        }
        iVar10 = iVar10 + 1;
      }
      if ((iVar8 != 0) && (-1 < (int)(uVar1 << 0x1f))) {
        FUN_000974ac("WARNING: %d of %d computed checksums did NOT match",iVar8,iVar10);
      }
      if (iVar10 == 0) {
        uVar9 = 1;
        FUN_000974ac("%s: no checksum lines found",*piVar7);
      }
      FUN_00024318(uVar2);
    }
    else {
      iVar8 = FUN_00031e48(*piVar7,local_2c[0]);
      if (iVar8 == 0) {
        uVar9 = 1;
      }
      else {
        FUN_0008a950("%s  %s\n",iVar8,*piVar7);
        FUN_0008603c(iVar8);
      }
    }
    piVar7 = piVar7 + 1;
    if (*piVar7 == 0) {
      return uVar9;
    }
  } while( true );
}
