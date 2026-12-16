// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0009d1f0，操作全局量 DAT_000a96e8、LAB_0001779c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000175fc
// 地址：0x175fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000175fc(int param_1,int param_2,int param_3,int *param_4,int param_5,byte param_6,
                 char param_7,uint param_8)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar12;
  byte *pbVar11;
  uint uVar13;
  int local_120;
  int local_11c;
  undefined1 auStack_f4 [84];
  undefined4 auStack_a0 [31];

  uVar13 = (uint)param_6;
  if (*(char *)(param_1 + 0x261) != '\0') {
    local_120 = 0;
    if (*(int *)(param_2 + 0xc) == 2) {
      iVar8 = 8;
    }
    else {
      iVar8 = 1;
    }
    local_11c = 0;
    pbVar12 = (byte *)(param_1 + 600);
    do {
      pbVar11 = pbVar12 + 1;
      if (*pbVar12 != 0) {
        iVar10 = 0;
        iVar9 = param_1 + local_120;
        do {
          uVar2 = (uint)*(byte *)(iVar9 + 0x18);
          if (uVar2 != 0) {
            if (*(char *)(iVar9 + 0x17) == '\x03') {
              pcVar1 = (char *)(iVar9 + -1);
              puVar7 = auStack_a0;
              do {
                pcVar1 = pcVar1 + 1;
                puVar4 = puVar7 + 1;
                *puVar7 = *(undefined4 *)(&DAT_000a96e8 + (*pcVar1 + 4) * 4);
                puVar7 = puVar4;
              } while (puVar4 != auStack_a0 + uVar2);
              if (param_5 == 0x1e0) goto LAB_0001779c;
LAB_0001768e:
              if (param_5 == 0x200) {
                iVar3 = 0x25c;
                goto LAB_000177a2;
              }
              iVar5 = *(int *)(param_2 + 0xc);
              uVar2 = (uint)(byte)(&DAT_000a9728)[(uint)(iVar5 == 2) + param_4[3] * 2];
              if ((param_8 & 0x4300) != 0 && 5 < (uint)param_4[3]) {
                uVar2 = uVar2 + 1 & 0xff;
              }
            }
            else {
              pcVar1 = (char *)(iVar9 + -1);
              puVar7 = auStack_a0;
              do {
                pcVar1 = pcVar1 + 1;
                puVar4 = puVar7 + 1;
                *puVar7 = *(undefined4 *)(&LAB_000a96a8 + (*pcVar1 + 8) * 4);
                puVar7 = puVar4;
              } while (puVar4 != auStack_a0 + uVar2);
              if (param_5 != 0x1e0) goto LAB_0001768e;
LAB_0001779c:
              iVar3 = 0x24c;
LAB_000177a2:
              iVar5 = *(int *)(param_2 + 0xc);
              uVar2 = (uint)*(byte *)(*(int *)((int)&__DT_PLTGOT + iVar3) + param_4[3]);
            }
            iVar3 = *param_4;
            uVar6 = (uint)*(byte *)(iVar9 + 0x14);
            if (uVar13 <= *(byte *)(iVar9 + 0x14)) {
              uVar6 = uVar13;
            }
            if (uVar2 <= uVar6) {
              uVar6 = uVar2;
            }
            if (iVar5 == 2) {
              iVar3 = param_4[1];
            }
            iVar5 = (int)*(short *)(iVar3 + uVar6 * 2);
            if (param_7 == '\0') {
              uVar6 = (uint)*(byte *)(iVar9 + 0x15);
              if (uVar13 <= *(byte *)(iVar9 + 0x15)) {
                uVar6 = uVar13;
              }
              if (uVar2 <= uVar6) {
                uVar6 = uVar2;
              }
              iVar3 = *(short *)(iVar3 + uVar6 * 2) - iVar5;
            }
            else {
              uVar2 = (uint)*(byte *)(iVar9 + 0x15);
              if (uVar13 <= *(byte *)(iVar9 + 0x15)) {
                uVar2 = uVar13;
              }
              iVar3 = *(short *)(iVar3 + uVar2 * 2) - iVar5;
            }
            if (iVar3 != 0) {
              FUN_000a8b30(auStack_f4,0x50);
              FUN_0009d1f0(param_3 + (iVar5 + local_11c) * 4,iVar3,0,0,(int)*(char *)(iVar9 + 0x16),
                           auStack_a0,*(undefined1 *)(iVar9 + 0x18),auStack_f4);
            }
          }
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 0x19;
        } while (iVar10 < (int)(uint)*pbVar12);
      }
      local_11c = local_11c + param_5;
      local_120 = local_120 + 0x4b;
      pbVar12 = pbVar11;
    } while (pbVar11 != (byte *)(param_1 + 600) + iVar8);
  }
  return;
}
