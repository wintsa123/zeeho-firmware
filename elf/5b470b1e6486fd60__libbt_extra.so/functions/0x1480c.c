// 功能：通过过程链接表转发对 ImplAudioRecorderAdapter::read 的调用。
// 名称：read
// 地址：0x1480c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void ImplAudioRecorderAdapter::read(uchar *param_1,int param_2,bool param_3)

{
  read(param_1,param_2,param_3);
  return;
}
