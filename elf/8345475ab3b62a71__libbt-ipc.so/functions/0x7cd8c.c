// 功能：计算 SBC 流比特率：由帧长、采样率与声道/块参数调用 __aeabi_uidiv 得到结果，伪代码未显示返回值写回。
// 名称：internal_CalculateBitrate
// 地址：0x7cd8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void internal_CalculateBitrate
               (ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 extraout_r2;

  bVar1 = *(byte *)((int)param_1 + 3);
  bVar2 = *(byte *)((int)param_1 + 5);
  iVar3 = internal_CalculateFramelen();
  __aeabi_uidiv(iVar3 * (uint)*param_1 * 8,(int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar1,
                extraout_r2,(uint)*param_1,param_4);
  return;
}
