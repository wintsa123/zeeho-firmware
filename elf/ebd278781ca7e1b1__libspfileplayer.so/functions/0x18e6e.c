// 功能：通过表中偏移 0xcc 处的函数指针转发调用。
// 名称：PE_FILE_OpenRomImage
// 地址：0x18e6e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_OpenRomImage(unsigned int, unsigned char const*, unsigned
   long long) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_OpenRomImage
               (uint param_1,uchar *param_2,ulonglong param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00018e76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0xcc))(*(int **)(param_1 + 8),param_2,(int)param_3);
  return;
}
