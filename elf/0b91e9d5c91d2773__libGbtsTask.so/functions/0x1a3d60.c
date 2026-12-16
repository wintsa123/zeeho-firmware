// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtBdAddrEq、dm_hci_sniff_sub_rate、__stack_chk_fail，操作全局量 LAB_001a3f0a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a3d60
// 地址：0x1a3d60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a3d60(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  bool bVar11;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;

  piVar7 = *(int **)(param_1 + 0x5d8);
  local_2c = __stack_chk_guard;
  local_38 = param_2;
  uStack_34 = param_3;
  if (piVar7 == (int *)0x0) {
    uVar9 = 0xffff;
    bVar2 = true;
    iVar8 = 0;
    uVar10 = 0;
    uVar5 = 0;
  }
  else {
    iVar8 = 0;
    uVar9 = 0xffff;
    uVar10 = 0;
    bVar2 = true;
    uVar3 = 0;
    do {
      iVar6 = piVar7[3];
      uVar5 = uVar3;
      if ((((iVar6 != 0) && (*(int *)(iVar6 + 0x24) == 0xc)) &&
          (iVar6 = CsrBtBdAddrEq(&local_38,iVar6 + 0x10), iVar6 != 0)) &&
         (iVar6 = piVar7[3], *(char *)(iVar6 + 0x28) == '\x02')) {
        if (*(char *)(iVar6 + 0xee) == '\x01') {
          iVar8 = iVar6 + 0x10;
          uVar5 = *(ushort *)(iVar6 + 0xea);
          uVar1 = *(ushort *)(iVar6 + 0xec);
          if (*(ushort *)(iVar6 + 0xe8) <= uVar9) {
            uVar9 = *(ushort *)(iVar6 + 0xe8);
          }
          bVar11 = 0xfffe < uVar5;
          if (uVar5 != 0xffff) {
            bVar11 = uVar5 <= uVar3;
          }
          if (bVar11) {
            uVar5 = uVar3;
          }
          bVar11 = 0xfffe < uVar1;
          if (uVar1 != 0xffff) {
            bVar11 = uVar1 <= uVar10;
          }
          if (!bVar11) {
            uVar10 = uVar1;
          }
        }
        else {
          bVar2 = false;
        }
      }
      piVar7 = (int *)*piVar7;
      uVar3 = uVar5;
    } while (piVar7 != (int *)0x0);
  }
  for (piVar7 = *(int **)(param_1 + 0x5f8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    iVar6 = piVar7[3];
    if (((iVar6 != 0) && (*(int *)(iVar6 + 4) == 0x19)) &&
       ((iVar6 = CsrBtBdAddrEq(&local_38,iVar6 + 0x38), iVar6 != 0 &&
        (iVar6 = piVar7[3], *(char *)(iVar6 + 0x4c) == '\x02')))) {
      if (*(char *)(iVar6 + 0x66) == '\x01') {
        iVar8 = iVar6 + 0x38;
        if (uVar5 < *(ushort *)(iVar6 + 0x62)) {
          uVar5 = *(ushort *)(iVar6 + 0x62);
        }
        if (uVar10 < *(ushort *)(iVar6 + 100)) {
          uVar10 = *(ushort *)(iVar6 + 100);
        }
        if (*(ushort *)(iVar6 + 0x60) <= uVar9) {
          uVar9 = *(ushort *)(iVar6 + 0x60);
        }
      }
      else {
        bVar2 = false;
      }
    }
  }
  iVar6 = param_1 + 0x630;
  do {
    if (((*(int *)(iVar6 + -4) == 0x25) && (iVar4 = CsrBtBdAddrEq(&local_38,iVar6), iVar4 != 0)) &&
       (*(char *)(iVar6 + 10) == '\x02')) {
      if (*(char *)(iVar6 + 0x26) == '\x01') {
        if (uVar5 < *(ushort *)(iVar6 + 0x22)) {
          uVar5 = *(ushort *)(iVar6 + 0x22);
        }
        if (uVar10 < *(ushort *)(iVar6 + 0x24)) {
          uVar10 = *(ushort *)(iVar6 + 0x24);
        }
        iVar8 = iVar6;
        if (*(ushort *)(iVar6 + 0x20) <= uVar9) {
          uVar9 = *(ushort *)(iVar6 + 0x20);
        }
      }
      else {
        bVar2 = false;
      }
    }
    iVar6 = iVar6 + 0x30;
  } while (iVar6 != param_1 + 0x7b0);
  returnAclConnectionElement(param_1,local_38,uStack_34,&local_30);
  if ((local_30 == 0) || (*(char *)(local_30 + 0x7a) == '\0')) {
    if (uVar9 == 0xffff) {
      bVar2 = false;
    }
    if (bVar2) {
      dm_hci_sniff_sub_rate(iVar8,uVar9,uVar5,uVar10,0);
      goto LAB_001a3f0a;
    }
  }
  dm_hci_sniff_sub_rate(&local_38,0,0,0,0);
LAB_001a3f0a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
