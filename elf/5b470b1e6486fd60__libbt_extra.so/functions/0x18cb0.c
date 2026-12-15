// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：read
// 地址：0x18cb0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::read(unsigned char*, int, bool) */

void ImplAudioRecorderAncient::read(uchar *param_1,int param_2,bool param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018cbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))(*(int **)(param_1 + 4),param_2,param_3);
  return;
}
