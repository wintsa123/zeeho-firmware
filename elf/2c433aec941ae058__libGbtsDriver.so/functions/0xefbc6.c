// 功能：QCA6125 补丁 0x2a546，调用分段处理后按第八参数决定是否推进读写位置，达到末端则回绕并保存到 +6 的半字。
// 名称：FUN_000efbc6
// 地址：0xefbc6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a546 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000efbc6(short *param_1,short param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  ushort uVar1;

  FUN_000efa54(param_1,param_3,param_4,param_5,param_6,param_7);
  if (param_8 != 0) {
    uVar1 = param_1[3] + param_2;
    if ((ushort)param_1[1] <= uVar1) {
      uVar1 = uVar1 - (param_1[1] - *param_1);
    }
    param_1[3] = uVar1;
  }
  return;
}
