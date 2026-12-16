// 功能：实现 PEAVD_EVENT_Initialization：处理相关业务逻辑；调用 memset、GL_SemaphoreCreate，使用字符串 "AVD Event Semaphore"，根据条件分支处理，读写参数对象字段。
// 名称：PEAVD_EVENT_Initialization
// 地址：0x17c14
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int PEAVD_EVENT_Initialization(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return -2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  memset(param_1 + 2,0,0x300);
  iVar1 = GL_SemaphoreCreate("AVD Event Semaphore",1,1,param_1 + 0xc2);
  return -(uint)(iVar1 != 0);
}
