// 功能：实现 is_device_connected_by_addr：检查条件或比较数据并返回判断结果；调用 memcmp、__stack_chk_fail，操作全局量 LAB_00016366，根据条件分支处理，包含循环遍历。
// 名称：is_device_connected_by_addr
// 地址：0x16314
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* is_device_connected_by_addr(BTAddr_*) */

void is_device_connected_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *__s2;
  undefined1 *puVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar1 = bt_paired_devices_num;
  iVar6 = 0;
  __s2 = paired_devices;
  do {
    puVar5 = __s2;
    __s2 = puVar5 + 0x2c8;
    if ((iVar1 < 1) || (iVar1 < iVar6)) {
      uVar4 = 0;
      goto LAB_00016366;
    }
    iVar6 = iVar6 + 1;
    iVar3 = memcmp(param_1,__s2,6);
  } while ((iVar3 != 0) || ((*(uint *)(puVar5 + 0x2f8) & 0x1a3) == 0));
  uVar4 = 1;
LAB_00016366:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
