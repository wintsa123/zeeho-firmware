// 功能：实现 rtw_init_default_value：初始化、分配或创建对象并建立所需关联；调用 rtw_init_registrypriv_dev_network、rtw_update_registrypriv_dev_network、rtw_hal_def_value_init、ATOMIC_READ、ATOMIC_SET，读写参数对象字段，返回处理结果。
// 名称：rtw_init_default_value
// 地址：0x69ad4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_default_value(int param_1)

{
  uint uVar1;

  *(undefined1 *)(param_1 + 0x109c) = *(undefined1 *)(param_1 + 0x2a86);
  *(undefined1 *)(param_1 + 0x109d) = *(undefined1 *)(param_1 + 0x2a87);
  *(undefined1 *)(param_1 + 0x109e) = *(undefined1 *)(param_1 + 0x2a87);
  *(uint *)(param_1 + 0x1094) = (uint)*(ushort *)(param_1 + 0x2a8a);
  *(undefined1 *)(param_1 + 0x1df8) = 0;
  *(uint *)(param_1 + 0x1e00) = (uint)*(byte *)(param_1 + 0x2a9f);
  *(uint *)(param_1 + 0x1e04) = (uint)*(byte *)(param_1 + 0x2aa0);
  *(undefined4 *)(param_1 + 0x16f8) = 0;
  *(undefined4 *)(param_1 + 0x16fc) = 0;
  *(undefined4 *)(param_1 + 0x1700) = 0;
  *(undefined4 *)(param_1 + 0x17e4) = 0;
  *(undefined4 *)(param_1 + 0x17e8) = 1;
  *(undefined4 *)(param_1 + 0x1e0c) = 0;
  *(undefined4 *)(param_1 + 0x1e10) = 1;
  *(undefined1 *)(param_1 + 0x1b55) = 0xff;
  rtw_init_registrypriv_dev_network();
  rtw_update_registrypriv_dev_network(param_1);
  rtw_hal_def_value_init(param_1);
  uVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c);
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 0xb6c,uVar1 & 0xfffffffd);
  uVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c);
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 0xb6c,uVar1 & 0xfffffffe);
  *(undefined1 *)(param_1 + 0x476d) = 0;
  *(undefined1 *)(param_1 + 0x476e) = 0;
  *(undefined1 *)(param_1 + 0x4770) = 1;
  *(undefined1 *)(param_1 + 0x47fb) = 0xff;
  *(undefined1 *)(param_1 + 0x47fd) = 0;
  *(undefined1 *)(param_1 + 0x47fc) = 0xff;
  *(undefined1 *)(param_1 + 0x47fe) = 0;
  *(undefined1 *)(param_1 + 0x4800) = 0;
  *(undefined1 *)(param_1 + 0x4801) = 0;
  *(undefined1 *)(param_1 + 0x47f8) = *(undefined1 *)(param_1 + 0x2e61);
  *(undefined1 *)(param_1 + 0x47f9) = *(undefined1 *)(param_1 + 0x2e62);
  *(undefined1 *)(param_1 + 0x47fa) = *(undefined1 *)(param_1 + 0x2e63);
  *(undefined1 *)(param_1 + 0x47ff) = *(undefined1 *)(param_1 + 0x2e60);
  *(undefined1 *)(param_1 + 0x4812) = 0xff;
  *(undefined1 *)(param_1 + 0x4813) = 0xff;
  *(undefined1 *)(param_1 + 0x4814) = 0xff;
  *(undefined1 *)(param_1 + 0x4815) = 0xff;
  *(undefined1 *)(param_1 + 0x4816) = 0xff;
  *(undefined1 *)(param_1 + 0x4817) = 0xff;
  *(undefined1 *)(param_1 + 0x2ff8) = 0;
  return 1;
}
