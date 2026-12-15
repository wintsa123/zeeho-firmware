// 功能：实现 BTPhoneMgr_BTPhonebook_regPhonebookCallback：处理相关业务逻辑；调用 block，操作全局量 DAT_00048fb8，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhonebook_regPhonebookCallback
// 地址：0x17fb0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017fdc) */

void BTPhoneMgr_BTPhonebook_regPhonebookCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fb8 = *param_1;
  }
  return;
}
