// 功能：实现 PEAVD_EVENT_Finalization：处理相关业务逻辑；调用 GL_SemaphoreDelete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PEAVD_EVENT_Finalization
// 地址：0x17c50
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_Finalization(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  *param_1 = 0;
  param_1[1] = 0;
  GL_SemaphoreDelete(param_1[0xc2]);
  return 0;
}
