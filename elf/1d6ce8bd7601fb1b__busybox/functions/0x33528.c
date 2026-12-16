// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000902da、FUN_0001998c、FUN_0009ce5c、FUN_00097564，使用字符串 "80"，并访问全局量 DAT_000aa031，根据条件分支处理。
// 名称：FUN_00033528
// 地址：0x33528
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00033528(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  char *extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r3;
  undefined4 *puVar8;
  undefined *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined1 auStack_98 [128];

  puVar9 = &DAT_000aa031;
  puVar8 = param_2;
LAB_00033536:
  puVar8 = puVar8 + 1;
  pcVar4 = (char *)*puVar8;
  if (pcVar4 != (char *)0x0) goto code_r0x0003353c;
  goto LAB_0003354e;
code_r0x0003353c:
  if (*pcVar4 == '-') {
    uVar7 = (uint)(byte)pcVar4[1];
    if (uVar7 == 0x2d) {
      if (pcVar4[2] != '\0') goto LAB_00033536;
LAB_0003354e:
      FUN_000911d4(param_2,&DAT_000aa036,auStack_98 + 0x84);
      puVar2 = (undefined *)FUN_000902da("80",1,10000);
      piVar10 = param_2 + DAT_000d91f4;
      if (param_2[DAT_000d91f4] == 0) {
        piVar10 = piVar10 + -1;
        *piVar10 = (int)&LAB_000a7d80_1;
      }
      uVar11 = 0;
      puVar8 = (undefined4 *)0x0;
      do {
        iVar3 = FUN_0001998c(*piVar10);
        if (iVar3 == 0) {
LAB_000335b4:
          uVar11 = 1;
        }
        else {
LAB_0003358a:
          param_2 = (undefined4 *)0x0;
          puVar9 = (undefined *)0x0;
          while (uVar7 = FUN_0009ce5c(iVar3), uVar7 != 0xffffffff) {
            if (((uint)param_2 & 0xfff) == 0) {
              puVar8 = (undefined4 *)FUN_00097564(puVar8,param_2 + 0x400);
            }
            while( true ) {
              *(char *)((int)puVar8 + (int)param_2) = (char)uVar7;
              if (uVar7 == 10) {
                FUN_00033518(puVar8,(int)param_2 + 1);
                goto LAB_0003358a;
              }
              puVar9 = (undefined *)FUN_00031714(puVar9,uVar7 & 0xff);
              if ((puVar9 <= puVar2) || (param_2 == (undefined4 *)0x0)) break;
              puVar5 = param_2;
              if (DAT_000d9a98 << 0x1e < 0) {
                do {
                  puVar1 = puVar5;
                  puVar5 = (undefined4 *)((int)puVar1 + -1);
                  if ((int)puVar5 < 0) goto LAB_0003362c;
                } while ((*(char *)((int)puVar8 + (int)puVar5) != ' ') &&
                        (*(char *)((int)puVar8 + (int)puVar5) != '\t'));
                param_2 = (undefined4 *)((int)param_2 - (int)puVar1);
                FUN_00033518(puVar8,puVar1);
                FUN_0008f50c(10);
                puVar9 = (undefined *)0x0;
                FUN_0008b2f8(puVar8,(int)puVar8 + (int)puVar1,param_2);
                for (puVar5 = puVar8; puVar5 != (undefined4 *)((int)param_2 + (int)puVar8);
                    puVar5 = (undefined4 *)((int)puVar5 + 1)) {
                  puVar9 = (undefined *)FUN_00031714(puVar9,*(undefined1 *)puVar5);
                }
              }
              else {
LAB_0003362c:
                iVar6 = (int)param_2 + 1;
                *(undefined1 *)((int)puVar8 + (int)param_2) = 10;
                param_2 = (undefined4 *)0x0;
                FUN_00033518(puVar8,iVar6);
                puVar9 = (undefined *)0x0;
              }
            }
            param_2 = (undefined4 *)((int)param_2 + 1);
          }
          if (param_2 != (undefined4 *)0x0) {
            FUN_00033518(puVar8,param_2);
          }
          iVar3 = FUN_00024318(iVar3);
          if (iVar3 != 0) {
            FUN_00081074(*piVar10);
            goto LAB_000335b4;
          }
        }
        piVar10 = piVar10 + 1;
      } while (*piVar10 != 0);
      FUN_000242f0(uVar11);
      pcVar4 = extraout_r1;
      uVar7 = extraout_r3;
    }
    if (uVar7 - 0x30 < 10) {
      uVar11 = FUN_000974ee(puVar9,pcVar4 + 1);
      *puVar8 = uVar11;
    }
  }
  goto LAB_00033536;
}
