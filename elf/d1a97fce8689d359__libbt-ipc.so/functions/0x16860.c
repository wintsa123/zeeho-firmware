// 功能：实现 get_uuid_in_pairlist_by_addr：查询、读取或获取所需数据；调用 addr_equal、__stack_chk_fail，操作全局量 LAB_000168ba，根据条件分支处理，包含循环遍历。
// 名称：get_uuid_in_pairlist_by_addr
// 地址：0x16860
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* get_uuid_in_pairlist_by_addr(BTAddr_*) */

void get_uuid_in_pairlist_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar1 = __stack_chk_guard;
  if (0 < bt_discover_devices_num) {
    iVar4 = 0;
    puVar5 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(paired_devices + iVar4 * 0x2c8 + 0x24);
        goto LAB_000168ba;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar4 < 0x15 && iVar4 < bt_discover_devices_num);
  }
  uVar3 = 0;
LAB_000168ba:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
