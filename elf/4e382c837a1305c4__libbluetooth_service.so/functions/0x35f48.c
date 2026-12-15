// 功能：通过过程链接表转发对 spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost 的调用。
// 名称：BlueToothSemWaitAndPost
// 地址：0x35f48
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
          (BlueToothSemWaitAndPost *this,sem_t *param_1,char *param_2,char *param_3,uint param_4)

{
  BlueToothSemWaitAndPost(this,param_1,param_2,param_3,param_4);
  return;
}
