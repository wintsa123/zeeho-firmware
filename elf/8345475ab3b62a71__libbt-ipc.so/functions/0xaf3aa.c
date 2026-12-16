// 功能：BW2231 内嵌 QCA 补丁 0x26c36，保留其余参数，将第三参数转换为是否等于零的布尔值，再调用下层函数。
// 名称：FUN_000af3aa
// 地址：0xaf3aa
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x26c36 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000af3aa(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  func_0x00027b74(param_1,param_2,param_3 == 0,param_4,param_5,param_6,param_7);
  return;
}
