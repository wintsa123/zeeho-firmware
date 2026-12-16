// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00080ebc、FUN_0009125c、FUN_0009c6a8、FUN_0009c61e，使用字符串 "%s: I/O error"，并访问全局量 LAB_0006eba2，根据条件分支处理。
// 名称：FUN_0006ea88
// 地址：0x6ea88
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006ea88(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int local_3c;
  char *local_2c [2];

  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)FUN_000976be(0xc);
  }
  iVar14 = 0;
  puVar13 = (undefined4 *)0x0;
  uVar1 = FUN_00080ebc(param_1);
  iVar12 = 0;
  do {
    pcVar2 = (char *)FUN_0009125c(uVar1);
    if (pcVar2 == (char *)0x0) {
      iVar12 = FUN_0009c6a8(uVar1);
      if (iVar12 == 0) {
        FUN_0009c61e(uVar1);
        return param_2;
      }
      pcVar3 = "%s: I/O error";
      pcVar2 = param_1;
LAB_0006eba2:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar3,pcVar2);
    }
    while (puVar4 = (undefined1 *)FUN_000978a8(pcVar2,0x5c), puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
      local_2c[0] = (char *)FUN_0009125c(uVar1);
      if (local_2c[0] == (char *)0x0) break;
      pcVar3 = (char *)FUN_000974ee("%s%s",pcVar2,local_2c[0]);
      FUN_0008603c(pcVar2);
      FUN_0008603c(local_2c[0]);
      pcVar2 = pcVar3;
    }
    local_2c[0] = pcVar2;
    pcVar3 = (char *)FUN_0006e708(local_2c);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '#')) {
      iVar5 = FUN_0008b8ec(pcVar3,"mapping");
      if (iVar5 == 0) {
        iVar12 = FUN_000976be(0x1c);
        while (iVar14 = FUN_0006e708(local_2c), iVar14 != 0) {
          iVar5 = FUN_0009012e(*(undefined4 *)(iVar12 + 0xc),0x404,*(undefined4 *)(iVar12 + 8));
          iVar15 = *(int *)(iVar12 + 8);
          *(int *)(iVar12 + 0xc) = iVar5;
          *(int *)(iVar12 + 8) = iVar15 + 1;
          uVar6 = FUN_00097514(iVar14);
          *(undefined4 *)(iVar5 + iVar15 * 4) = uVar6;
        }
        piVar9 = param_2 + 2;
        for (piVar10 = (int *)param_2[2]; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          piVar9 = piVar10;
        }
        *piVar9 = iVar12;
        iVar14 = 2;
      }
      else {
        iVar5 = FUN_0008b8ec(pcVar3,"iface");
        if (iVar5 == 0) {
          puVar13 = (undefined4 *)FUN_000976be(0x14);
          uVar6 = FUN_0006e708(local_2c);
          pcVar7 = (char *)FUN_0006e708(local_2c);
          pcVar8 = (char *)FUN_0006e708(local_2c);
          if (pcVar8 == (char *)0x0) {
            pcVar3 = "too few parameters for line \"%s\"";
          }
          else {
            local_2c[0] = (char *)FUN_000976f2(local_2c[0]);
            if (*local_2c[0] == '\0') {
              uVar6 = FUN_00097514(uVar6);
              puVar13[2] = uVar6;
              if (pcVar7 == (char *)0x0) {
                *puVar13 = 0;
              }
              else {
                ppuVar11 = &PTR_DAT_000a41c0;
                do {
                  puVar16 = (undefined4 *)*ppuVar11;
                  if (puVar16 == (undefined4 *)0x0) break;
                  iVar14 = FUN_0008b8ec(*puVar16,pcVar7);
                  ppuVar11 = ppuVar11 + 1;
                } while (iVar14 != 0);
                *puVar13 = puVar16;
                if (puVar16 != (undefined4 *)0x0) {
                  iVar14 = puVar16[1];
                  for (local_3c = 0; local_3c < iVar14; local_3c = local_3c + 1) {
                    iVar15 = puVar16[2] + local_3c * 0xc;
                    iVar5 = FUN_0008b8ec(*(undefined4 *)(puVar16[2] + local_3c * 0xc),pcVar8);
                    if (iVar5 == 0) goto LAB_0006ebfc;
                  }
                  iVar15 = 0;
LAB_0006ebfc:
                  puVar13[1] = iVar15;
                  if (iVar15 != 0) {
                    iVar14 = 1;
                    FUN_00097878(param_2 + 1,puVar13);
                    goto LAB_0006eb10;
                  }
                  pcVar3 = "unknown method \"%s\"";
                  pcVar2 = pcVar8;
                  goto LAB_0006eba2;
                }
              }
              pcVar3 = "unknown address type \"%s\"";
              pcVar2 = pcVar7;
            }
            else {
              pcVar3 = "too many parameters \"%s\"";
            }
          }
          goto LAB_0006eba2;
        }
        iVar5 = FUN_0008b8ec(pcVar3,"auto");
        if (iVar5 == 0) {
          while (iVar14 = FUN_0006e708(local_2c), iVar14 != 0) {
            iVar5 = FUN_00097814(*param_2,iVar14);
            if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("interface declared auto twice \"%s\"",pcVar2);
            }
            uVar6 = FUN_00097514(iVar14);
            FUN_00097878(param_2,uVar6);
          }
        }
        else {
          iVar5 = FUN_0008b8ec(pcVar3,"source");
          if (iVar5 == 0) {
            uVar6 = FUN_0006e708(local_2c);
            FUN_0006ea88(uVar6,param_2);
          }
          else if (iVar14 == 1) {
            if (*local_2c[0] == '\0') {
              pcVar3 = "option with empty value \"%s\"";
              goto LAB_0006eba2;
            }
            iVar5 = FUN_0008b8ec(pcVar3,"post-up");
            if (iVar5 == 0) {
              pcVar3 = pcVar3 + 5;
            }
            else {
              iVar5 = FUN_0008b8ec(pcVar3,"pre-down");
              if (iVar5 == 0) {
                pcVar3 = pcVar3 + 4;
              }
            }
            iVar5 = FUN_00097a02(&DAT_000b7265,pcVar3);
            if (iVar5 < 0) {
              iVar5 = puVar13[3];
              for (iVar15 = 0; iVar15 < iVar5; iVar15 = iVar15 + 1) {
                iVar17 = FUN_0008b8ec(*(undefined4 *)(puVar13[4] + iVar15 * 8),pcVar3);
                if (iVar17 == 0) {
                  pcVar3 = "duplicate option \"%s\"";
                  goto LAB_0006eba2;
                }
              }
            }
            iVar5 = FUN_0009012e(puVar13[4],0x804,puVar13[3]);
            iVar15 = puVar13[3];
            puVar13[4] = iVar5;
            uVar6 = FUN_00097514(pcVar3);
            *(undefined4 *)(iVar5 + iVar15 * 8) = uVar6;
            iVar5 = puVar13[3];
            iVar15 = puVar13[4];
            uVar6 = FUN_00097514(local_2c[0]);
            iVar17 = puVar13[3];
            *(undefined4 *)(iVar15 + iVar5 * 8 + 4) = uVar6;
            puVar13[3] = iVar17 + 1;
          }
          else {
            if (iVar14 != 2) {
LAB_0006ecaa:
              pcVar3 = "misplaced option \"%s\"";
              goto LAB_0006eba2;
            }
            iVar5 = FUN_0008b8ec(pcVar3,"script");
            if (iVar5 == 0) {
              if (*(int *)(iVar12 + 0x10) != 0) {
                pcVar3 = "duplicate script in mapping \"%s\"";
                goto LAB_0006eba2;
              }
              FUN_0006e708(local_2c);
              uVar6 = FUN_00097514();
              *(undefined4 *)(iVar12 + 0x10) = uVar6;
            }
            else {
              iVar5 = FUN_0008b8ec(pcVar3,"map");
              if (iVar5 != 0) goto LAB_0006ecaa;
              uVar6 = FUN_0009012e(*(undefined4 *)(iVar12 + 0x18),0x402,
                                   *(undefined4 *)(iVar12 + 0x14));
              *(undefined4 *)(iVar12 + 0x18) = uVar6;
              FUN_0006e708(local_2c);
              iVar17 = *(int *)(iVar12 + 0x14);
              iVar15 = *(int *)(iVar12 + 0x18);
              uVar6 = FUN_00097514();
              iVar5 = *(int *)(iVar12 + 0x14);
              *(undefined4 *)(iVar15 + iVar17 * 4) = uVar6;
              *(int *)(iVar12 + 0x14) = iVar5 + 1;
            }
          }
        }
      }
    }
LAB_0006eb10:
    FUN_0008603c(pcVar2);
  } while( true );
}
