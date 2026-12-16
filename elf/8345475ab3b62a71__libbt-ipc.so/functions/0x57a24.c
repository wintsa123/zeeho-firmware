// 功能：读取 LE 连接参数允许范围（连接间隔/延迟/超时上下限），从 HCI 栈上下文 +0x60 起复制 12 字节。
// 名称：gap_le_get_connection_parameter_range
// 地址：0x57a24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gap_le_get_connection_parameter_range(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined4 *)(DAT_00159b68 + 100);
  uVar2 = *(undefined4 *)(DAT_00159b68 + 0x68);
  *param_1 = *(undefined4 *)(DAT_00159b68 + 0x60);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}
