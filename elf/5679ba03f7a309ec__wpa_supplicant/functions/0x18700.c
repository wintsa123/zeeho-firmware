// 功能：通过过程链接表转发对 EC_POINT_clear_free 的调用。
// 名称：EC_POINT_clear_free
// 地址：0x18700
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_POINT_clear_free(EC_POINT *point)

{
  EC_POINT_clear_free(point);
  return;
}
