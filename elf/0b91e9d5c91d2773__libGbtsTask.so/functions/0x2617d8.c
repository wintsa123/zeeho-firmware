// 功能：实现 dm_ble_advertising_slave_connect：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、tbdaddr_copy_to_bd_addr、gattAdvertiseEnableAllEx、ap_is_log_enable、get_log_level，使用字符串 "%s not to dm_ble_advertising_set_parameters"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_ble_advertising_slave_connect
// 地址：0x2617d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_advertising_slave_connect(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;

  iVar3 = __stack_chk_guard;
  iVar5 = CsrPmemAlloc(0x18);
  uVar2 = dm_ble_advertising._4_4_;
  uVar8 = (param_2 & 0xf) >> 2;
  uVar9 = uVar8 & 1;
  puVar6 = (undefined4 *)(dm_ble_advertising._4_4_ + 8);
  uVar1 = *(undefined2 *)dm_ble_advertising._4_4_;
  *(undefined2 *)(iVar5 + 6) = *(undefined2 *)(dm_ble_advertising._4_4_ + 2);
  *(undefined2 *)(iVar5 + 4) = uVar1;
  *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(uVar2 + 4);
  *(undefined1 *)(iVar5 + 9) = *(undefined1 *)(uVar2 + 5);
  *(undefined1 *)(iVar5 + 10) = *(undefined1 *)(uVar2 + 6);
  uVar7 = *(undefined4 *)(uVar2 + 0xc);
  *(undefined4 *)(iVar5 + 0xc) = *puVar6;
  *(undefined4 *)(iVar5 + 0x10) = uVar7;
  *(undefined1 *)(iVar5 + 0x14) = *(undefined1 *)(uVar2 + 0x10);
  *(undefined1 *)(iVar5 + 0x15) = *(undefined1 *)(uVar2 + 0x11);
  if (uVar9 == (param_2 & 0xf) >> 3) {
    *(char *)(iVar5 + 8) = (char)uVar8 + '\x01';
    uVar4 = tbdaddr_copy_to_bd_addr((undefined4 *)(iVar5 + 0xc),param_1);
    *(undefined1 *)(iVar5 + 10) = uVar4;
  }
  else {
    *(undefined1 *)(iVar5 + 8) = 0;
    *(byte *)(iVar5 + 0x15) = *(byte *)(uVar2 + 0x11) & 1 | (byte)(uVar9 << 1);
  }
  gattAdvertiseEnableAllEx();
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"%s not to dm_ble_advertising_set_parameters",
                        "dm_ble_advertising_slave_connect");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
