// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000974c8、FUN_0008bacc、FUN_00090300、FUN_0009012e，使用字符串 "^b:c:f:d:sn"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00034c88
// 地址：0x34c88
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00034c88(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *local_3c;
  int local_38;
  int local_30;
  int local_2c;
  undefined4 local_28;
  char local_20 [4];
  char *local_1c;
  undefined1 auStack_18 [4];
  int local_14 [2];

  uVar2 = FUN_000911d4(param_2,"^b:c:f:d:sn",auStack_18,auStack_18,auStack_18,&local_1c);
  iVar5 = DAT_000d91f4;
  if ((uVar2 & 7) == 0) {
    pcVar3 = "expected a list of bytes, characters, or fields";
  }
  else {
    if ((int)(uVar2 << 0x1c) < 0) {
      cVar1 = *local_1c;
      if ((cVar1 != '\0') && (local_1c[1] != '\0')) {
        pcVar3 = "the delimiter must be a single character";
        goto LAB_00034cac;
      }
    }
    else {
      cVar1 = '\t';
    }
    if (-1 < (int)(uVar2 << 0x1d)) {
      if ((uVar2 & 0x10) != 0) {
        pcVar3 = "suppressing non-delimited lines makes sense%s";
LAB_00034cdc:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar3," only when operating on fields");
      }
      if (cVar1 != '\t') {
        pcVar3 = "a delimiter may be specified%s";
        goto LAB_00034cdc;
      }
    }
    piVar4 = (int *)0x0;
    piVar8 = piVar4;
    while (local_1c = (char *)FUN_0008bacc(auStack_18,&LAB_000bc3be_1), local_1c != (char *)0x0) {
      if (*local_1c != '\0') {
        pcVar3 = (char *)FUN_0008bacc(&local_1c,&LAB_000a7d80_1);
        if ((*pcVar3 == '\0') || (iVar12 = FUN_00090300(), iVar12 == 0)) {
          iVar12 = 0;
        }
        else {
          iVar12 = iVar12 + -1;
        }
        if (local_1c == (char *)0x0) {
LAB_00034d1a:
          iVar6 = -1;
        }
        else if (*local_1c == '\0') {
          iVar6 = 0x7fffffff;
        }
        else {
          iVar6 = FUN_00090300();
          if (iVar6 == 0) {
            iVar6 = 0x7fffffff;
          }
          iVar6 = iVar6 + -1;
          if (iVar12 == iVar6) goto LAB_00034d1a;
        }
        piVar4 = (int *)FUN_0009012e(piVar4,0x804,piVar8);
        piVar4[(int)piVar8 * 2] = iVar12;
        piVar4[(int)piVar8 * 2 + 1] = iVar6;
        piVar8 = (int *)((int)piVar8 + 1);
      }
    }
    if (piVar8 != (int *)0x0) {
      local_3c = (int *)(param_2 + iVar5 * 4);
      FUN_0009d744(piVar4,piVar8,8,&LAB_00091de0_1);
      if (*(int *)(param_2 + iVar5 * 4) == 0) {
        local_3c[-1] = (int)&LAB_000a7d80_1;
        local_3c = local_3c + -1;
      }
      local_28 = 0;
LAB_00034d8e:
      iVar5 = FUN_0001998c(*local_3c);
      if (iVar5 == 0) {
        local_28 = 1;
        goto LAB_00034db2;
      }
      local_38 = 0;
      do {
        local_14[0] = FUN_0009125c(iVar5);
        if (local_14[0] == 0) {
          FUN_00024318(iVar5);
LAB_00034db2:
          local_3c = local_3c + 1;
          if (*local_3c != 0) goto LAB_00034d8e;
          FUN_000242f0(local_28);
        }
        iVar6 = FUN_0008b934();
        iVar7 = FUN_000976be(iVar6 + 1);
        iVar12 = local_14[0];
        uVar2 = DAT_000d9a98;
        if ((DAT_000d9a98 & 3) == 0) {
          if (cVar1 == '\n') {
            iVar6 = *piVar4;
            piVar10 = (int *)0x0;
            while (iVar6 <= local_38) {
              do {
                if (local_38 <= iVar6) goto LAB_00034e34;
                iVar6 = iVar6 + 1;
              } while ((iVar6 <= piVar4[(int)piVar10 * 2 + 1]) &&
                      (piVar4[(int)piVar10 * 2 + 1] != -1));
              if (piVar8 <= (int *)((int)piVar10 + 1)) break;
              iVar6 = piVar4[(int)piVar10 * 2 + 2];
              piVar10 = (int *)((int)piVar10 + 1);
            }
          }
          else {
            local_20[1] = 0;
            local_20[0] = cVar1;
            iVar6 = FUN_0008b864(local_14[0],cVar1);
            if (iVar6 != 0) {
              piVar11 = piVar4 + 1;
              iVar6 = -1;
              piVar10 = (int *)0x0;
              local_30 = 0;
              local_2c = 0;
              do {
                if (local_14[0] == 0) break;
                iVar9 = piVar11[-1];
                do {
                  for (; (local_14[0] != 0 && (iVar6 < iVar9)); iVar6 = iVar6 + 1) {
                    local_30 = FUN_0008bacc(local_14,local_20);
                  }
                  if (((local_30 != 0) && (iVar6 == iVar9)) && (*(char *)(iVar7 + iVar6) == '\0')) {
                    if (local_2c != 0) {
                      FUN_0008f50c(cVar1);
                    }
                    FUN_0009ca14(local_30,&DAT_000d9120);
                    *(undefined1 *)(iVar7 + iVar6) = 0x58;
                    local_2c = local_2c + 1;
                  }
                  iVar9 = iVar9 + 1;
                } while (((iVar9 <= *piVar11) && (local_14[0] != 0)) && (*piVar11 != -1));
                piVar10 = (int *)((int)piVar10 + 1);
                piVar11 = piVar11 + 2;
              } while (piVar10 != piVar8);
              goto LAB_00034e16;
            }
            if ((uVar2 & 0x10) == 0) {
LAB_00034e34:
              FUN_0008f540(iVar12);
            }
          }
        }
        else {
          piVar10 = (int *)0x0;
          do {
            iVar9 = piVar4[(int)piVar10 * 2];
            do {
              if (iVar6 <= iVar9) break;
              if (*(char *)(iVar7 + iVar9) == '\0') {
                *(undefined1 *)(iVar7 + iVar9) = 0x58;
                FUN_0008f50c(*(undefined1 *)(local_14[0] + iVar9));
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 <= piVar4[(int)piVar10 * 2 + 1]);
            piVar10 = (int *)((int)piVar10 + 1);
          } while (piVar10 != piVar8);
LAB_00034e16:
          FUN_0008f50c(10);
        }
        local_38 = local_38 + 1;
        FUN_0008603c(iVar7);
        FUN_0008603c(iVar12);
      } while( true );
    }
    pcVar3 = "missing list of positions";
    local_1c = (char *)0x0;
  }
LAB_00034cac:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar3);
}
