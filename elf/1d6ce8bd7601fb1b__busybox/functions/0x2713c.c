// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0008f540、FUN_000911ba、FUN_00097846、FUN_0008fcc0，使用字符串 "--version"，并访问全局量 DAT_000d92a8，根据条件分支处理。
// 名称：FUN_0002713c
// 地址：0x2713c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002713c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;

  DAT_000d92a8 = &DAT_000d92a4;
  if ((*(int *)(param_2 + 4) != 0) &&
     (iVar1 = FUN_0008b8ec(*(int *)(param_2 + 4),"--version"), iVar1 == 0)) {
    FUN_0008f540("This is not GNU sed version 4.0");
    return 0;
  }
  local_9c = 0;
  piVar7 = &local_94;
  local_98 = 0;
  local_94 = 0;
  uVar2 = FUN_000911ba(param_2,"^i::rEne:*f:*","in-place",&local_9c,piVar7,&local_98,&DAT_000d9228);
  iVar1 = DAT_000d91f4;
  uVar8 = uVar2 & 1;
  if (uVar8 != 0) {
    DAT_000d9a94 = &LAB_00025fb0_1;
  }
  if ((uVar2 & 6) != 0) {
    DAT_000d922c = DAT_000d922c | 1;
  }
  do {
    if (local_94 == 0) {
      while (local_98 != 0) {
        FUN_00097846(&local_98);
        uVar5 = FUN_0008fcc0();
        while (iVar3 = FUN_0009125c(uVar5), iVar3 != 0) {
          FUN_00026d70();
          FUN_0008603c(iVar3);
        }
        FUN_00024318(uVar5);
      }
      piVar7 = (int *)(param_2 + iVar1 * 4);
      if ((uVar2 & 0x30) != 0) goto LAB_00027206;
      if (*(int *)(param_2 + iVar1 * 4) != 0) {
        piVar7 = piVar7 + 1;
        FUN_00091664();
LAB_00027206:
        FUN_00026d70(&DAT_000a750b);
        DAT_000d9230 = &DAT_000d9120;
        DAT_000d9248 = piVar7;
        if (*piVar7 == 0) {
          if (uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000974c8("%s requires an argument","-i");
          }
          *piVar7 = (int)"standard input";
        }
        else {
          while( true ) {
            pcVar4 = (char *)*piVar7;
            if (uVar8 == 0) {
              if ((*pcVar4 == '-') && (pcVar4[1] == '\0')) {
                *piVar7 = (int)"standard input";
                FUN_00026538();
              }
            }
            else {
              iVar1 = FUN_0009c2f6(pcVar4,auStack_90);
              if (iVar1 == 0) {
                DAT_000d9234 = FUN_000974ee("%sXXXXXX",*piVar7);
                uVar5 = FUN_00080d98();
                DAT_000d9230 = (undefined *)FUN_000976d4();
                FUN_0009c128(uVar5,local_80);
                FUN_0009eb6a(uVar5,local_78,uStack_74);
                FUN_00026538();
                FUN_0009c61e(DAT_000d9230);
                DAT_000d9230 = &DAT_000d9120;
                if (local_9c != 0) {
                  uVar5 = FUN_000974ee("%s%s",*piVar7);
                  FUN_00080e54(*piVar7,uVar5);
                  FUN_0008603c(uVar5);
                }
                FUN_00080e54(DAT_000d9234,*piVar7);
                FUN_0008603c(DAT_000d9234);
                DAT_000d9234 = 0;
                for (piVar6 = (int *)DAT_000d92a4; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
                  piVar6[4] = piVar6[5];
                  piVar6[6] = piVar6[7];
                }
              }
              else {
                FUN_00081074(*piVar7);
                DAT_000d923c = 1;
                DAT_000d9240 = DAT_000d9240 + 1;
              }
            }
            piVar7 = piVar7 + 1;
            if (*piVar7 == 0) break;
            DAT_000d9244 = DAT_000d9244 + 1;
          }
        }
        FUN_00026538();
        return DAT_000d923c;
      }
      FUN_000812cc();
    }
    FUN_00097846(piVar7);
    FUN_00091664();
  } while( true );
}
