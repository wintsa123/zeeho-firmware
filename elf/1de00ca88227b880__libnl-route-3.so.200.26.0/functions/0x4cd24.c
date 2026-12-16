// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、FUN_0004c9a0、ematch__scan_buffer、FUN_0004ccc4，使用字符串 "out of dynamic memory in ematch__scan_buffer(…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004cd24
// 地址：0x4cd24
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004cd24(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  if (1 < param_2) {
    iVar2 = param_2 - 2;
    if (*(char *)(param_1 + iVar2) == '\0') {
      puVar1 = (undefined4 *)0x0;
      if (*(char *)(param_2 + param_1 + -1) == '\0') {
        puVar1 = malloc(0x30);
        if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0004c9a0("out of dynamic memory in ematch__scan_buffer()");
        }
        puVar1[3] = iVar2;
        puVar1[1] = param_1;
        puVar1[2] = param_1;
        puVar1[5] = 0;
        *puVar1 = 0;
        puVar1[4] = iVar2;
        puVar1[6] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[7] = 1;
        FUN_0004ccc4(puVar1,param_3);
      }
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}
