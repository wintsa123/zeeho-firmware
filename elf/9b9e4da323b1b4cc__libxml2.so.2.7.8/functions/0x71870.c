// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000716b0、xmlStringCurrentChar、FUN_000712e0、FUN_00070054，使用字符串 "Expecting \']\'"，并访问全局量 LAB_0007193a，根据条件分支处理。
// 名称：FUN_00071870
// 地址：0x71870
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00071870(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  int local_1c;

  do {
    pcVar3 = *(char **)(param_1 + 4);
    cVar1 = *pcVar3;
    if (cVar1 == '\\') {
      FUN_000716b0(param_1);
    }
    else {
      if (cVar1 == '\0') {
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        pcVar3 = "Expecting \']\'";
      }
      else {
        if (cVar1 == '\\') {
          *(char **)(param_1 + 4) = pcVar3 + 1;
          uVar4 = (uint)(byte)pcVar3[1];
          if (uVar4 == 0x72) {
            uVar4 = 0xd;
            local_1c = 1;
            goto LAB_0007193a;
          }
          if (uVar4 < 0x73) {
            if (uVar4 == 0x6e) {
              uVar4 = 10;
              local_1c = 1;
              goto LAB_0007193a;
            }
            if (uVar4 < 0x6f) {
              if (0x3f < uVar4) {
                bVar8 = 2 < uVar4 - 0x5b;
                bVar7 = uVar4 - 0x5b == 3;
                goto LAB_0007191a;
              }
              if ((0x27 < uVar4) && ((1 << (uVar4 - 0x28 & 0xff) & 0x80006fU) != 0))
              goto LAB_000718f0;
            }
          }
          else {
            if (uVar4 == 0x74) {
              uVar4 = 9;
              local_1c = 1;
              goto LAB_0007193a;
            }
            bVar8 = 1 < uVar4 - 0x7b;
            bVar7 = uVar4 - 0x7b == 2;
LAB_0007191a:
            if (!bVar8 || bVar7) {
LAB_000718f0:
              local_1c = 1;
              goto LAB_000718f4;
            }
          }
          goto LAB_0007191c;
        }
        if ((cVar1 != '[') && (cVar1 != ']')) {
          uVar4 = xmlStringCurrentChar(0,pcVar3,&local_1c);
LAB_000718f4:
          if ((((uVar4 == 0x2d) && (iVar5 = *(int *)(param_1 + 4), *(char *)(iVar5 + 1) != ']')) &&
              (*(char *)(iVar5 + -1) != '[')) && (*(char *)(iVar5 + -1) != '^')) {
            *(int *)(param_1 + 4) = iVar5 + local_1c;
            goto LAB_00071892;
          }
LAB_0007193a:
          iVar5 = *(int *)(param_1 + 4);
          iVar6 = iVar5 + local_1c;
          *(int *)(param_1 + 4) = iVar6;
          if ((*(char *)(iVar5 + local_1c) == '-') && (*(char *)(iVar6 + 1) != ']')) {
            *(int *)(param_1 + 4) = iVar6 + 1;
            cVar1 = *(char *)(iVar6 + 1);
            if (cVar1 == '\\') {
              *(int *)(param_1 + 4) = iVar6 + 2;
              uVar2 = (uint)*(byte *)(iVar6 + 2);
              if (uVar2 == 0x72) {
                uVar2 = 0xd;
              }
              else if (uVar2 < 0x73) {
                if (uVar2 != 0x6e) {
                  if (uVar2 < 0x6f) {
                    if (0x3f < uVar2) {
                      bVar8 = 2 < uVar2 - 0x5b;
                      bVar7 = uVar2 - 0x5b == 3;
                      goto LAB_000719e6;
                    }
                    if ((0x27 < uVar2) && ((1 << (uVar2 - 0x28 & 0xff) & 0x80006fU) != 0))
                    goto LAB_000719c6;
                  }
LAB_0007191c:
                  *(undefined4 *)(param_1 + 8) = 0x5aa;
                  pcVar3 = "Invalid escape value";
                  goto LAB_000718bc;
                }
                uVar2 = 10;
              }
              else if (uVar2 == 0x74) {
                uVar2 = 9;
              }
              else {
                bVar8 = 1 < uVar2 - 0x7b;
                bVar7 = uVar2 - 0x7b == 2;
LAB_000719e6:
                if (bVar8 && !bVar7) goto LAB_0007191c;
              }
LAB_000719c6:
              local_1c = 1;
            }
            else {
              if ((cVar1 == '[') || (cVar1 == ']')) {
                pcVar3 = "Expecting the end of a char range";
                *(undefined4 *)(param_1 + 8) = 0x5aa;
                goto LAB_000718bc;
              }
              uVar2 = xmlStringCurrentChar(0,iVar6 + 1,&local_1c);
            }
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_1c;
            if ((int)uVar2 < (int)uVar4) {
              pcVar3 = "End of range is before start of range";
              *(undefined4 *)(param_1 + 8) = 0x5aa;
              goto LAB_000718bc;
            }
          }
          else {
            uVar2 = uVar4;
          }
          FUN_000712e0(param_1,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc),2,
                       uVar4,uVar2,0);
          goto LAB_00071892;
        }
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        pcVar3 = "Expecting a char range";
      }
LAB_000718bc:
      FUN_00070054(param_1,pcVar3);
    }
LAB_00071892:
    uVar4 = (uint)**(byte **)(param_1 + 4);
    if ((((uVar4 - 0x5d < 2) || (uVar4 == 0x2d)) || (uVar4 == 0)) || (*(int *)(param_1 + 8) != 0)) {
      return;
    }
  } while( true );
}
