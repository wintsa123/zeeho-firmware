// 功能：功能未能确认；可见对 direct_hash_lookup 的调用。
// 名称：Core_Resource_GetSlave
// 地址：0x46c90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int Core_Resource_GetSlave
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = direct_hash_lookup(*(undefined4 *)(core_dfb + 0x30),param_1,0x1504,core_dfb,param_4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}
