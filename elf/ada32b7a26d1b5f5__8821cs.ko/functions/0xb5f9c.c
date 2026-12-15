// 功能：实现 rtl8821c_recv_tasklet：查询、读取或获取所需数据；调用 rtl8821cs_recv_hdl、disableIRQinterrupts、__tasklet_schedule、SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_recv_tasklet
// 地址：0xb5f9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_recv_tasklet(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte in_Q;

  iVar1 = rtl8821cs_recv_hdl();
  uVar2 = iVar1 - 3;
  if (uVar2 < 2) {
    disableIRQinterrupts();
    uVar3 = *(uint *)(param_1 + 0x130c);
    *(uint *)(param_1 + 0x130c) = uVar3 | 1;
    if ((uVar3 & 1) == 0) {
      __tasklet_schedule(param_1 + 0x1308,
                         (uint)(byte)((iVar1 + -4 < 0) << 4 | (uVar2 == 1) << 3 | (iVar1 != 3) << 2
                                      | SBORROW4(uVar2,1) << 1 | in_Q) << 0x1b);
    }
  }
  return;
}
