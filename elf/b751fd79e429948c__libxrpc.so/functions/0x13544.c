// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：transform
// 地址：0x13544
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Callee::transform(unsigned char*, int, int*) */

void Callee::transform(uchar *param_1,int param_2,int *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00013550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))();
  return;
}
