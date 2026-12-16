// 功能：实现 PeekData：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer_Real::PeekData，读写参数对象字段，返回处理结果。
// 名称：PeekData
// 地址：0x6c044
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::PeekData(unsigned int, long long, unsigned char*, unsigned int*) */

void DirectFB::IDataBuffer_Real::PeekData
               (uint param_1,longlong param_2,uchar *param_3,uint *param_4)

{
  undefined4 in_r1;

                    /* WARNING: Could not recover jumptable at 0x0006c056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 8) + 0x34))(*(int *)(param_1 + 8),in_r1,(int)param_2,param_3);
  return;
}
