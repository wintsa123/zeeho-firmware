// 功能：QProcess：读取 数据。
// 名称：readData
// 地址：0x4155c194
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::readData(char*, long long) */

longlong QProcess::readData(char *param_1,longlong param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  void *__src;
  uint __n;
  undefined1 *in_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_38;
  int iStack_34;

  if (param_2 != 0) {
    iVar8 = *(int *)(param_1 + 4);
    if (*(int *)(iVar8 + 0x80) == 1) {
      iVar9 = iVar8 + 0x114;
    }
    else {
      iVar9 = iVar8 + 0xe4;
    }
    if ((param_2 == 1) && (iVar2 = FUN_4155c8c2(iVar9), iVar2 == 0)) {
      puVar3 = (undefined1 *)FUN_4155c8a4(iVar9);
      uVar1 = *puVar3;
      FUN_41556824(iVar9,1);
      *in_r1 = uVar1;
    }
    else {
      iVar6 = 0;
      iVar2 = (int)param_2;
      if (*(int *)(iVar9 + 0x14) <= (int)param_2) {
        iVar2 = *(int *)(iVar9 + 0x14);
      }
      uVar5 = 0;
      uVar11 = VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
      while( true ) {
        param_2 = CONCAT44(iVar6,uVar5);
        local_38 = (uint)uVar11;
        iStack_34 = (int)((ulonglong)uVar11 >> 0x20);
        if ((int)((iVar6 - iStack_34) - (uint)(uVar5 < local_38)) < 0 ==
            (SBORROW4(iVar6,iStack_34) != SBORROW4(iVar6 - iStack_34,(uint)(uVar5 < local_38))))
        break;
        __src = (void *)FUN_4155c8a4(iVar9);
        uVar4 = local_38 - uVar5;
        iVar2 = (iStack_34 - iVar6) - (uint)(local_38 < uVar5);
        __n = FUN_41556640(iVar9);
        iVar7 = (int)__n >> 0x1f;
        if ((int)((iVar2 - iVar7) - (uint)(uVar4 < __n)) < 0 !=
            (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)(uVar4 < __n)))) {
          __n = uVar4;
        }
        memcpy(in_r1 + uVar5,__src,__n);
        bVar10 = CARRY4(uVar5,__n);
        uVar5 = uVar5 + __n;
        iVar6 = iVar6 + ((int)__n >> 0x1f) + (uint)bVar10;
        FUN_41556824(iVar9,__n);
      }
      if (uVar5 == 0 && iVar6 == 0) {
        uVar5 = (uint)(*(int *)(iVar8 + 0x90) == 0);
        param_2 = CONCAT44(-(uint)(uVar5 != 0),-uVar5);
      }
    }
  }
  return param_2;
}
