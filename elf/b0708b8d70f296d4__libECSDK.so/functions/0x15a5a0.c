// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DomainNameHashValue、CacheGroupForName、SameNameRecordAnswersQuestion、SameRDataBody，操作全局量 DAT_000f4240，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015a5a0
// 地址：0x15a5a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_0015a5a0(int param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;

  uVar1 = DomainNameHashValue(param_2 + 0x134);
  iVar2 = CacheGroupForName(param_1,uVar1 % 499,*(undefined4 *)(param_2 + 4),param_2 + 0x134);
  piVar8 = (int *)0x0;
  if (iVar2 != 0) {
    piVar6 = *(int **)(iVar2 + 8);
    if (piVar6 == (int *)0x0) {
      piVar8 = piVar6;
    }
    else {
      puVar7 = &DAT_000f4240;
      piVar8 = (int *)0x0;
      do {
        if (((*(short *)((int)piVar6 + 6) == 0xc) && (5 < *(ushort *)(piVar6 + 4))) &&
           (param_3 != piVar6 && param_4 != piVar6)) {
          iVar2 = SameNameRecordAnswersQuestion(piVar6 + 1,param_2);
          if ((iVar2 != 0) &&
             (((*(short *)((int)piVar6 + 6) != *(short *)(param_1 + 0x2c26) ||
               ((short)piVar6[2] != *(short *)(param_1 + 0x2c28))) ||
              (((short)piVar6[4] != *(short *)(param_1 + 0x2c30) ||
               ((piVar6[6] != *(int *)(param_1 + 0x2c38) ||
                (iVar2 = SameRDataBody(piVar6 + 1,*(int *)(param_1 + 0x2c44) + 4,SameDomainName),
                iVar2 == 0)))))))) {
            iVar2 = piVar6[9];
            if ((*(byte *)(iVar2 + 4) < 5) ||
               (((((uVar1 = *(byte *)(iVar2 + 5) - 0x30, 9 < (uVar1 & 0xff) ||
                   (uVar3 = *(byte *)(iVar2 + 6) - 0x30, 9 < (uVar3 & 0xff))) ||
                  (uVar9 = *(byte *)(iVar2 + 8) - 0x30, 9 < (uVar9 & 0xff))) ||
                 (uVar4 = *(byte *)(iVar2 + 9) - 0x30, 9 < (uVar4 & 0xff))) ||
                (((10 < *(byte *)(iVar2 + 4) && (*(char *)(iVar2 + 7) == '-')) &&
                 ((*(int *)(iVar2 + 8) == 0x392d3939 && (*(int *)(iVar2 + 0xc) == 0x39392d39))))))))
            {
              puVar5 = &DAT_000f4240;
            }
            else {
              puVar5 = (undefined4 *)
                       ((*(byte *)(iVar2 + 0xc) - 0x30) +
                       uVar4 * 100 + uVar9 * 1000 + uVar1 * 100000 + uVar3 * 10000 +
                       (*(byte *)(iVar2 + 0xb) - 0x30) * 10);
            }
            if (puVar5 < puVar7) {
              puVar7 = puVar5;
              piVar8 = piVar6;
            }
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  return piVar8;
}
