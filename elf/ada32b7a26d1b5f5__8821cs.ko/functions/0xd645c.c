// 功能：实现 phydm_dig_abnormal_case：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] Abnoraml checked {Max, Min}=…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_abnormal_case
// 地址：0xd645c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_abnormal_case(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x3d5d);
  if (bVar1 < *(byte *)(param_1 + 0x3d5e)) {
    *(byte *)(param_1 + 0x3d5e) = bVar1;
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Abnoraml checked {Max, Min}={0x%x, 0x%x}\n",&_LC0,&_LC0,bVar1,
           *(undefined1 *)(param_1 + 0x3d5e));
  }
  return;
}
