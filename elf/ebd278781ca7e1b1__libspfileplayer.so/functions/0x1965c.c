// 功能：通过表中偏移 0x188 处的函数指针转发调用。
// 名称：PE_FILE_OpenSubChan
// 地址：0x1965c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_OpenSubChan(unsigned int, unsigned short, unsigned int*,
   unsigned int*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_OpenSubChan
               (uint param_1,ushort param_2,uint *param_3,uint *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0001966c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x188))(*(int **)(param_1 + 8),param_2);
  return;
}
