// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：write
// 地址：0x18e1c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::write(unsigned char*, int, bool) */

void ImplAudioPlayerAncient::write(uchar *param_1,int param_2,bool param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018e2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x30))(*(int **)(param_1 + 4),param_2,param_3);
  return;
}
