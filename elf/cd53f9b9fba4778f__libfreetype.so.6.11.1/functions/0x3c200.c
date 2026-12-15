// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003c2a8、LAB_0003c2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c200
// 地址：0x3c200
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003c200(int param_1,int param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int local_34;

  iVar2 = *(int *)(param_1 + 0x2ec);
  iVar5 = *(int *)(param_1 + 0x2e4);
  puVar11 = (uint *)(iVar5 + *(int *)(param_1 + 0x2e8));
  if (iVar2 == 0) {
    local_34 = 0;
  }
  else if (puVar11 < (uint *)(iVar5 + 10U)) {
    local_34 = 0;
  }
  else {
    uVar13 = 1;
    param_3 = param_3 | param_2 << 0x10;
    local_34 = 0;
    puVar8 = (uint *)(iVar5 + 4);
    do {
      puVar9 = (uint *)((int)puVar8 +
                       (uint)CONCAT11(*(undefined1 *)((int)puVar8 + 2),
                                      *(undefined1 *)((int)puVar8 + 3)));
      if (puVar11 <= puVar9) {
        puVar9 = puVar11;
      }
      if (((*(uint *)(param_1 + 0x2f0) & uVar13) != 0) &&
         (puVar10 = (uint *)((int)puVar8 + 0xe), puVar10 <= puVar9)) {
        uVar4 = (uint)CONCAT11(*(undefined1 *)((int)puVar8 + 6),*(undefined1 *)((int)puVar8 + 7));
        if ((int)puVar9 - (int)puVar10 < (int)(uVar4 * 6)) {
          uVar4 = ((int)puVar9 - (int)puVar10) / 6;
        }
        if ((char)puVar8[1] == '\0') {
          uVar6 = 0;
          if ((uVar13 & *(uint *)(param_1 + 0x2f4)) == 0) {
            if (uVar4 != 0) {
LAB_0003c2a8:
              uVar6 = *puVar10;
              if (param_3 !=
                  (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18)) goto LAB_0003c2a0;
              sVar1 = CONCAT11((char)puVar10[1],*(undefined1 *)((int)puVar10 + 5));
LAB_0003c2ba:
              iVar5 = (int)sVar1;
              if ((*(byte *)((int)puVar8 + 5) & 8) == 0) {
                iVar5 = local_34 + iVar5;
              }
              local_34 = iVar5;
            }
          }
          else {
            while (uVar7 = uVar4 + uVar6 >> 1, uVar6 < uVar4) {
              puVar12 = (uint *)(uVar7 * 6 + (int)puVar10);
              uVar3 = *puVar12;
              uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18;
              if (param_3 == uVar3) {
                sVar1 = CONCAT11((char)puVar12[1],*(undefined1 *)((int)puVar12 + 5));
                goto LAB_0003c2ba;
              }
              if (uVar3 < param_3) {
                uVar6 = uVar7 + 1;
              }
              if (param_3 < uVar3) {
                uVar4 = uVar7;
              }
            }
          }
        }
      }
LAB_0003c2c8:
      iVar2 = iVar2 + -1;
      uVar13 = uVar13 << 1;
    } while ((iVar2 != 0) && (puVar8 = puVar9, (uint *)((int)puVar9 + 6) <= puVar11));
  }
  return local_34;
LAB_0003c2a0:
  uVar4 = uVar4 - 1;
  puVar10 = (uint *)((int)puVar10 + 6);
  if (uVar4 == 0) goto LAB_0003c2c8;
  goto LAB_0003c2a8;
}
