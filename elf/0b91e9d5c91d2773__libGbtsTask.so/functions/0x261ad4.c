// 功能：实现 dm_ble_advertising_init：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_ble_advertising_init
// 地址：0x261ad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_advertising_init(void)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 8) = 7;
  dm_ble_advertising._4_4_ = puVar3;
  *puVar3 = 0x800;
  puVar3[1] = 0x800;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
