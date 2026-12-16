// 功能：调整流窗口大小：按方向更新 32 位接收窗口或 64 位出站窗口，累加后超过 2^31-1 时返回 FLOW_CONTROL_ERROR（3），否则写回新值
// 名称：aws_h2_stream_window_size_change
// 地址：0x441d18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_h2_stream_window_size_change(undefined4 *param_1,int param_2,uint param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar3 = (int)param_3 >> 0x1f;
  if (param_4 == '\0') {
    uVar1 = *(uint *)(param_2 + 0xfc);
    iVar3 = iVar3 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_3,uVar1);
    bVar4 = 0x7fffffff < param_3 + uVar1;
    if ((int)(-(uint)bVar4 - iVar3) < 0 != (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar4))) {
      aws_h2err_from_h2_code(param_1,3);
      return param_1;
    }
    *(uint *)(param_2 + 0xfc) = *(int *)(param_2 + 0xfc) + param_3;
  }
  else {
    iVar2 = iVar3 + *(int *)(param_2 + 0x104) + (uint)CARRY4(param_3,*(uint *)(param_2 + 0x100));
    bVar4 = 0x7fffffff < param_3 + *(uint *)(param_2 + 0x100);
    if ((int)(-(uint)bVar4 - iVar2) < 0 != (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar4))) {
      aws_h2err_from_h2_code(param_1,3);
      return param_1;
    }
    uVar1 = *(uint *)(param_2 + 0x100);
    *(uint *)(param_2 + 0x100) = param_3 + uVar1;
    *(uint *)(param_2 + 0x104) = iVar3 + *(int *)(param_2 + 0x104) + (uint)CARRY4(param_3,uVar1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}
