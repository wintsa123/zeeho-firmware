// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、atoi、FUN_00033584，使用字符串 "probe_rx_events="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e0a8
// 地址：0x3e0a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e0a8(uint *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;

  if (param_2 != (char *)0x0) {
    pcVar1 = strchr(param_2,0x3d);
    if ((pcVar1 == (char *)0x0) || (uVar2 = atoi(pcVar1 + 1), 1 < uVar2)) {
      return 0xffffffff;
    }
    iVar3 = FUN_00033584(param_2,"probe_rx_events=");
    if (iVar3 != 0) {
      if (uVar2 == 0) {
        *param_1 = *param_1 & 0xfffffffe;
        return 0;
      }
      *param_1 = *param_1 | 1;
    }
  }
  return 0;
}
