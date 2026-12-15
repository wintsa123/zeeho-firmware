// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、av_log、CARRY4、av_des_init、av_des_crypt，使用字符串 "Mismatching RID "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000784f4
// 地址：0x784f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000784f4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_1b0 [396];

  iVar10 = *(int *)(param_1 + 0xc);
  if ((param_2 != 0) && (uVar3 = (uint)*(ushort *)(iVar10 + 0xc), uVar3 + 0x14 <= param_3)) {
    uVar4 = uVar3 + 0x10;
    iVar2 = param_2 + uVar4;
    bVar14 = false;
    if ((*(char *)(param_2 + uVar4) == 'E') &&
       (((*(char *)(iVar2 + 1) == 'K' && (*(char *)(iVar2 + 2) == 'B')) &&
        (*(char *)(iVar2 + 3) == ' ')))) {
      bVar14 = 0xffffffdf < uVar4;
      uVar4 = uVar3 + 0x30;
    }
    cVar1 = bVar14 + (0xffffffd3 < uVar4);
    uVar15 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
    bVar13 = cVar1 == '\0';
    if (cVar1 == '\0') {
      bVar13 = uVar4 + 0x2c <= param_3;
    }
    if (bVar13) {
      uVar3 = *(uint *)(param_2 + uVar4);
      if (*(uint *)(iVar10 + 0x14) !=
          (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          )) {
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),param_4);
        av_log(param_1,0x30,"Mismatching RID\n");
        param_4 = (undefined4)uVar15;
      }
      uVar3 = *(uint *)(uVar4 + param_2 + 0x24);
      uVar5 = *(uint *)(uVar4 + param_2 + 0x20);
      uVar7 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) >> 4;
      uVar3 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18) + 0x2c;
      uVar5 = uVar4 + uVar3;
      cVar1 = bVar14 + CARRY4(uVar4,uVar3) + CARRY4(uVar7 * 0x10,uVar5);
      bVar14 = cVar1 == '\0';
      if (cVar1 == '\0') {
        bVar14 = uVar7 * 0x10 + uVar5 <= param_3;
      }
      if (bVar14) {
        av_des_init(auStack_1b0,param_4,0xc0,1);
        if (uVar7 != 0) {
          puVar8 = (undefined4 *)(iVar10 + 0x18);
          iVar2 = uVar5 + param_2;
          do {
            av_des_crypt(auStack_1b0,puVar8,iVar2,2,0,1,uVar15);
            iVar6 = *(int *)(param_1 + 0xc);
            if ((undefined4 *)(iVar6 + 0x18) != puVar8) {
              *(undefined4 *)(iVar6 + 0x18) = 0;
              *(undefined4 *)(iVar6 + 0x1c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(iVar6 + 0x20) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(iVar6 + 0x24) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)(iVar6 + 0x28) = 0;
              *(undefined4 *)(iVar6 + 0x2c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uVar12 = *(undefined4 *)(iVar10 + 0x1c);
              uVar11 = *(undefined4 *)(iVar10 + 0x20);
              uVar9 = *(undefined4 *)(iVar10 + 0x24);
              *(undefined4 *)(iVar6 + 0x18) = *puVar8;
              *(undefined4 *)(iVar6 + 0x1c) = uVar12;
              *(undefined4 *)(iVar6 + 0x20) = uVar11;
              *(undefined4 *)(iVar6 + 0x24) = uVar9;
            }
            uVar9 = *(undefined4 *)(iVar10 + 0x1c);
            iVar2 = iVar2 + 0x10;
            *(undefined4 *)(iVar6 + 0x28) = *puVar8;
            *(undefined4 *)(iVar6 + 0x2c) = uVar9;
            iVar6 = FUN_00078428(*(undefined4 *)(param_1 + 0xc),param_2,param_3,puVar8);
            if (iVar6 == 0) {
              return 0;
            }
          } while (iVar2 != param_2 + uVar7 * 0x10 + uVar5);
        }
      }
    }
  }
  return 0xffffffff;
}
