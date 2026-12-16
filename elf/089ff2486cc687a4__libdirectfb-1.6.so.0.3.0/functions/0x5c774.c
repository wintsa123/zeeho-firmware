// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0005c774
// 地址：0x5c774
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005c774(undefined4 param_1,int param_2,int param_3)

{
  *(undefined4 *)(param_2 + 4) = param_1;
  *(int *)(param_2 + 8) = param_3;
  memcpy((void *)(param_3 + 4),&DAT_000c0dbc,0x13c);
                    /* WARNING: Could not recover jumptable at 0x0005c79c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000c0efc + 4))(param_1,&DAT_000c0ef8);
  return;
}
