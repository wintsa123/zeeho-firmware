// 功能：实现 SOBJ_Get_Status：查询、读取或获取所需数据；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SOBJ_Get_Status
// 地址：0x1d300
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_Status(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff,param_3,param_4,param_4);
  *param_2 = *(undefined4 *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}
