// 功能：通过表中偏移 0x108 处的函数指针转发调用。
// 名称：PE_FILE_GetCurrentSupicNum
// 地址：0x18ef8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetCurrentSupicNum(unsigned int, int*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetCurrentSupicNum(uint param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x108))();
  return;
}
