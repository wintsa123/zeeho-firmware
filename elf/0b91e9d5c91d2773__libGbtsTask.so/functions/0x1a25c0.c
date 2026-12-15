// 功能：实现 CsrBtCmScoCreatePacketTypeArray：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmScoFreePacketTypeArray、CsrPmemAlloc、memset、CsrBtCmDmIsEdrEsco、FUN_001a20e8，使用字符串 "CsrBtCmMapScoPcmResHandler"，并访问全局量 DAT_00316d44，根据条件分支处理。
// 名称：CsrBtCmScoCreatePacketTypeArray
// 地址：0x1a25c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoCreatePacketTypeArray
               (undefined4 param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               int *param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  uint local_58;
  int local_38;
  int local_34;

  iVar14 = 0;
  iVar8 = *param_2;
  local_34 = __stack_chk_guard;
  CsrBtCmScoFreePacketTypeArray(param_6);
  puVar5 = (undefined4 *)CsrPmemAlloc(8);
  *(undefined1 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)((int)puVar5 + 6) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *param_6 = (int)puVar5;
  pvVar6 = (void *)CsrPmemAlloc(param_3 * 0x2c);
  pvVar6 = memset(pvVar6,0,param_3 * 0x2c);
  *puVar5 = pvVar6;
  returnAclConnectionElement(param_1,param_4,param_5,&local_38);
  if ((local_38 != 0) && (param_3 != 0)) {
    local_58 = 0;
    do {
      iVar4 = local_38;
      puVar12 = &DAT_00316d44;
      uVar3 = *(ushort *)(iVar8 + iVar14);
      iVar13 = *(int *)*param_6 + (uint)*(ushort *)((int *)*param_6 + 1) * 0x2c;
      *(undefined2 *)(iVar13 + 0x28) = 0;
      *(undefined2 *)(iVar13 + 0x2a) = 0;
      do {
        while( true ) {
          uVar2 = *puVar12;
          iVar7 = CsrBtCmDmIsEdrEsco(uVar2);
          if (iVar7 == 0) break;
          if (((uVar2 & uVar3) == 0) &&
             (iVar7 = FUN_001a20e8(param_1,iVar4,(char)puVar12[1]), iVar7 != 0)) {
            uVar1 = *(ushort *)(iVar13 + 0x28);
            *(ushort *)(iVar13 + (uint)uVar1 * 2) = ~uVar2 & 0x3c0;
            *(ushort *)(iVar13 + 0x28) = uVar1 + 1;
          }
LAB_001a26a8:
          puVar12 = puVar12 + 2;
          if (puVar12 == (ushort *)"CsrBtCmMapScoPcmResHandler") goto LAB_001a26f6;
        }
        iVar7 = CsrBtCmDmIsBrEsco(uVar2);
        if ((((iVar7 == 0) && (*(short *)(iVar4 + 0x70) == 2)) || ((uVar2 & uVar3) == 0)) ||
           (iVar7 = FUN_001a20e8(param_1,iVar4,(char)puVar12[1]), iVar7 == 0)) goto LAB_001a26a8;
        uVar1 = *(ushort *)(iVar13 + 0x28);
        puVar12 = puVar12 + 2;
        *(ushort *)(iVar13 + (uint)uVar1 * 2) = uVar2 | 0x3c0;
        *(ushort *)(iVar13 + 0x28) = uVar1 + 1;
      } while (puVar12 != (ushort *)"CsrBtCmMapScoPcmResHandler");
LAB_001a26f6:
      if (*(short *)(iVar13 + 0x28) != 0) {
        puVar5 = (undefined4 *)(iVar8 + iVar14);
        uVar9 = puVar5[1];
        uVar10 = puVar5[2];
        uVar11 = puVar5[3];
        *(undefined4 *)(iVar13 + 0x14) = *puVar5;
        *(undefined4 *)(iVar13 + 0x18) = uVar9;
        *(undefined4 *)(iVar13 + 0x1c) = uVar10;
        *(undefined4 *)(iVar13 + 0x20) = uVar11;
        *(undefined4 *)(iVar13 + 0x24) = puVar5[4];
        *(short *)(*param_6 + 4) = *(short *)(*param_6 + 4) + 1;
      }
      iVar14 = iVar14 + 0x14;
      local_58 = local_58 + 1;
    } while (local_58 < param_3);
  }
  CsrPmemFree(*param_2);
  *param_2 = 0;
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined2 *)(*param_6 + 4));
  }
  return;
}
