// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009133e、FUN_0008a0fc、FUN_00091322、CARRY4，使用字符串 "corrupted data"，并访问全局量 LAB_00038aee，根据条件分支处理。
// 名称：FUN_00038a84
// 地址：0x38a84
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00038a84(uint *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r7;
  byte bVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined1 uStack000001f0;
  uint *puVar16;
  undefined1 *puVar17;
  undefined8 local_28;

  local_28 = 0;
  uVar4 = FUN_00097610(0x8000);
  param_1[5] = uVar4;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = *(uint *)(param_2 + 8);
  param_1[0x1a] = 0xffffffff;
  param_1[3] = uVar4;
  param_1[0x1b] = 1;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[7] = 0;
  uVar4 = FUN_0009133e();
  param_1[6] = uVar4;
  param_1[2] = 0xffffffff;
  param_1[0x21] = (uint)"corrupted data";
  iVar5 = FUN_0008a0fc(param_1 + 0x22);
  if (iVar5 == 0) {
    puVar16 = param_1 + 0x1f;
LAB_00038aee:
    param_1[4] = 0;
    do {
      if (param_1[0x1b] != 0) {
        unaff_r7 = param_1[0x1c];
        if (unaff_r7 != 0) {
          uVar11 = param_1[4];
          uVar4 = FUN_00091322(param_1[2],param_1[5],uVar11,param_1[6]);
          param_1[2] = uVar4;
          uVar4 = *param_1;
          *param_1 = uVar4 + uVar11;
          param_1[1] = param_1[1] + (uint)CARRY4(uVar4,uVar11);
          param_1[0x1c] = 0;
          bVar2 = false;
          goto LAB_00038b34;
        }
        uVar4 = FUN_000384b8(param_1,param_1 + 0x1c);
        param_1[0x1a] = uVar4;
        param_1[0x1b] = 0;
      }
      if (param_1[0x1a] == 0xfffffffe) {
        iVar6 = FUN_00038880(param_1);
        if (iVar6 == 1) goto LAB_00038c38;
      }
      else {
        if (param_1[0x1a] != 0xffffffff) {
          uVar14 = FUN_00093424(param_1);
          uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
          iVar6 = (int)uVar14;
          puVar17 = &uStack000001f0;
          iVar7 = FUN_0003617c(iVar6,0x8b1f);
          if (iVar7 != 0) {
            lVar3 = -1;
            goto LAB_00038dca;
          }
          piVar8 = (int *)FUN_000976be(0x210);
          lVar3 = 0;
          piVar8[10] = -1;
          piVar8[0xb] = -1;
          iVar7 = FUN_00097610(0x4000);
          iVar10 = *(int *)(iVar6 + 8);
          piVar8[9] = iVar7;
          piVar8[3] = iVar10;
          goto LAB_00038ccc;
        }
        unaff_r7 = 8;
        while( true ) {
          uVar4 = param_1[0x1d];
          param_1[0x1d] = uVar4 - 1;
          if (uVar4 == 0) break;
          uVar4 = FUN_00038424(param_1,param_1[0x1e],puVar16,8);
          param_1[0x1e] = uVar4;
          uVar11 = param_1[0x20];
          param_1[0x20] = uVar11 + 1;
          *(char *)(param_1[5] + uVar11) = (char)uVar4;
          if (param_1[0x20] == 0x8000) {
            param_1[4] = 0x8000;
            param_1[0x20] = 0;
            param_1[0x1e] = param_1[0x1e] >> 8;
            param_1[0x1f] = param_1[0x1f] - 8;
            goto LAB_00038c38;
          }
          param_1[0x1e] = param_1[0x1e] >> 8;
          param_1[0x1f] = param_1[0x1f] - 8;
        }
        param_1[7] = param_1[0x1e];
        param_1[4] = param_1[0x20];
        *(char *)(param_1 + 8) = (char)param_1[0x1f];
      }
      param_1[0x1b] = 1;
    } while( true );
  }
  FUN_000974ac(param_1[0x21]);
LAB_00038b90:
  local_28 = 0xff;
LAB_00038b98:
  FUN_0008603c(param_1[5]);
  FUN_0008603c(param_1[6]);
  return local_28;
LAB_00038ccc:
  iVar7 = piVar8[0xd] - piVar8[0xc];
  piVar8[0xd] = iVar7;
  FUN_0008b2f8(piVar8[9],piVar8[0xc] + piVar8[9],iVar7,iVar10,(int)uVar14,uVar4,
               (int)((ulonglong)uVar14 >> 0x20),iVar5,puVar16,puVar17,unaff_r7);
  piVar8[0xc] = 0;
  iVar7 = FUN_00037754(piVar8,8);
  if (iVar7 == 0) {
LAB_00038db0:
    pcVar9 = "corrupted data";
LAB_00038db2:
    FUN_000974ac(pcVar9);
LAB_00038db6:
    lVar3 = -1;
LAB_00038dbe:
    FUN_0008603c(piVar8[9]);
    FUN_0008603c(piVar8);
LAB_00038dca:
                    /* WARNING: Could not recover jumptable at 0x00038dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar14 = (*(code *)0x38c87)((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
    return uVar14;
  }
  iVar10 = piVar8[0xc];
  iVar7 = piVar8[9] + iVar10;
  cVar1 = *(char *)(piVar8[9] + iVar10);
  bVar12 = *(byte *)(iVar7 + 1);
  uVar13 = *(undefined4 *)(iVar7 + 2);
  piVar8[0xc] = iVar10 + 8;
  if (cVar1 != '\b') goto LAB_00038db0;
  if ((bVar12 & 4) != 0) {
    iVar7 = FUN_00037754(piVar8,2);
    if (iVar7 == 0) goto LAB_00038db0;
    uVar4 = (uint)*(ushort *)(piVar8[9] + piVar8[0xc]);
    piVar8[0xc] = piVar8[0xc] + 2;
    iVar7 = FUN_00037754(piVar8);
    if (iVar7 == 0) goto LAB_00038db0;
    piVar8[0xc] = uVar4 + piVar8[0xc];
  }
  if ((bVar12 & 0x18) != 0) {
    while( true ) {
      do {
        iVar7 = FUN_00037754(piVar8,1);
        if (iVar7 == 0) goto LAB_00038db0;
        iVar7 = piVar8[0xc];
        piVar8[0xc] = iVar7 + 1;
      } while (*(char *)(piVar8[9] + iVar7) != '\0');
      if ((bVar12 & 0x18) != 0x18) break;
      bVar12 = bVar12 & 0xe7;
    }
  }
  *(undefined4 *)(iVar6 + 0x34) = uVar13;
  if ((bVar12 & 2) != 0) {
    iVar7 = FUN_00037754(piVar8,2);
    if (iVar7 == 0) goto LAB_00038db0;
    piVar8[0xc] = piVar8[0xc] + 2;
  }
  lVar15 = FUN_00038a84(piVar8,iVar6);
  if (lVar15 < 0) goto LAB_00038db6;
  iVar7 = FUN_00037754(piVar8,8);
  if (iVar7 == 0) goto LAB_00038db0;
  iVar7 = piVar8[0xc];
  uVar11 = *(uint *)(piVar8[9] + iVar7);
  piVar8[0xc] = iVar7 + 4;
  if (~piVar8[2] != uVar11) {
    pcVar9 = "crc error";
    goto LAB_00038db2;
  }
  iVar10 = *(int *)(piVar8[9] + iVar7 + 4);
  piVar8[0xc] = iVar7 + 8;
  if (*piVar8 == iVar10) {
    lVar3 = lVar15 + lVar3;
  }
  else {
    lVar3 = -1;
    FUN_000974ac("incorrect length");
  }
  iVar7 = FUN_00037754(piVar8,2);
  if (iVar7 == 0) goto LAB_00038dbe;
  iVar10 = piVar8[0xc];
  if ((*(char *)(piVar8[9] + iVar10) != '\x1f') || (*(char *)(piVar8[9] + iVar10 + 1) != -0x75))
  goto LAB_00038dbe;
  iVar10 = iVar10 + 2;
  piVar8[0xc] = iVar10;
  goto LAB_00038ccc;
LAB_00038c38:
  uVar11 = param_1[4];
  uVar4 = FUN_00091322(param_1[2],param_1[5],uVar11,param_1[6]);
  param_1[2] = uVar4;
  uVar4 = *param_1;
  bVar2 = true;
  *param_1 = uVar4 + uVar11;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar4,uVar11);
LAB_00038b34:
  uVar4 = FUN_00036110(param_2,param_1[5],param_1[4]);
  if (uVar4 == 0xffffffff) goto LAB_00038b90;
  local_28 = CONCAT44(local_28._4_4_ + ((int)uVar4 >> 0x1f) + (uint)CARRY4((uint)local_28,uVar4),
                      (uint)local_28 + uVar4);
  if (!bVar2) goto code_r0x00038b56;
  goto LAB_00038aee;
code_r0x00038b56:
  if (7 < (byte)param_1[8]) {
    uVar4 = param_1[0xc];
    param_1[0xc] = uVar4 - 1;
    *(char *)(param_1[9] + (uVar4 - 1)) = (char)param_1[7];
    param_1[7] = param_1[7] >> 8;
    *(char *)(param_1 + 8) = (char)param_1[8] + -8;
  }
  goto LAB_00038b98;
}
