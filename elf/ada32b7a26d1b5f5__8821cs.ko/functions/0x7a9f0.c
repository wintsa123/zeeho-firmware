// 功能：实现 rtw_recv_napi_poll：查询、读取或获取所需数据；调用 FUN_0007a514、napi_complete_done、disableIRQinterrupts、__napi_schedule、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_recv_napi_poll
// 地址：0x7a9f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_recv_napi_poll(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte in_Q;

  iVar1 = FUN_0007a514(param_1 + -0x2fe8);
  if (iVar1 < param_2) {
    napi_complete_done(param_1,0);
    uVar4 = param_1 - 0x1cb4;
    uVar3 = *(uint *)(param_1 + -0x1cb4);
    if ((uVar3 != uVar4) && ((*(uint *)(param_1 + 8) & 2) == 0)) {
      disableIRQinterrupts();
      uVar5 = *(uint *)(param_1 + 8);
      uVar2 = uVar5 | 1;
      *(uint *)(param_1 + 8) = uVar2;
      if ((uVar5 & 1) == 0) {
        __napi_schedule(param_1,uVar2,
                        (uint)(byte)((uVar4 <= uVar3) << 2 | 8U | SBORROW4(uVar3,uVar4) << 1 | in_Q)
                        << 0x1b);
      }
    }
  }
  return iVar1;
}
