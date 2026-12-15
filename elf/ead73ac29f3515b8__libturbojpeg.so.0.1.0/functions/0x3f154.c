// 功能：内部函数：作为内部辅助例程执行数据处理；调用 longjmp。
// 名称：FUN_0003f154
// 地址：0x3f154
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003f154(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  (**(code **)(iVar1 + 8))();
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(iVar1 + 0x88),1);
}
