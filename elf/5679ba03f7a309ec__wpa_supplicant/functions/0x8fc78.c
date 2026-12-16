// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008fc78
// 地址：0x8fc78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008fc78(int param_1,undefined1 *param_2)

{
  byte bVar1;
  void *pvVar2;
  uint __n;

  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x4bc);
  __n = (uint)bVar1;
  if (__n != 0) {
    *param_2 = 0x6e;
    param_2[1] = bVar1;
    pvVar2 = memcpy(param_2 + 2,(void *)(*(int *)(param_1 + 8) + 0x480),__n);
    param_2 = (undefined1 *)((int)pvVar2 + __n);
  }
  return param_2;
}
