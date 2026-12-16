// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtBdAddrEq、dm_acl_find_by_handle、dm_hci_handle_and_tbdaddr、tbdaddr_copy_to_bd_addr、FUN_0025b450，操作全局量 DAT_0047f34c、LAB_0025c974，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025c8f4
// 地址：0x25c8f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025c8f4(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f34c != (undefined4 *)0x0) {
    puVar6 = &DAT_0047f34c;
    puVar9 = DAT_0047f34c;
    do {
      puVar3 = (ushort *)puVar9[1];
      uVar5 = *puVar3 & 0xfffffdff;
      if (param_1 == uVar5) {
        if (param_1 == 0x419 || param_1 == 0x405) {
          iVar2 = CsrBtBdAddrEq(param_2,puVar3 + 2);
          if (iVar2 != 0) goto LAB_0025c974;
        }
        else {
LAB_0025c93a:
          if ((puVar3[2] == param_3) ||
             ((iVar2 = dm_acl_find_by_handle(param_3), iVar2 == 0 &&
              (iVar2 = dm_acl_find_by_handle(*(undefined2 *)(puVar9[1] + 4)), iVar2 == 0)))) {
            if (param_2 != (undefined4 *)0x0) {
              iVar2 = dm_hci_handle_and_tbdaddr(param_1);
              if (iVar2 == 0) {
                uVar4 = *(undefined4 *)(puVar9[1] + 0xc);
                *param_2 = *(undefined4 *)(puVar9[1] + 8);
                param_2[1] = uVar4;
              }
              else {
                tbdaddr_copy_to_bd_addr(param_2,puVar9[1] + 8);
              }
            }
LAB_0025c974:
            uVar7 = *(undefined1 *)(puVar9[1] + 2);
            FUN_0025b450(puVar9[1]);
            *puVar6 = *puVar9;
            CsrPmemFree(puVar9);
            goto LAB_0025c988;
          }
        }
      }
      else if (param_1 == 0) {
        bVar10 = 0x800 < uVar5;
        if (uVar5 != 0x801) {
          bVar10 = 2 < uVar5 - 0x803;
        }
        if (!bVar10 || (uVar5 == 0x801 || uVar5 - 0x803 == 3)) goto LAB_0025c93a;
      }
      puVar8 = (undefined4 *)*puVar9;
      puVar6 = puVar9;
      puVar9 = puVar8;
    } while (puVar8 != (undefined4 *)0x0);
  }
  uVar7 = 0;
LAB_0025c988:
  FUN_0025bc20();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
