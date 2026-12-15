// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00091624、FUN_000915ee、FUN_0009cdb8、snprintf、FUN_000204c8，使用字符串 "unavailable"，并访问全局量 LAB_0009cec6，根据条件分支处理。
// 名称：FUN_0009cdea
// 地址：0x9cdea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cdea(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  char *param3;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 local_2d;
  ushort local_2c;
  undefined2 local_2a [3];

  iVar11 = **(int **)(param_1 + 0x28);
  iVar3 = FUN_00091624(iVar11);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_000915ee(iVar11,&local_2c,local_2a,&local_2d);
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined2 *)(param_1 + 0x478) = local_2a[0];
      *(undefined1 *)(param_1 + 0x4f8) = local_2d;
      FUN_0009cdb8(*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460));
      *(undefined4 **)(param_1 + 0x45c) = puVar4;
      *(uint *)(param_1 + 0x460) = (uint)local_2c;
      iVar3 = 0;
      do {
        if ((int)(uint)local_2c <= iVar3) {
          return 0;
        }
        uVar10 = 0;
        if (*(int *)(*(int *)(iVar11 + 4) + 0x7c) != 0) {
          uVar10 = *(uint *)(param_1 + 0x438) >> 0x1c & 1;
        }
        for (iVar12 = 0; iVar12 < (int)puVar4[1]; iVar12 = iVar12 + 1) {
          iVar13 = puVar4[2];
          iVar8 = iVar12 * 0x68 + iVar13;
          uVar14 = *(uint *)(iVar8 + 8);
          if ((uVar14 & 8) == 0) {
LAB_0009cec6:
            uVar5 = 0;
            if ((uVar14 & 2) != 0) {
LAB_0009cecc:
              *(uint *)(iVar8 + 8) = uVar14 | 1;
              uVar5 = 0;
            }
          }
          else {
            if (uVar10 == 0) {
              if ((*(uint *)(param_1 + 0x438) & 4) != 0) goto LAB_0009cec6;
              goto LAB_0009cecc;
            }
            uVar5 = uVar10;
          }
          if (-1 < (int)(*(uint *)(iVar8 + 8) << 0x1f)) {
            uVar6 = *puVar4;
            sVar2 = *(short *)(iVar13 + iVar12 * 0x68);
            uVar7 = *(undefined4 *)(iVar8 + 4);
            uVar1 = *(undefined1 *)(iVar8 + 0x10);
            if (uVar5 == 0) {
LAB_0009cf04:
              puVar9 = &DAT_00157976;
            }
            else {
              uVar14 = *(uint *)(iVar8 + 8) & 0x300;
              if (uVar14 == 0x200) {
                param3 = "unavailable";
              }
              else if (uVar14 < 0x201) {
                if (uVar14 == 0) {
                  param3 = "unknown";
                }
                else {
                  if (uVar14 != 0x100) goto LAB_0009cf04;
                  param3 = "usable";
                }
              }
              else {
                if (uVar14 != 0x300) goto LAB_0009cf04;
                param3 = "available";
              }
              snprintf(&DAT_00172614,0x100," (DFS state = %s)",param3);
              DAT_00172713 = 0;
              puVar9 = &DAT_00172614;
            }
            FUN_000204c8(1,"Allowed channel: mode=%d chan=%d freq=%d MHz max_tx_power=%d dBm%s",
                         uVar6,(int)sVar2,uVar7,uVar1,puVar9);
          }
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 0x67;
      } while( true );
    }
    FUN_00020d64(iVar11,0,1,1,"Fetching hardware channel/rate support not supported.");
  }
  return 0xffffffff;
}
